/*
 * setup.h: XmlTV4VDR plugin for the Video Disk Recorder
 *
 * See the README file for copyright information and how to reach the author.
 *
 */

#ifndef __setup_h
#define __setup_h

#include <vdr/plugin.h>

// ----------------- main setup menu
class cMenuSetupXmltv4vdr : public cMenuSetupPage
{
private:
   cStringList channelStringList;
   int mappingBegin, mappingEnd;
   int sourcesBegin, sourcesEnd;
   int orderEntry;
   int epEntry;
   eOSState edit(void);
   void generateChannelList();
   void SetHelpKeys(void);
   int tmpWakeup;
   const char *FixShorttextItems[4];
   int tmpFixShorttext;
protected:
   virtual void Store(void) override;
public:
   cMenuSetupXmltv4vdr();
   ~cMenuSetupXmltv4vdr();
   void Set(void);
   virtual eOSState ProcessKey(eKeys Key);
   const cStringList *ChannelList() const { return &channelStringList; }
};

#endif
