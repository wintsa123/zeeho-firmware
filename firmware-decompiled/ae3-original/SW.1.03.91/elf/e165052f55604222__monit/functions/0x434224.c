// 功能：功能未能确认；可见对 StringBuffer_append、getpid 的调用。
// rea decompile_all
// name: status_xml
// address: 0x434224
// body: available
// range: 0x434224-0x434daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x434508 to 0x446df4 StringBuffer_append (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void status_xml(undefined8 param_1,long *param_2,int param_3,char *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  __pid_t _Var7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  char *pcVar22;
  long *plVar23;
  char *pcVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  long lVar27;
  int *piVar28;
  long lVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined8 in_stack_fffffffffffffee8;
  
  StringBuffer_append(param_1,"<?xml version=\"1.0\" encoding=\"ISO-8859-1\"?>");
  if (param_3 == 2) {
    pcVar22 = "<monit id=\"%s\" incarnation=\"%lld\" version=\"%s\"><server>";
  }
  else {
    pcVar22 = "<monit><server><id>%s</id><incarnation>%lld</incarnation><version>%s</version>";
  }
  StringBuffer_append(param_1,pcVar22,&DAT_004a5cc8,_DAT_004a5d88,"5.25.2");
  _Var7 = getpid();
  uVar10 = ProcessTree_getProcessUptime(_Var7);
  pcVar22 = (char *)*DAT_004a5da0;
  if (pcVar22 == (char *)0x0) {
    pcVar22 = "";
  }
  pcVar24 = DAT_004a5c98;
  if (DAT_004a5c98 == (char *)0x0) {
    pcVar24 = "";
  }
  StringBuffer_append(param_1,
                      "<uptime>%lld</uptime><poll>%d</poll><startdelay>%d</startdelay><localhostname>%s</localhostname><controlfile>%s</controlfile>"
                      ,uVar10,DAT_004a5d70,DAT_004a5d74,pcVar22,pcVar24);
  if ((DAT_004a5db0 & 3) != 0) {
    if ((DAT_004a5db0 & 1) == 0) {
      if ((DAT_004a5db0 >> 1 & 1) != 0) {
        pcVar22 = DAT_004a5e18;
        if (DAT_004a5e18 == (char *)0x0) {
          pcVar22 = "";
        }
        StringBuffer_append(param_1,"<httpd><unixsocket>%s</unixsocket></httpd>",pcVar22);
      }
    }
    else {
      pcVar22 = DAT_004a5dc0;
      if ((DAT_004a5dc0 == (char *)0x0) && (pcVar22 = "", param_4 != (char *)0x0)) {
        pcVar22 = param_4;
      }
      StringBuffer_append(param_1,"<httpd><address>%s</address><port>%d</port><ssl>%d</ssl></httpd>"
                          ,pcVar22,DAT_004a5db8,DAT_004a5dc8 & 1);
    }
    if (DAT_004a5e60 != (undefined8 *)0x0) {
      StringBuffer_append(param_1,
                          "<credentials><username>%s</username><password>%s</password></credentials>"
                          ,*DAT_004a5e60,DAT_004a5e60[1]);
    }
  }
  lVar11 = (long)((double)DAT_004a5f28 * 0.0009765625);
  StringBuffer_append(param_1,
                      "</server><platform><name>%s</name><release>%s</release><version>%s</version><machine>%s</machine><cpu>%d</cpu><memory>%llu</memory><swap>%llu</swap></platform>"
                      ,&DAT_004a5f60,&DAT_004a5fe2,&DAT_004a6023,&DAT_004a6064,systeminfo,
                      (long)((double)DAT_004a5f10 * 0.0009765625),lVar11);
  if (param_3 == 2) {
    StringBuffer_append(param_1,"<services>");
  }
  puVar25 = servicelist_conf;
  while( true ) {
    uVar9 = (undefined4)((ulong)lVar11 >> 0x20);
    uVar8 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20);
    if (puVar25 == (undefined8 *)0x0) break;
    pcVar22 = (char *)*puVar25;
    if (param_3 == 2) {
      if (pcVar22 == (char *)0x0) {
        pcVar22 = "";
      }
      StringBuffer_append(param_1,"<service name=\"%s\"><type>%d</type>",pcVar22,
                          *(undefined1 *)((long)puVar25 + 0x11));
    }
    else {
      if (pcVar22 == (char *)0x0) {
        pcVar22 = "";
      }
      StringBuffer_append(param_1,"<service type=\"%d\"><name>%s</name>",
                          *(undefined1 *)((long)puVar25 + 0x11),pcVar22);
    }
    in_stack_fffffffffffffee8 = CONCAT44(uVar8,(uint)*(byte *)((long)puVar25 + 0x15));
    lVar11 = CONCAT44(uVar9,(uint)*(byte *)((long)puVar25 + 0x14));
    StringBuffer_append(param_1,
                        "<collected_sec>%lld</collected_sec><collected_usec>%ld</collected_usec><status>%d</status><status_hint>%d</status_hint><monitor>%d</monitor><monitormode>%d</monitormode><onreboot>%d</onreboot><pendingaction>%d</pendingaction>"
                        ,puVar25[0x33],puVar25[0x34],*(undefined4 *)(puVar25 + 0x31),
                        *(undefined4 *)((long)puVar25 + 0x18c),*(undefined1 *)((long)puVar25 + 0x12)
                        ,*(undefined1 *)((long)puVar25 + 0x13),lVar11,in_stack_fffffffffffffee8);
    if (*(char *)(puVar25 + 4) != '\0') {
      StringBuffer_append(param_1,"<every><type>%d</type>");
      if (*(char *)(puVar25 + 4) == '\x01') {
        StringBuffer_append(param_1,"<counter>%d</counter><number>%d</number>",
                            *(undefined4 *)((long)puVar25 + 0x34),*(undefined4 *)(puVar25 + 6));
      }
      else {
        StringBuffer_append(param_1,"<cron>%s</cron>",puVar25[6]);
      }
      StringBuffer_append(param_1,"</every>");
    }
    cVar3 = Util_hasServiceStatus(puVar25);
    if (cVar3 != '\0') {
      switch(*(undefined1 *)((long)puVar25 + 0x11)) {
      case 0:
        plVar23 = (long *)puVar25[0x32];
        if ((int)plVar23[8] < 1) {
          dVar30 = 0.0;
          dVar31 = 0.0;
        }
        else {
          dVar31 = (double)(int)plVar23[8];
          dVar30 = (double)plVar23[3] * 9.5367431640625e-07 * dVar31;
          dVar31 = (double)*plVar23 * 9.5367431640625e-07 * dVar31;
        }
        StringBuffer_append((double)*(float *)((long)plVar23 + 0x3c),dVar30,dVar31,param_1,
                            "<fstype>%s</fstype><fsflags>%s</fsflags><mode>%o</mode><uid>%d</uid><gid>%d</gid><block><percent>%.1f</percent><usage>%.1lf</usage><total>%.1lf</total></block>"
                            ,(long)plVar23 + 0x33a5,plVar23 + 10,
                            *(uint *)((long)plVar23 + 0x4c) & 0xfff,
                            *(undefined4 *)((long)plVar23 + 0x44),(int)plVar23[9]);
        lVar29 = puVar25[0x32];
        if (0 < *(long *)(lVar29 + 0x20)) {
          StringBuffer_append((double)*(float *)(lVar29 + 0x38),param_1,
                              "<inode><percent>%.1f</percent><usage>%lld</usage><total>%lld</total></inode>"
                              ,*(undefined8 *)(lVar29 + 0x30));
        }
        FUN_0043415c(param_1,"read",puVar25[0x32] + 0x158);
        FUN_0043415c(param_1,"write",puVar25[0x32] + 0x1a8);
        cVar3 = Statistics_initialized(puVar25[0x32] + 0x1f8);
        cVar4 = Statistics_initialized(puVar25[0x32] + 0x220);
        cVar5 = Statistics_initialized(puVar25[0x32] + 0x248);
        cVar6 = Statistics_initialized(puVar25[0x32] + 0x270);
        if ((cVar3 != '\0' || cVar4 != '\0') || (cVar5 != '\0' || cVar6 != '\0')) {
          StringBuffer_append(param_1,"<servicetime>");
          if (cVar3 != '\0') {
            Statistics_deltaNormalize(puVar25[0x32] + 0x1f8);
            StringBuffer_append(param_1,"<read>%.3f</read>");
          }
          if (cVar4 != '\0') {
            Statistics_deltaNormalize(puVar25[0x32] + 0x220);
            StringBuffer_append(param_1,"<write>%.3f</write>");
          }
          if (cVar5 != '\0') {
            Statistics_deltaNormalize(puVar25[0x32] + 0x248);
            StringBuffer_append(param_1,"<wait>%.3f</wait>");
          }
          if (cVar6 != '\0') {
            Statistics_deltaNormalize(puVar25[0x32] + 0x270);
            StringBuffer_append(param_1,"<run>%.3f</run>");
          }
          StringBuffer_append(param_1,"</servicetime>");
        }
        break;
      case 1:
      case 6:
        puVar26 = (undefined8 *)puVar25[0x32];
        StringBuffer_append(param_1,
                            "<mode>%o</mode><uid>%d</uid><gid>%d</gid><timestamps><access>%lu</access><change>%lu</change><modify>%lu</modify></timestamps>"
                            ,*(uint *)(puVar26 + 3) & 0xfff,*(undefined4 *)((long)puVar26 + 0x1c),
                            *(undefined4 *)(puVar26 + 4),*puVar26,puVar26[1],puVar26[2],lVar11,
                            in_stack_fffffffffffffee8);
        break;
      case 2:
        puVar26 = (undefined8 *)puVar25[0x32];
        lVar11 = puVar26[5];
        StringBuffer_append(param_1,
                            "<mode>%o</mode><uid>%d</uid><gid>%d</gid><timestamps><access>%lu</access><change>%lu</change><modify>%lu</modify></timestamps><size>%lld</size>"
                            ,*(uint *)(puVar26 + 3) & 0xfff,*(undefined4 *)((long)puVar26 + 0x1c),
                            *(undefined4 *)(puVar26 + 4),*puVar26,puVar26[1],puVar26[2],lVar11,
                            in_stack_fffffffffffffee8);
        if (puVar25[0xe] != 0) {
          StringBuffer_append(param_1,"<checksum type=\"%s\">%s</checksum>",
                              *(undefined8 *)
                               (checksumnames + (ulong)*(byte *)(puVar25[0xe] + 2) * 8),
                              puVar25[0x32] + 0x48);
        }
        break;
      case 3:
        lVar29 = puVar25[0x32];
        StringBuffer_append(param_1,
                            "<pid>%d</pid><ppid>%d</ppid><uid>%d</uid><euid>%d</euid><gid>%d</gid><uptime>%lld</uptime>"
                            ,*(undefined4 *)(lVar29 + 0xc),*(undefined4 *)(lVar29 + 0x10),
                            *(undefined4 *)(lVar29 + 0x14),*(undefined4 *)(lVar29 + 0x18),
                            *(undefined4 *)(lVar29 + 0x1c),*(undefined8 *)(lVar29 + 0x48),lVar11,
                            in_stack_fffffffffffffee8);
        if ((DAT_004a5c92 >> 7 & 1) != 0) {
          lVar29 = puVar25[0x32];
          StringBuffer_append((double)*(float *)(lVar29 + 0x38),(double)*(float *)(lVar29 + 0x3c),
                              (double)*(float *)(lVar29 + 0x40),(double)*(float *)(lVar29 + 0x44),
                              param_1,
                              "<threads>%d</threads><children>%d</children><memory><percent>%.1f</percent><percenttotal>%.1f</percenttotal><kilobyte>%llu</kilobyte><kilobytetotal>%llu</kilobytetotal></memory><cpu><percent>%.1f</percent><percenttotal>%.1f</percenttotal></cpu>"
                              ,*(undefined4 *)(lVar29 + 0x20),*(undefined4 *)(lVar29 + 0x24),
                              (long)((double)*(ulong *)(lVar29 + 0x28) * 0.0009765625),
                              (long)((double)*(ulong *)(lVar29 + 0x30) * 0.0009765625));
        }
        FUN_0043415c(param_1,"read",puVar25[0x32] + 0x50);
        FUN_0043415c(param_1,"write",puVar25[0x32] + 0xa0);
        break;
      case 8:
        uVar9 = Link_getState(*(undefined8 *)puVar25[0x32]);
        uVar10 = Link_getSpeed(*(undefined8 *)puVar25[0x32]);
        uVar8 = Link_getDuplex(*(undefined8 *)puVar25[0x32]);
        uVar21 = Link_getPacketsInPerSecond(*(undefined8 *)puVar25[0x32]);
        uVar12 = Link_getPacketsInTotal(*(undefined8 *)puVar25[0x32]);
        uVar13 = Link_getBytesInPerSecond(*(undefined8 *)puVar25[0x32]);
        lVar11 = Link_getBytesInTotal(*(undefined8 *)puVar25[0x32]);
        in_stack_fffffffffffffee8 = Link_getErrorsInPerSecond(*(undefined8 *)puVar25[0x32]);
        uVar14 = Link_getErrorsInTotal(*(undefined8 *)puVar25[0x32]);
        uVar15 = Link_getPacketsOutPerSecond(*(undefined8 *)puVar25[0x32]);
        uVar16 = Link_getPacketsOutTotal(*(undefined8 *)puVar25[0x32]);
        uVar17 = Link_getBytesOutPerSecond(*(undefined8 *)puVar25[0x32]);
        uVar18 = Link_getBytesOutTotal(*(undefined8 *)puVar25[0x32]);
        uVar19 = Link_getErrorsOutPerSecond(*(undefined8 *)puVar25[0x32]);
        uVar20 = Link_getErrorsOutTotal(*(undefined8 *)puVar25[0x32]);
        StringBuffer_append(param_1,
                            "<link><state>%d</state><speed>%lld</speed><duplex>%d</duplex><download><packets><now>%lld</now><total>%lld</total></packets><bytes><now>%lld</now><total>%lld</total></bytes><errors><now>%lld</now><total>%lld</total></errors></download><upload><packets><now>%lld</now><total>%lld</total></packets><bytes><now>%lld</now><total>%lld</total></bytes><errors><now>%lld</now><total>%lld</total></errors></upload></link>"
                            ,uVar9,uVar10,uVar8,uVar21,uVar12,uVar13,lVar11,
                            in_stack_fffffffffffffee8,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,
                            uVar20);
      }
      for (piVar28 = (int *)puVar25[0x10]; piVar28 != (int *)0x0;
          piVar28 = *(int **)(piVar28 + 0x2e)) {
        if ((char)piVar28[4] == '\x01') {
          dVar30 = *(double *)(piVar28 + 6) / 1000.0;
        }
        else {
          dVar30 = -1.0;
        }
        StringBuffer_append(dVar30,param_1,
                            "<icmp><type>%s</type><responsetime>%.6f</responsetime></icmp>",
                            (&icmpnames)[*piVar28]);
      }
      for (puVar26 = (undefined8 *)puVar25[0x12]; puVar26 != (undefined8 *)0x0;
          puVar26 = (undefined8 *)puVar26[0x2b]) {
        pcVar22 = (char *)*puVar26;
        uVar9 = *(undefined4 *)(puVar26 + 1);
        if (pcVar22 == (char *)0x0) {
          pcVar22 = "";
        }
        uVar10 = Util_portRequestDescription(puVar26);
        pcVar24 = *(char **)puVar26[0x29];
        if (pcVar24 == (char *)0x0) {
          pcVar24 = "";
        }
        uVar21 = Util_portTypeDescription(puVar26);
        if (*(char *)((long)puVar26 + 0x102) == '\x01') {
          dVar30 = (double)puVar26[0x1f] / 1000.0;
        }
        else {
          dVar30 = -1.0;
        }
        StringBuffer_append(dVar30,param_1,
                            "<port><hostname>%s</hostname><portnumber>%d</portnumber><request><![CDATA[%s]]></request><protocol>%s</protocol><type>%s</type><responsetime>%.6f</responsetime>"
                            ,pcVar22,uVar9,uVar10,pcVar24,uVar21);
        if (*(char *)(puVar26 + 2) != '\0') {
          StringBuffer_append(param_1,"<certificate><valid>%d</valid></certificate>",
                              *(undefined4 *)(puVar26 + 10));
        }
        StringBuffer_append(param_1,"</port>");
      }
      for (lVar29 = puVar25[0x13]; lVar29 != 0; lVar29 = *(long *)(lVar29 + 0x158)) {
        pcVar22 = *(char **)(lVar29 + 8);
        pcVar24 = (char *)**(undefined8 **)(lVar29 + 0x148);
        if (pcVar22 == (char *)0x0) {
          pcVar22 = "";
        }
        if (pcVar24 == (char *)0x0) {
          pcVar24 = "";
        }
        if (*(char *)(lVar29 + 0x102) == '\x01') {
          dVar30 = *(double *)(lVar29 + 0xf8) / 1000.0;
        }
        else {
          dVar30 = -1.0;
        }
        StringBuffer_append(dVar30,param_1,
                            "<unix><path>%s</path><protocol>%s</protocol><responsetime>%.6f</responsetime></unix>"
                            ,pcVar22,pcVar24);
      }
      if (*(char *)((long)puVar25 + 0x11) == '\x05') {
        if (DAT_004a5f04 <= 0.0) {
          dVar30 = 0.0;
        }
        else {
          dVar30 = (double)DAT_004a5f04;
        }
        if (DAT_004a5f08 <= 0.0) {
          dVar31 = 0.0;
        }
        else {
          dVar31 = (double)DAT_004a5f08;
        }
        if (DAT_004a5f0c <= 0.0) {
          dVar32 = 0.0;
        }
        else {
          dVar32 = (double)DAT_004a5f0c;
        }
        StringBuffer_append(DAT_004a5f48,DAT_004a5f50,DAT_004a5f58,dVar30,dVar31,dVar32,
                            (double)DAT_004a5f18,(double)DAT_004a5f30,param_1,
                            "<system><load><avg01>%.2f</avg01><avg05>%.2f</avg05><avg15>%.2f</avg15></load><cpu><user>%.1f</user><system>%.1f</system><wait>%.1f</wait></cpu><memory><percent>%.1f</percent><kilobyte>%llu</kilobyte></memory><swap><percent>%.1f</percent><kilobyte>%llu</kilobyte></swap></system>"
                            ,(long)((double)DAT_004a5f20 * 0.0009765625),
                            (long)((double)DAT_004a5f38 * 0.0009765625));
      }
      if (*(char *)((long)puVar25 + 0x11) == '\a') {
        lVar29 = *(long *)(puVar25[10] + 0x18);
        if (lVar29 != 0) {
          StringBuffer_append(param_1,
                              "<program><started>%lld</started><status>%d</status><output><![CDATA["
                              ,lVar29,*(undefined4 *)(puVar25[10] + 0x24));
          uVar10 = StringBuffer_toString(*(undefined8 *)(puVar25[10] + 0x28));
          FUN_004340c0(param_1,uVar10);
          StringBuffer_append(param_1,"]]></output></program>");
        }
      }
    }
    StringBuffer_append(param_1,"</service>");
    puVar25 = (undefined8 *)puVar25[0x3f];
  }
  if (param_3 == 2) {
    StringBuffer_append(param_1,"</services><servicegroups>");
    for (puVar25 = servicegrouplist; uVar9 = (undefined4)((ulong)lVar11 >> 0x20),
        puVar25 != (undefined8 *)0x0; puVar25 = (undefined8 *)puVar25[2]) {
      StringBuffer_append(param_1,"<servicegroup name=\"%s\">",*puVar25);
      for (puVar26 = *(undefined8 **)(puVar25[1] + 8); puVar26 != (undefined8 *)0x0;
          puVar26 = (undefined8 *)puVar26[1]) {
        StringBuffer_append(param_1,"<service>%s</service>",*(undefined8 *)*puVar26);
      }
      StringBuffer_append(param_1,"</servicegroup>");
    }
    StringBuffer_append(param_1,"</servicegroups>");
  }
  if (param_2 != (long *)0x0) {
    lVar11 = *param_2;
    lVar29 = param_2[1];
    lVar27 = param_2[2];
    if (lVar11 == 0x10000) {
      pcVar22 = "Monit";
    }
    else {
      pcVar22 = *(char **)param_2[3];
    }
    uVar1 = *(undefined1 *)((long)param_2 + 0x21);
    uVar2 = *(undefined1 *)((long)param_2 + 0x22);
    uVar8 = Event_get_action(param_2);
    StringBuffer_append(param_1,
                        "<event><collected_sec>%lld</collected_sec><collected_usec>%ld</collected_usec><service>%s</service><type>%d</type><id>%ld</id><state>%d</state><action>%d</action><message><![CDATA["
                        ,lVar29,lVar27,pcVar22,uVar1,lVar11,uVar2,
                        CONCAT44(uVar9,uVar8) & 0xffffffff000000ff);
    if (param_2[7] != 0) {
      FUN_004340c0(param_1);
    }
    StringBuffer_append(param_1,"]]></message>");
    if (*(long *)(param_2[3] + 0x1a8) != 0) {
      StringBuffer_append(param_1,"<token>%s</token>");
    }
    StringBuffer_append(param_1,"</event>");
  }
  StringBuffer_append(param_1,"</monit>");
  return;
}

