// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmProfileProvider
// address: 0x4089e0
// body: available
// range: 0x4089e0-0x408afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408a98 to 0x23d1c0 CsrBtCmFreeDownstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408aa8 to 0x23eb40 CsrBtCmDmProvider (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ab8 to 0x237af0 CsrBtCmServiceManagerProvider (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ac8 to 0x242260 CsrBtCmServiceManagerL2caConnectAcceptProvider (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ad8 to 0x23fff0 CsrBtCmServiceManagerL2caCancelConnectAcceptProvider (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ae8 to 0x23f6a0 CsrBtCmFreeUpstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408af8 to 0x23a2a0 CsrBtCmServiceManagerCancelAcceptConnectProvider (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmProfileProvider(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  char cVar9;
  char cVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  ushort *puVar16;
  undefined2 *puVar17;
  long lVar18;
  short *psVar19;
  undefined1 *puVar20;
  ushort uVar21;
  ulong uVar22;
  short sVar23;
  char *pcVar24;
  ushort uVar25;
  undefined8 *puVar26;
  uint uVar27;
  long lVar28;
  undefined8 unaff_x19;
  long lVar29;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 uVar30;
  undefined1 uVar31;
  undefined8 unaff_x23;
  undefined1 uVar32;
  long *plVar33;
  undefined8 unaff_x25;
  uint uVar34;
  long *plVar35;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_stack_fffffffffffffd20;
  undefined4 uVar36;
  undefined1 auStack_28e [6];
  timeval tStack_288;
  tm tStack_278;
  ulong auStack_240 [8];
  char acStack_200 [304];
  undefined2 uStack_d0;
  undefined2 uStack_c8;
  undefined2 uStack_c0;
  undefined2 uStack_b8;
  undefined2 uStack_b0;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uVar36 = (undefined4)((ulong)in_stack_fffffffffffffd20 >> 0x20);
  local_10 = (undefined1)unaff_x19;
  uStack_f = (undefined1)((ulong)unaff_x19 >> 8);
  uStack_e = (undefined2)((ulong)unaff_x19 >> 0x10);
  uStack_c = (undefined2)((ulong)unaff_x19 >> 0x20);
  uStack_a = (undefined2)((ulong)unaff_x19 >> 0x30);
  uStack_8 = (undefined2)unaff_x20;
  uStack_6 = (undefined2)((ulong)unaff_x20 >> 0x10);
  uStack_4 = (undefined2)((ulong)unaff_x20 >> 0x20);
  uStack_2 = (undefined2)((ulong)unaff_x20 >> 0x30);
  uVar25 = *(ushort *)*param_1;
  if ((0x48 < (ushort)(uVar25 - 0x200)) ||
     ((&switchD_00408a20::switchdataD_006e93a8)[(int)(uint)(ushort)(uVar25 - 0x200)] ==
      (undefined *)0x0)) {
    if ((uVar25 != 0x3c) && (uVar25 < 0x4c)) {
      CsrBtCmDmProvider(param_1);
      return;
    }
    if (uVar25 == 0x10a) {
      CsrBtCmServiceManagerL2caConnectAcceptProvider(param_1);
      return;
    }
    if (uVar25 == 0x10b) {
      CsrBtCmServiceManagerL2caCancelConnectAcceptProvider(param_1);
      return;
    }
    if (uVar25 == 0x103) {
      CsrBtCmServiceManagerCancelAcceptConnectProvider(param_1);
      return;
    }
    if ((ushort)(uVar25 - 0x100) < 0x26) {
      CsrBtCmServiceManagerProvider(param_1);
      return;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,0x104,uVar25,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_profile_provider.c"
               ,0x119);
    if ((short)uVar25 < 0) {
      CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
      return;
    }
    CsrBtCmFreeDownstreamMessageContents(0x104);
    return;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar25) {
  case 0x200:
    *(undefined2 *)((long)param_1 + 0x134) = 0;
    lVar28 = *param_1;
    if ((int)param_1[5] != 0) {
      uVar11 = *(undefined2 *)(lVar28 + 2);
      puVar15 = (undefined2 *)CsrPmemAlloc(6);
      *puVar15 = 0x8401;
      puVar15[1] = 1;
      puVar15[2] = 0xc;
      CsrSchedMessagePut(uVar11,0x104,puVar15);
      return;
    }
    iVar13 = (int)*(char *)(lVar28 + 0xc);
    if (0x5a < (iVar13 + 0x46U & 0xff)) {
      iVar13 = 4;
    }
    if (*(char *)((long)param_1 + 0x132) != iVar13) {
      *(char *)((long)param_1 + 0x132) = (char)iVar13;
      *(undefined2 *)((long)param_1 + 0x134) = 1;
    }
    uVar12 = *(uint *)(lVar28 + 4);
    if ((uVar12 >> 9 & 1) == 0) {
      if (*(char *)((long)param_1 + 0x133) != '\0') {
        *(undefined1 *)((long)param_1 + 0x133) = 0;
        uVar12 = *(uint *)(lVar28 + 4);
        *(ushort *)((long)param_1 + 0x134) = *(ushort *)((long)param_1 + 0x134) | 2;
      }
    }
    else if (*(char *)((long)param_1 + 0x133) != '\x01') {
      cVar9 = returnNumOfAclConnection(param_1);
      if (cVar9 == '\0') {
        uVar12 = *(uint *)(lVar28 + 4);
      }
      else {
        *(undefined1 *)((long)param_1 + 0x133) = 1;
        uVar12 = *(uint *)(lVar28 + 4);
        *(ushort *)((long)param_1 + 0x134) = *(ushort *)((long)param_1 + 0x134) | 2;
      }
    }
    if ((uVar12 >> 10 & 1) != 0) {
      *(undefined1 *)((long)param_1 + 0x136) = 1;
      *(undefined4 *)(param_1 + 0x27) = 1000;
    }
    uVar36 = *(undefined4 *)(lVar28 + 8);
    *(undefined2 *)((long)param_1 + 0x24) = *(undefined2 *)(lVar28 + 2);
    *(undefined4 *)(param_1 + 4) = uVar36;
    if ((*(int *)((long)param_1 + 0xc) == 0xe) || (*(int *)((long)param_1 + 0x2c) - 2U < 3)) {
      *(undefined4 *)(param_1 + 5) = 2;
      return;
    }
    CsrBtCmStartInquiry(param_1);
    return;
  case 0x201:
    if ((*(short *)(*param_1 + 2) != *(short *)((long)param_1 + 0x24)) || ((int)param_1[5] == 0)) {
      return;
    }
    *(undefined4 *)(param_1 + 5) = 0;
    if (*(int *)((long)param_1 + 0x2c) == 1) {
      FUN_003f0d0c();
      return;
    }
    *(undefined1 *)((long)param_1 + 0x132) = 0x15;
    *(undefined1 *)((long)param_1 + 0x133) = 0xff;
    *(undefined1 *)((long)param_1 + 0x136) = 0;
    *(undefined4 *)(param_1 + 0x27) = 1000;
    return;
  case 0x202:
    lVar18 = *param_1;
    lVar28 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar18 + 4);
    if (lVar28 == 0) {
      FUN_0040c218(*(undefined2 *)(lVar18 + 2),4);
    }
    else {
      lVar28 = *(long *)(lVar28 + 0x18);
      if (*(short *)(lVar28 + 0x11a) == -1) {
        cVar9 = ap_is_log_enable();
        if ((cVar9 != '\0') && (iVar13 = get_log_level(), 1 < iVar13)) {
          auStack_240[0] = 0;
          auStack_240[1] = 0;
          auStack_240[2] = 0;
          auStack_240[3] = 0;
          auStack_240[4] = 0;
          auStack_240[5] = 0;
          auStack_240[6] = 0;
          auStack_240[7] = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&tStack_278);
          snprintf((char *)auStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                   (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                   (ulong)(uint)tStack_278.tm_min,CONCAT44(uVar36,tStack_278.tm_sec),
                   tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : BtCmDmScoAcceptConnectReqHandler set SCOBUSY_ACCEPT%s",
                  auStack_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : BtCmDmScoAcceptConnectReqHandler set SCOBUSY_ACCEPT",auStack_240
                   ,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        uVar25 = *(ushort *)(lVar18 + 8);
        *(undefined2 *)(lVar28 + 0x124) = *(undefined2 *)(lVar18 + 0x14);
        *(undefined2 *)(lVar28 + 0x11a) = 0xfffe;
        *(ushort *)(lVar28 + 0x12a) = uVar25 | 0xfc00;
        *(undefined1 *)(lVar28 + 0x128) = *(undefined1 *)(lVar18 + 0x18);
        uVar36 = *(undefined4 *)(lVar18 + 0x10);
        uVar2 = *(undefined4 *)(lVar18 + 0xc);
        *(undefined2 *)(lVar28 + 0x126) = *(undefined2 *)(lVar18 + 0x16);
        *(undefined1 *)(lVar28 + 300) = 0;
        *(undefined4 *)(lVar28 + 0x120) = uVar36;
        *(undefined4 *)(lVar28 + 0x11c) = uVar2;
        return;
      }
      if (*(short *)(lVar28 + 0x11a) == -2) {
        FUN_0040c218(*(undefined2 *)(lVar18 + 2),0x13);
        return;
      }
      FUN_0040c218(*(undefined2 *)(lVar18 + 2),0xd);
    }
    return;
  case 0x203:
    local_10 = (undefined1)unaff_x29;
    uStack_f = (undefined1)((ulong)unaff_x29 >> 8);
    uStack_e = (undefined2)((ulong)unaff_x29 >> 0x10);
    uStack_c = (undefined2)((ulong)unaff_x29 >> 0x20);
    uStack_8 = (undefined2)unaff_x30;
    uStack_6 = (undefined2)((ulong)unaff_x30 >> 0x10);
    uStack_4 = (undefined2)((ulong)unaff_x30 >> 0x20);
    uStack_2 = (undefined2)((ulong)unaff_x30 >> 0x30);
    uStack_a = (short)((ulong)unaff_x29 >> 0x30);
    lVar28 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,*param_1 + 4);
    if ((lVar28 != 0) && (*(short *)(*(long *)(lVar28 + 0x18) + 0x11a) == -2)) {
      *(undefined2 *)(*(long *)(lVar28 + 0x18) + 0x11a) = 0xffff;
    }
    return;
  case 0x204:
    puVar15 = (undefined2 *)*param_1;
    lVar28 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId,puVar15 + 2)
    ;
    if (lVar28 == 0) {
      CsrMblkDestroy(*(undefined8 *)(puVar15 + 8));
      *(undefined8 *)(puVar15 + 8) = 0;
      return;
    }
    puVar17 = *(undefined2 **)(lVar28 + 0x18);
    sVar23 = puVar17[0x1a];
    puVar17[0x1a] = sVar23 + 1;
    uVar25 = sVar23 + 1;
    if ((ushort)(sVar23 + 1U) < (ushort)puVar17[0x1b]) {
      FUN_004034e4(*puVar17,*(undefined4 *)(puVar15 + 2),puVar15[0xc],0);
      uVar25 = puVar17[0x1a];
    }
    else {
      if (uVar25 != puVar17[0x1b]) {
        puVar17[0x1a] = sVar23;
        uStack_8 = 0;
        local_10 = 0;
        uStack_f = 0;
        uStack_e = 0;
        uStack_c = 0;
        uStack_a = 0;
        snprintf((char *)((long)register0x00000008 + -0x38),0x31,
                 "Tx REQ flow control connectind:0x%x violated %d>%d",(ulong)*(uint *)(puVar17 + 8))
        ;
        CsrGeneralExceptionWithInfo
                  (&DAT_005e3b68,0x104,*puVar15,(char *)((long)register0x00000008 + -0x38),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_data_handler.c"
                   ,0x15f);
        FUN_004034e4(*puVar17,*(undefined4 *)(puVar15 + 2),puVar15[0xc],0x15);
        CsrMblkDestroy(*(undefined8 *)(puVar15 + 8));
        *(undefined8 *)(puVar15 + 8) = 0;
        return;
      }
      puVar17[0x1c] = puVar15[0xc];
    }
    if ((uVar25 == 1) && ((ushort)puVar17[0x42] < 2)) {
      CsrBtCmPropgateEvent
                (param_1,CsrBtCmPropagateHighPriorityIndStatusEvents,0x8000,0,puVar17 + 0x28);
    }
    L2CA_DataWriteReqEx(puVar15[2],puVar15[4],*(undefined8 *)(puVar15 + 8),puVar15[0xc]);
    return;
  case 0x206:
    lVar28 = *param_1;
    local_10 = *(undefined1 *)(lVar28 + 0x14);
    uVar14 = *(undefined8 *)(lVar28 + 4);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    dm_sm_authorise_rsp(&local_10,*(undefined2 *)(lVar28 + 0xc),*(undefined2 *)(lVar28 + 0xe),
                        *(undefined1 *)(lVar28 + 0x10),*(undefined2 *)(lVar28 + 0x12),0);
    uVar21 = *(ushort *)(lVar28 + 0x12);
    uVar25 = uVar21 & 0xfffd;
    if (((uVar25 == 1) || (uVar21 == 5)) && (*(short *)(lVar28 + 0xc) == 2)) {
      uVar25 = *(ushort *)(lVar28 + 0xe);
      *(undefined8 *)((long)param_1 + 0x6c4) = *(undefined8 *)(lVar28 + 4);
      *(uint *)(param_1 + 0xd8) = (uint)uVar25;
      uVar21 = *(ushort *)(lVar28 + 0x12);
      uVar25 = uVar21 & 0xfffd;
    }
    if (((uVar21 == 4) || (uVar25 == 0)) &&
       ((*(short *)(lVar28 + 0xc) == 3 &&
        (lVar28 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2(param_1,lVar28 + 4,5,6),
        lVar28 != 0)))) {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(long *)(lVar28 + 0x18) + 8),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    return;
  case 0x207:
    lVar28 = *param_1;
    dm_sm_pin_request_rsp(lVar28 + 4,*(undefined1 *)(lVar28 + 0xc),lVar28 + 0xd,0);
    return;
  case 0x208:
    if (*(byte *)(param_1 + 199) == 0) {
      return;
    }
    pcVar24 = (char *)param_1[0xc9];
    if (*pcVar24 != *(char *)(*param_1 + 2)) {
      uVar12 = 0;
      do {
        pcVar24 = pcVar24 + 2;
        uVar12 = uVar12 + 1;
        if (uVar12 == *(byte *)(param_1 + 199)) {
          return;
        }
      } while (*pcVar24 != *(char *)(*param_1 + 2));
    }
    pcVar24[1] = '\0';
    return;
  case 0x209:
    lVar18 = *param_1;
    lVar28 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar18 + 4);
    if ((lVar28 == 0) || (lVar28 = *(long *)(lVar28 + 0x18), *(int *)(lVar28 + 0x24) != 0xc)) {
      CsrPmemFree(*(undefined8 *)(lVar18 + 0x10));
      return;
    }
    *(char *)(lVar28 + 0x3e) = *(char *)(lVar28 + 0x3e) + '\x01';
    RfcDatawriteReqSend(*(undefined2 *)(lVar18 + 4),0,*(undefined2 *)(lVar18 + 8),
                        *(undefined8 *)(lVar18 + 0x10));
    return;
  case 0x20a:
    lVar28 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,*param_1 + 4);
    if ((lVar28 != 0) && (lVar28 = *(long *)(lVar28 + 0x18), *(int *)(lVar28 + 0x24) == 0xc)) {
      RfcDatareadRspSend(*(undefined2 *)(lVar28 + 8));
      if (*(long *)(lVar28 + (ulong)*(ushort *)(lVar28 + 0x3a) * 8 + 0x48) != 0) {
        CsrBtCmRfcRestoreDataInReceiveBuffer(lVar28);
        return;
      }
      *(undefined1 *)(lVar28 + 0x38) = 1;
    }
    return;
  case 0x20b:
    lVar18 = *param_1;
    lVar28 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar18 + 4);
    if ((lVar28 == 0) || (lVar28 = *(long *)(lVar28 + 0x18), *(int *)(lVar28 + 0x24) != 0xc)) {
      return;
    }
    if (*(char *)(lVar28 + 0x169) == '\0') {
      *(undefined1 *)(lVar28 + 0x169) = 1;
      RfcModemStatusReqSend
                (*(undefined2 *)(lVar18 + 4),*(undefined1 *)(lVar18 + 8),*(undefined1 *)(lVar18 + 9)
                );
      return;
    }
    *(undefined1 *)(lVar28 + 0x169) = 2;
    *(undefined1 *)(lVar28 + 0x168) = *(undefined1 *)(lVar18 + 8);
    *(undefined1 *)(lVar28 + 0x16a) = *(undefined1 *)(lVar18 + 9);
    return;
  case 0x20c:
    RfcPortnegResSend(*(undefined2 *)(*param_1 + 4),*param_1 + 8);
    return;
  case 0x20d:
    lVar28 = *param_1;
    puVar15 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar36 = *(undefined4 *)(lVar28 + 0xc);
    uVar11 = *(undefined2 *)(lVar28 + 2);
    uVar6 = *(undefined2 *)(lVar28 + 4);
    uVar2 = *(undefined4 *)(lVar28 + 8);
    uVar4 = *(undefined4 *)(lVar28 + 0xe);
    *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(lVar28 + 6);
    *(undefined4 *)(puVar15 + 6) = uVar36;
    uVar7 = *(undefined2 *)(lVar28 + 0x12);
    uVar14 = *(undefined8 *)(lVar28 + 0x18);
    puVar15[1] = uVar11;
    *puVar15 = 0x10b;
    puVar15[2] = uVar6;
    *(undefined4 *)(puVar15 + 4) = uVar2;
    *(undefined4 *)(puVar15 + 7) = uVar4;
    uVar14 = CsrMblkDataCreate(uVar14,uVar7,1);
    *(undefined8 *)(puVar15 + 0xc) = uVar14;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar15);
    return;
  case 0x20e:
    lVar28 = *param_1;
    puVar15 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar36 = *(undefined4 *)(lVar28 + 0xc);
    uVar11 = *(undefined2 *)(lVar28 + 2);
    uVar6 = *(undefined2 *)(lVar28 + 4);
    uVar2 = *(undefined4 *)(lVar28 + 8);
    uVar4 = *(undefined4 *)(lVar28 + 0xe);
    *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(lVar28 + 6);
    *(undefined4 *)(puVar15 + 6) = uVar36;
    uVar7 = *(undefined2 *)(lVar28 + 0x12);
    uVar14 = *(undefined8 *)(lVar28 + 0x18);
    puVar15[1] = uVar11;
    *puVar15 = 0x10d;
    puVar15[2] = uVar6;
    *(undefined4 *)(puVar15 + 4) = uVar2;
    *(undefined4 *)(puVar15 + 7) = uVar4;
    uVar14 = CsrMblkDataCreate(uVar14,uVar7,1);
    *(undefined8 *)(puVar15 + 0xc) = uVar14;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar15);
    return;
  case 0x20f:
    lVar28 = *param_1;
    puVar15 = (undefined2 *)CsrPmemAlloc(6);
    uVar11 = *(undefined2 *)(lVar28 + 2);
    puVar15[2] = *(undefined2 *)(lVar28 + 4);
    *puVar15 = 0x111;
    puVar15[1] = uVar11;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar15);
    return;
  case 0x210:
    plVar33 = param_1 + 0x34;
    lVar28 = *param_1;
    CsrMutexLock(plVar33);
    if (((param_1[0x2e] == 0) || (*(char *)((long)param_1 + 0x19a) == '\0')) ||
       ((short)param_1[0x3d] != *(short *)(lVar28 + 0xc))) {
      CsrMutexUnlock(plVar33);
      uVar14 = *(undefined8 *)(lVar28 + 4);
      sVar23 = *(short *)(lVar28 + 2);
    }
    else {
      CsrMutexUnlock(plVar33);
      if (*(int *)((long)param_1 + 0x18c) == 0) {
        return;
      }
      sVar23 = *(short *)(lVar28 + 2);
      if (*(short *)param_1[0x2f] == sVar23) {
        cVar9 = CsrBtBdAddrEq((short *)param_1[0x2f] + 2,lVar28 + 4);
        if (cVar9 != '\0') {
          *(undefined1 *)((long)param_1 + 0x192) = 1;
          CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar28 + 4));
          cVar9 = ap_is_log_enable();
          if ((cVar9 != '\0') && (iVar13 = get_log_level(), 1 < iVar13)) {
            auStack_240[0] = 0;
            auStack_240[1] = 0;
            auStack_240[2] = 0;
            auStack_240[3] = 0;
            auStack_240[4] = 0;
            auStack_240[5] = 0;
            auStack_240[6] = 0;
            auStack_240[7] = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&tStack_278);
            snprintf((char *)auStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                     (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                     (ulong)(uint)tStack_278.tm_min,CONCAT44(uVar36,tStack_278.tm_sec),
                     tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : %s state:%d sdcMsgPending:%d%s",auStack_240,"goc Stack"
                    ,"CsrBtCmSdcCancelSearchReqHandler",(ulong)*(uint *)((long)param_1 + 0x18c),
                    (ulong)*(byte *)((long)param_1 + 0x191),"\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s state:%d sdcMsgPending:%d",auStack_240,
                     "goc Stack","CsrBtCmSdcCancelSearchReqHandler",
                     (ulong)*(uint *)((long)param_1 + 0x18c),(ulong)*(byte *)((long)param_1 + 0x191)
                    );
            printf_file_limit_size(acStack_200);
          }
          if (*(int *)((long)param_1 + 0x18c) == 0x29) {
            if (*(char *)((long)param_1 + 0x191) == '\0') {
              return;
            }
            CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar28 + 4));
            return;
          }
          if (*(int *)((long)param_1 + 0x18c) != 0x2a) {
            return;
          }
          if (*(char *)((long)param_1 + 0x191) == '\0') {
            sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
            return;
          }
          return;
        }
        sVar23 = *(short *)(lVar28 + 2);
      }
      uVar14 = *(undefined8 *)(lVar28 + 4);
    }
    cVar9 = cancelServiceManagerMsg
                      (param_1,*(undefined2 *)(lVar28 + 0xc),sVar23,uVar14,0xffffffff,0xffffffff,
                       auStack_240,acStack_200);
    if (cVar9 == '\0') {
      return;
    }
    CsrBtCmSdcCloseIndMsgSend
              (*(undefined2 *)(lVar28 + 2),auStack_240[0] & 0xff,*(undefined8 *)(lVar28 + 4),3,0xc);
    return;
  case 0x211:
    local_10 = (undefined1)unaff_x25;
    uStack_f = (undefined1)((ulong)unaff_x25 >> 8);
    uStack_e = (undefined2)((ulong)unaff_x25 >> 0x10);
    uStack_c = (undefined2)((ulong)unaff_x25 >> 0x20);
    uStack_a = (undefined2)((ulong)unaff_x25 >> 0x30);
    if (((param_1[0x2e] == 0) || (*(int *)((long)param_1 + 0x18c) != 0x2a)) ||
       (*(char *)((long)param_1 + 0x192) != '\0')) {
      return;
    }
    lVar28 = *param_1;
    lVar18 = param_1[0x2f];
    if (*(short *)(lVar28 + 10) == 0) {
      uVar14 = 5;
      uVar30 = 5;
      uVar31 = 9;
      uVar32 = 3;
      iVar13 = 5;
    }
    else {
      uVar14 = 7;
      uVar30 = 7;
      uVar31 = 10;
      uVar32 = 5;
      iVar13 = 7;
    }
    *(undefined1 *)((long)param_1 + 0x191) = 1;
    puVar20 = (undefined1 *)CsrPmemAlloc(uVar14);
    *puVar20 = 0x35;
    puVar20[1] = uVar32;
    puVar20[2] = uVar31;
    puVar20[3] = *(undefined1 *)(lVar28 + 9);
    puVar20[4] = (char)*(undefined2 *)(lVar28 + 8);
    if (iVar13 == 7) {
      puVar20[5] = *(undefined1 *)(lVar28 + 0xb);
      puVar20[6] = (char)*(undefined2 *)(lVar28 + 10);
    }
    uVar11 = 0x70;
    if ((char)param_1[1] == '\0') {
      uVar11 = *(undefined2 *)(lVar28 + 0xc);
    }
    sdc_service_attribute_req
              (CSR_BT_CM_IFACEQUEUE,lVar18 + 4,*(undefined4 *)(lVar28 + 4),uVar30,puVar20,uVar11);
    return;
  case 0x212:
    if (((param_1[0x2e] == 0) || (*(int *)((long)param_1 + 0x18c) != 0x2a)) ||
       (*(char *)((long)param_1 + 0x192) != '\0')) {
      return;
    }
    *(undefined4 *)((long)param_1 + 0x18c) = 0x2b;
    if (*(char *)(param_1[0x2f] + 0x3a) == '\0') {
      sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      return;
    }
    *(undefined1 *)((long)param_1 + 0x189) = 1;
    puVar15 = (undefined2 *)CsrPmemAlloc(0xc);
    lVar28 = param_1[0x2f];
    *puVar15 = 10;
    puVar15[1] = CSR_BT_CM_IFACEQUEUE;
    *(undefined8 *)(puVar15 + 2) = *(undefined8 *)(lVar28 + 4);
    CsrBtCmPutMessageDownstream();
    return;
  case 0x213:
    lVar28 = *param_1;
    plVar33 = param_1 + 0x34;
    cVar9 = *(char *)(lVar28 + 4);
    sVar23 = *(short *)(lVar28 + 2);
    sVar8 = *(short *)(lVar28 + 0x10);
    CsrMutexLock(plVar33);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != sVar8)) {
      CsrMutexUnlock(plVar33);
    }
    else {
      CsrMutexUnlock(plVar33);
      plVar33 = (long *)param_1[0xca];
      if (plVar33 != (long *)0x0) {
        do {
          psVar19 = (short *)plVar33[3];
          if ((((psVar19 != (short *)0x0) && ((char)psVar19[6] == cVar9)) && (*psVar19 == sVar23))
             && ((cVar10 = CsrBtBdAddrEq((long)register0x00000008 + -0x18,psVar19 + 8),
                 cVar10 != '\0' && (lVar18 = plVar33[3], *(int *)(lVar18 + 0x24) - 1U < 3)))) {
            *(undefined1 *)((long)param_1 + 0x639) = 1;
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar28 + 8));
            if (*(int *)((long)param_1 + 0x63c) != 0) {
              if (*(int *)((long)param_1 + 0x63c) == 3) {
                *(undefined2 *)((long)param_1 + 0x1ec) = 3;
                *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
                CsrBtCmSmCancelSppRepairInd(param_1);
                *(undefined4 *)((long)param_1 + 0x63c) = 2;
                CsrBtCmRfcCommonErrorHandler(param_1,lVar18);
                return;
              }
              return;
            }
            cVar9 = CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar28 + 8));
            if (cVar9 != '\0') {
              *(undefined4 *)((long)param_1 + 0x63c) = 2;
              return;
            }
            if (*(int *)(lVar18 + 0x16c) == 0) {
              return;
            }
            *(undefined4 *)((long)param_1 + 0x63c) = 2;
            RfcDisconnectReqSend();
            *(undefined4 *)(lVar18 + 8) = *(undefined4 *)(lVar18 + 0x16c);
            return;
          }
          plVar33 = (long *)*plVar33;
        } while (plVar33 != (long *)0x0);
      }
    }
    cVar9 = cancelServiceManagerMsg
                      (param_1,*(undefined2 *)(lVar28 + 0x10),*(undefined2 *)(lVar28 + 2),
                       *(undefined8 *)(lVar28 + 8),*(undefined1 *)(lVar28 + 4),0xffffffff,
                       (long)register0x00000008 + -0x1b,(long)register0x00000008 + -0x1a);
    if (cVar9 != '\0') {
      CsrBtPortParDefault(&local_10);
      FUN_00409078(*(undefined2 *)(lVar28 + 2),*(undefined8 *)(lVar28 + 8),
                   *(undefined1 *)(lVar28 + 4),0,0,
                   CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,CONCAT11(uStack_f,local_10)
                                                               ))),uStack_8,3);
    }
    return;
  case 0x214:
    lVar28 = *param_1;
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar28 + 4),&uStack_8);
    if ((CONCAT26(uStack_2,CONCAT24(uStack_4,CONCAT22(uStack_6,uStack_8))) == 0) &&
       ((int)param_1[2] != 0x2c)) {
      lVar28 = lVar28 + 4;
      cVar9 = CsrBtBdAddrEq((long)param_1 + 0xc4,lVar28);
      if (cVar9 != '\0') {
        if ((int)param_1[2] == 0x2d) {
          dm_hci_create_connection_cancel(lVar28,0);
        }
        else {
          *(undefined1 *)((long)param_1 + 0x16) = 1;
        }
      }
    }
    return;
  case 0x215:
    lVar28 = *param_1;
    plVar33 = param_1 + 0x34;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    sVar23 = *(short *)(lVar28 + 2);
    sVar8 = *(short *)(lVar28 + 0xc);
    uStack_8 = (undefined2)uVar14;
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_4 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_2 = (undefined2)((ulong)uVar14 >> 0x30);
    CsrMutexLock(plVar33);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != 0x109)) {
      CsrMutexUnlock(plVar33);
    }
    else {
      CsrMutexUnlock(plVar33);
      plVar33 = (long *)param_1[0xd0];
      if (plVar33 != (long *)0x0) {
        do {
          psVar19 = (short *)plVar33[3];
          if ((((psVar19 != (short *)0x0) && (psVar19[5] == sVar8)) && (*psVar19 == sVar23)) &&
             ((cVar9 = CsrBtBdAddrEq(psVar19 + 0x28,&uStack_8), cVar9 != '\0' &&
              (*(int *)(plVar33[3] + 4) - 0xfU < 2)))) {
            *(undefined1 *)(param_1 + 0xd6) = 1;
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar28 + 4));
            if (*(int *)((long)param_1 + 0x6b4) == 3) {
              CsrBtCmSmCancelSppRepairInd(param_1);
              CsrBtCmL2CaConnectCfmErrorHandler(param_1,plVar33,3,0xc);
              return;
            }
            cVar9 = CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar28 + 4));
            if (cVar9 == '\0') {
              if (*(int *)((long)param_1 + 0x6b4) != 2) {
                return;
              }
              L2CA_DisconnectReq(*(undefined2 *)(plVar33[3] + 0x10));
            }
            *(undefined4 *)((long)param_1 + 0x6b4) = 4;
            return;
          }
          plVar33 = (long *)*plVar33;
        } while (plVar33 != (long *)0x0);
      }
    }
    cVar9 = cancelServiceManagerMsg
                      (param_1,0x109,*(undefined2 *)(lVar28 + 2),*(undefined8 *)(lVar28 + 4),
                       0xffffffff,*(undefined2 *)(lVar28 + 0xc),(long)&uStack_c + 1,&uStack_a);
    if (cVar9 != '\0') {
      FUN_00401044(*(undefined2 *)(lVar28 + 2),0,*(undefined2 *)(lVar28 + 0xc),0,0,
                   *(undefined8 *)(lVar28 + 4),3,0xc);
    }
    return;
  case 0x216:
    *(undefined1 *)((long)param_1 + 0x5dc) = *(undefined1 *)(*param_1 + 2);
    return;
  case 0x217:
    local_10 = (undefined1)unaff_x21;
    uStack_f = (undefined1)((ulong)unaff_x21 >> 8);
    uStack_e = (undefined2)((ulong)unaff_x21 >> 0x10);
    uStack_c = (undefined2)((ulong)unaff_x21 >> 0x20);
    uStack_a = (undefined2)((ulong)unaff_x21 >> 0x30);
    lVar28 = *param_1;
    if (*(char *)((long)param_1 + 0x1c) == '\0') {
      cVar9 = cancelDmMsg(param_1,1,*(undefined2 *)(lVar28 + 2),*(undefined8 *)(lVar28 + 4));
    }
    else {
      cVar9 = CsrBtBdAddrEq(param_1 + 0x1f,lVar28 + 4);
      if ((cVar9 != '\0') && (*(short *)((long)param_1 + 0x14) == *(short *)(lVar28 + 2))) {
        if (*(char *)((long)param_1 + 0xf5) == '\0') {
          *(undefined1 *)((long)param_1 + 0xf6) = 1;
          return;
        }
        dm_hci_remote_name_req_cancel(lVar28 + 4,0);
        return;
      }
      cVar9 = cancelDmMsg(param_1,1,*(short *)(lVar28 + 2),*(undefined8 *)(lVar28 + 4));
    }
    if (cVar9 == '\0') {
      return;
    }
    CsrBtCmReadRemoteNameCfmSend
              (param_1,*(undefined2 *)(lVar28 + 2),*(undefined8 *)(lVar28 + 4),3,0xc);
    return;
  case 0x218:
    lVar28 = *param_1;
    cVar9 = CsrBtBdAddrEq((long)param_1 + 0xc4,lVar28 + 4);
    if ((cVar9 != '\0') && ((int)param_1[2] != 0x2c)) {
      local_10 = *(undefined1 *)(lVar28 + 0xd);
      uVar14 = *(undefined8 *)(lVar28 + 4);
      uStack_c = (undefined2)uVar14;
      uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
      uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
      uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
      dm_sm_bonding_cancel_req(&local_10,*(undefined1 *)(lVar28 + 0xc),0);
      *(undefined1 *)((long)param_1 + 0x16) = 1;
    }
    return;
  case 0x219:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_io_capability_request_rsp
              (&local_10,*(undefined1 *)(lVar28 + 0x14),*(undefined1 *)(lVar28 + 0x15),
               *(undefined1 *)(lVar28 + 0x16),*(undefined8 *)(lVar28 + 0x18),
               *(undefined8 *)(lVar28 + 0x20),*(undefined2 *)(lVar28 + 0x28),0);
    return;
  case 0x21a:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_io_capability_request_neg_rsp(&local_10,*(undefined1 *)(lVar28 + 0x14),0);
    return;
  case 0x21b:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_user_confirmation_request_rsp(&local_10,0);
    return;
  case 0x21c:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_user_confirmation_request_neg_rsp(&local_10,0);
    return;
  case 0x21d:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_user_passkey_request_rsp(&local_10,*(undefined4 *)(lVar28 + 0x14),0);
    return;
  case 0x21e:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_user_passkey_request_neg_rsp(&local_10,0);
    return;
  case 0x21f:
    lVar28 = *param_1;
    uVar14 = *(undefined8 *)(lVar28 + 4);
    local_10 = *(undefined1 *)(lVar28 + 0xc);
    uStack_c = (undefined2)uVar14;
    uStack_a = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_8 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_4 = (undefined2)*(undefined4 *)(lVar28 + 0x10);
    uStack_2 = (undefined2)((uint)*(undefined4 *)(lVar28 + 0x10) >> 0x10);
    dm_sm_send_keypress_notification_req(&local_10,*(undefined1 *)(lVar28 + 0x14),0);
    return;
  case 0x220:
    plVar33 = param_1 + 0x34;
    lVar28 = *param_1;
    CsrMutexLock(plVar33);
    if ((*(short *)(lVar28 + 0xc) == *(short *)((long)param_1 + 0x114)) &&
       (*(char *)((long)param_1 + 0x19a) != '\0')) {
      CsrMutexUnlock(plVar33);
      uVar11 = (undefined2)param_1[0x3d];
      switch(uVar11) {
      case 0x101:
      case 0x107:
        if ((param_1[200] == 0) || (lVar18 = *(long *)(param_1[200] + 0x18), lVar18 == 0)) {
          CsrGeneralExceptionWithInfo
                    (&DAT_005e3b68,0x104,uVar11,"No cmRfcConnElement in CsrBtCmSmRepairResHandler",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,0x105);
        }
        else if (*(int *)((long)param_1 + 0x63c) == 3) {
          if (*(char *)(lVar28 + 0xe) == '\0') {
            *(undefined2 *)((long)param_1 + 0x1ec) = 0xc;
            *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
            *(undefined4 *)((long)param_1 + 0x63c) = 2;
            CsrBtCmRfcCommonErrorHandler(param_1,lVar18);
          }
          else {
            *(undefined4 *)((long)param_1 + 0x63c) = 0;
            returnAclConnectionElement(param_1,*(undefined8 *)(lVar18 + 0x10),&uStack_8);
            lVar28 = CONCAT26(uStack_2,CONCAT24(uStack_4,CONCAT22(uStack_6,uStack_8)));
            if ((lVar28 == 0) || ((*(byte *)(lVar28 + 0x10) >> 3 & 1) == 0)) {
              *(undefined4 *)(lVar18 + 0x24) = 2;
              CsrBtCmRfcStartInitiateConnection(param_1,lVar18);
            }
            else {
              *(undefined4 *)(lVar18 + 0x24) = 3;
              CsrBtCmDmSmAccessReqMsgSend();
            }
          }
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_005e3b68,0x104,uVar11,*(int *)((long)param_1 + 0x63c),
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,0x100);
        }
        break;
      default:
        CsrStateEventExceptionWithInfo
                  (&DAT_005e3b68,0x104,uVar11,*(undefined2 *)((long)param_1 + 0xc),
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x154);
        break;
      case 0x109:
        if (*(int *)((long)param_1 + 0x6b4) == 3) {
          lVar18 = param_1[0xd5];
          if ((lVar18 == 0) || (lVar29 = *(long *)(lVar18 + 0x18), lVar29 == 0)) {
            CsrGeneralExceptionWithInfo
                      (&DAT_005e3b68,0x104,0x109,"No cmL2caConnElement in CsrBtCmSmRepairResHandler"
                       ,
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                       ,299);
          }
          else if (*(char *)(lVar28 + 0xe) == '\0') {
            CsrBtCmL2CaConnectCfmErrorHandler(param_1,lVar18,0xc);
          }
          else {
            uVar25 = *(ushort *)(lVar29 + 0x48);
            uVar14 = *(undefined8 *)(lVar29 + 0x40);
            *(undefined4 *)((long)param_1 + 0x6b4) = 1;
            uVar11 = *(undefined2 *)(lVar29 + 0xc);
            uVar6 = *(undefined2 *)(lVar29 + 10);
            CsrMemDup(uVar14,(ulong)uVar25 << 1);
            L2CA_AutoConnectReq(0,uVar6,lVar29 + 0x50,uVar11,1,0,0,(ulong)uVar25);
          }
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_005e3b68,0x104,0x109,*(int *)((long)param_1 + 0x6b4),
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,0x130);
        }
        break;
      case 0x10f:
        if (*(int *)((long)param_1 + 0x86c) == 2) {
          lVar18 = param_1[0x10a];
          uVar14 = CsrBtBdAddrToEtherAddr(lVar18 + 4);
          uStack_6 = (undefined2)((ulong)uVar14 >> 0x10);
          uStack_8 = (undefined2)uVar14;
          uStack_4 = (undefined2)((ulong)uVar14 >> 0x20);
          if (*(char *)(lVar28 + 0xe) == '\0') {
            CsrBtCmBnepConnectErrorIndHandler
                      (param_1,*(undefined8 *)(lVar18 + 4),lVar18,1,0,0,
                       CONCAT26(uStack_2,(int6)uVar14));
          }
          else {
            *(undefined4 *)((long)param_1 + 0x86c) = 1;
            puVar15 = (undefined2 *)CsrPmemAlloc(0x10);
            uVar36 = *(undefined4 *)((long)param_1 + 0x864);
            *puVar15 = 0x103;
            *(undefined4 *)(puVar15 + 2) = uVar36;
            *(uint *)(puVar15 + 4) = CONCAT22(uStack_6,uStack_8);
            *(uint *)(puVar15 + 5) = CONCAT22(uStack_4,uStack_6);
            CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar15);
          }
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_005e3b68,0x104,0x10f,*(int *)((long)param_1 + 0x86c),
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,0x14d);
        }
      }
    }
    else {
      CsrMutexUnlock(plVar33);
      CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,0x104,(short)param_1[0x3d],*(undefined2 *)((long)param_1 + 0xc),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                 ,0x15c);
    }
    return;
  case 0x221:
    lVar18 = *param_1;
    plVar33 = param_1 + 0x34;
    lVar28 = lVar18 + 2;
    uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
    uStack_8 = (undefined2)uVar14;
    uStack_6 = (undefined2)((ulong)uVar14 >> 0x10);
    uStack_4 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_2 = (undefined2)((ulong)uVar14 >> 0x30);
    CsrMutexLock(plVar33);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != 0x10f)) {
      CsrMutexUnlock(plVar33);
    }
    else {
      iVar13 = 0;
      lVar29 = (long)param_1 + 0x6d4;
      CsrMutexUnlock(plVar33);
      do {
        cVar9 = CsrBtBdAddrEq(lVar29,&uStack_8);
        if ((cVar9 != '\0') && (*(int *)(lVar29 + -4) - 0x1cU < 3)) {
          lVar18 = (long)iVar13;
          uVar12 = *(uint *)(param_1 + lVar18 * 6 + 0xda);
          if (0x1b < uVar12) {
            if (uVar12 < 0x1e) {
              *(undefined1 *)((long)param_1 + 0x86b) = 1;
              uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
              CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar14,1);
            }
            else if ((uVar12 == 0x1e) && (*(char *)((long)param_1 + lVar18 * 0x30 + 0x6e1) == '\0'))
            {
              uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
              CsrBtCmDmCancelPageOrDetach(param_1,uVar14);
              uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
              CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar14,1);
              *(undefined1 *)((long)param_1 + 0x86b) = 1;
            }
          }
          if (*(int *)((long)param_1 + 0x86c) == 2) {
            uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar14,1);
            CsrBtCmSmCancelSppRepairInd(param_1);
            uVar14 = CsrBtBdAddrToEtherAddr((long)param_1 + lVar18 * 0x30 + 0x6d4);
            local_10 = (undefined1)uVar14;
            uStack_f = (undefined1)((ulong)uVar14 >> 8);
            uStack_e = (undefined2)((ulong)uVar14 >> 0x10);
            uStack_c = (undefined2)((ulong)uVar14 >> 0x20);
            CsrBtCmBnepConnectErrorIndHandler
                      (param_1,*(undefined8 *)((long)(param_1 + lVar18 * 6 + 0xda) + 4),
                       param_1 + lVar18 * 6 + 0xda,1,0,0,CONCAT26(uStack_a,(int6)uVar14),3);
            return;
          }
          return;
        }
        iVar13 = iVar13 + 1;
        lVar29 = lVar29 + 0x30;
      } while (iVar13 != 8);
    }
    uVar14 = CsrBtBdAddrFromEtherAddr(lVar28);
    cVar9 = cancelServiceManagerMsg
                      (param_1,0x10f,0,uVar14,0xffffffff,0xffffffff,(long)register0x00000008 + -0x11
                       ,&local_10);
    if (cVar9 != '\0') {
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((long)param_1 + 0x862),1,*(undefined8 *)(lVar18 + 2),0,0,0,
                 3);
    }
    return;
  case 0x222:
    switch(*(undefined4 *)((undefined2 *)*param_1 + 2)) {
    case 0:
      *(undefined1 *)((long)param_1 + 0x5dc) = 0;
      *(undefined1 *)((long)param_1 + 0x5dd) = 1;
      *(undefined1 *)((long)param_1 + 0x5de) = 0;
      return;
    case 1:
      *(undefined1 *)((long)param_1 + 0x5dc) = 1;
      *(undefined1 *)((long)param_1 + 0x5dd) = 1;
      return;
    case 2:
      *(undefined1 *)((long)param_1 + 0x5dd) = 0;
      return;
    case 3:
      *(undefined1 *)((long)param_1 + 0x5de) = 1;
      return;
    case 4:
      *(undefined1 *)((long)param_1 + 0x5dd) = 1;
      return;
    case 5:
      *(undefined1 *)((long)param_1 + 0x5de) = 0;
      return;
    case 6:
      *(undefined1 *)((long)param_1 + 0x5dc) = 1;
      return;
    case 7:
      *(undefined1 *)((long)param_1 + 0x5dc) = 0;
      return;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,0x104,*(undefined2 *)*param_1,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_switch_role_handler.c"
                 ,0x19e);
      return;
    }
  case 0x223:
    lVar28 = *param_1;
    uVar12 = *(uint *)(lVar28 + 4) & 0x1ffff;
    puVar15 = (undefined2 *)
              CsrBtUtilBllFindDataPointer
                        (param_1[0xbc],lVar28 + 2,CsrBtUtilBllCompareDataUint16FuncType);
    if (uVar12 == 0) {
      lVar18 = CsrBtUtilBllFreeLinkedListEntryByDataPointer
                         (param_1[0xbc],puVar15,CsrBtUtilBllPfreeWrapper);
      param_1[0xbc] = lVar18;
      uVar11 = *(undefined2 *)(lVar28 + 2);
      puVar15 = (undefined2 *)CsrPmemAlloc(8);
      *puVar15 = 0x871d;
      *(undefined4 *)(puVar15 + 2) = 0;
      CsrSchedMessagePut(uVar11,0x104,puVar15);
      return;
    }
    if (puVar15 == (undefined2 *)0x0) {
      puVar15 = (undefined2 *)CsrPmemAlloc(0xc);
      lVar18 = param_1[0xbc];
      *(undefined4 *)(puVar15 + 2) = 0;
      lVar18 = CsrBtUtilBllCreateNewEntry(lVar18,puVar15,0xc);
      param_1[0xbc] = lVar18;
    }
    uVar11 = *(undefined2 *)(lVar28 + 2);
    uVar27 = 0;
    *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(lVar28 + 8);
    *puVar15 = uVar11;
    uVar3 = *(uint *)(puVar15 + 2);
    puVar17 = (undefined2 *)CsrPmemAlloc(8);
    *puVar17 = 0x871d;
    *(uint *)(puVar17 + 2) = uVar12 | uVar3;
    CsrSchedMessagePut(uVar11,0x104,puVar17);
    uVar11 = *(undefined2 *)(lVar28 + 2);
    uVar1 = uVar12 & (*(uint *)(puVar15 + 2) ^ 0xffffffff);
    if (*(uint *)(puVar15 + 2) == 0) {
      uVar1 = uVar12;
    }
    do {
      if ((uVar1 >> (ulong)(uVar27 & 0x1f) & 1) != 0) {
        uVar34 = 1 << (ulong)(uVar27 & 0x1f) & uVar1;
        if (uVar34 == 0x80) {
          for (plVar33 = (long *)param_1[0xca]; plVar33 != (long *)0x0; plVar33 = (long *)*plVar33)
          {
            lVar28 = plVar33[3];
            if (((lVar28 != 0) && (*(int *)(lVar28 + 0x24) == 0xc)) &&
               (1 < (ushort)(*(short *)(lVar28 + 0x11a) + 2U))) {
              uVar25 = (ushort)uStack_b8 >> 8;
              uStack_b8 = CONCAT11((char)uVar25,*(undefined1 *)(lVar28 + 0x140));
              uStack_c0 = *(undefined2 *)(lVar28 + 0x13e);
              uStack_c8 = *(undefined2 *)(lVar28 + 0x13c);
              uVar25 = (ushort)uStack_d0 >> 8;
              uStack_d0 = CONCAT11((char)uVar25,*(undefined1 *)(lVar28 + 0x13b));
              FUN_003fe994(param_1,uVar11,*(undefined1 *)(lVar28 + 0x118),*(short *)(lVar28 + 0x11a)
                           ,*(undefined8 *)(lVar28 + 0x10),*(undefined1 *)(lVar28 + 0x138),
                           *(undefined1 *)(lVar28 + 0x139),*(undefined1 *)(lVar28 + 0x13a));
            }
          }
        }
        else if (uVar34 < 0x81) {
          if (uVar34 == 8) {
            plVar33 = param_1 + 0x45;
            uVar34 = 0;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if (cVar9 == '\0') {
                FUN_003fe7ac(uVar11,*(undefined8 *)((long)param_1 + (ulong)uVar34 * 0x7c + 0x228),
                             *(undefined1 *)((long)plVar33 + 0x3e),0,0xc);
              }
              uVar34 = uVar34 + 1;
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (uVar34 != 8);
          }
          else if (uVar34 < 9) {
            if (uVar34 == 2) {
              plVar33 = param_1 + 0x45;
              uVar34 = 0;
              do {
                cVar9 = CsrBtBdAddrEqZero(plVar33);
                if (cVar9 == '\0') {
                  FUN_003fe6b4(uVar11,0,0xc,
                               *(undefined8 *)((long)param_1 + (ulong)uVar34 * 0x7c + 0x228),
                               *(undefined1 *)((long)plVar33 + 0x44),(int)plVar33[2],
                               (short)plVar33[7]);
                }
                uVar34 = uVar34 + 1;
                plVar33 = (long *)((long)plVar33 + 0x7c);
              } while (uVar34 != 8);
            }
            else if (uVar34 == 4) {
              for (plVar33 = (long *)param_1[0xca]; plVar33 != (long *)0x0;
                  plVar33 = (long *)*plVar33) {
                lVar28 = plVar33[3];
                if (((lVar28 != 0) && (*(int *)(lVar28 + 0x24) == 0xc)) &&
                   (1 < (ushort)(*(short *)(lVar28 + 0x11a) + 2U))) {
                  uStack_b0 = 0xc;
                  uStack_b8 = 0;
                  uVar25 = (ushort)uStack_c0 >> 8;
                  uStack_c0 = CONCAT11((char)uVar25,*(undefined1 *)(lVar28 + 0x140));
                  uStack_c8 = *(undefined2 *)(lVar28 + 0x13e);
                  uStack_d0 = *(undefined2 *)(lVar28 + 0x13c);
                  FUN_003fe510(param_1,uVar11,*(undefined1 *)(lVar28 + 0x118),
                               *(short *)(lVar28 + 0x11a),*(undefined8 *)(lVar28 + 0x10),
                               *(undefined1 *)(lVar28 + 0x138),*(undefined1 *)(lVar28 + 0x139),
                               *(undefined1 *)(lVar28 + 0x13a));
                }
              }
            }
            else if (uVar34 == 1) {
              CsrBtCmPropgateBlueCoreInitializedEvents(param_1,uVar11,0,0);
            }
          }
          else if (uVar34 == 0x20) {
            plVar33 = param_1 + 0x45;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if (cVar9 == '\0') {
                uVar6 = *(undefined2 *)((long)plVar33 + 0x34);
                lVar28 = *plVar33;
                uVar7 = *(undefined2 *)((long)plVar33 + 6);
                puVar17 = (undefined2 *)CsrPmemAlloc(0x10);
                puVar17[6] = uVar6;
                *puVar17 = 0x8726;
                *(int *)(puVar17 + 2) = (int)lVar28;
                *(char *)(puVar17 + 4) = (char)((ulong)lVar28 >> 0x20);
                puVar17[5] = uVar7;
                CsrSchedMessagePut(uVar11,0x104,puVar17);
              }
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (plVar33 != param_1 + 0xc1);
          }
          else if (uVar34 == 0x40) {
            plVar33 = param_1 + 0x45;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if (cVar9 == '\0') {
                uVar36 = *(undefined4 *)((long)plVar33 + 0x14);
                lVar28 = *plVar33;
                uVar31 = *(undefined1 *)((long)plVar33 + 4);
                uVar6 = *(undefined2 *)((long)plVar33 + 6);
                lVar18 = plVar33[9];
                puVar17 = (undefined2 *)CsrPmemAlloc(0x14);
                *puVar17 = 0x8730;
                *(int *)(puVar17 + 2) = (int)lVar28;
                *(undefined1 *)(puVar17 + 4) = uVar31;
                puVar17[5] = uVar6;
                *(undefined4 *)(puVar17 + 6) = uVar36;
                *(char *)(puVar17 + 8) = (char)lVar18;
                CsrSchedMessagePut(uVar11,0x104,puVar17);
              }
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (plVar33 != param_1 + 0xc1);
          }
          else if (uVar34 == 0x10) {
            plVar33 = param_1 + 0x45;
            uVar34 = 0;
            plVar35 = plVar33;
            do {
              while (cVar9 = CsrBtBdAddrEqZero(plVar35), cVar9 == '\0') {
                uVar22 = (ulong)uVar34;
                puVar20 = (undefined1 *)((long)plVar35 + 0x47);
                puVar17 = (undefined2 *)((long)plVar35 + 0x36);
                uVar34 = uVar34 + 1;
                plVar35 = (long *)((long)plVar35 + 0x7c);
                FUN_003fe738(uVar11,*(undefined8 *)((long)param_1 + uVar22 * 0x7c + 0x228),*puVar17,
                             *puVar20,0,0xc);
                if (uVar34 == 8) goto LAB_003ff6f0;
              }
              uVar34 = uVar34 + 1;
              plVar35 = (long *)((long)plVar35 + 0x7c);
            } while (uVar34 != 8);
LAB_003ff6f0:
            uVar34 = 0;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if ((cVar9 == '\0') && ((char)plVar33[-6] != '\0')) {
                FUN_003fe818(uVar11,*(undefined8 *)((long)param_1 + (ulong)uVar34 * 0x7c + 0x228),0,
                             0xc,*(undefined2 *)((long)plVar33 + -0x2e),
                             *(undefined2 *)((long)plVar33 + -0x2c),
                             *(undefined2 *)((long)plVar33 + -0x2a),(short)plVar33[-5]);
              }
              uVar34 = uVar34 + 1;
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (uVar34 != 8);
          }
        }
        else if (uVar34 == 0x800) {
          CsrBtCmPropagateInquiryPageEvents(param_1,uVar11,0,0);
        }
        else if (uVar34 < 0x801) {
          if (uVar34 == 0x200) {
            plVar33 = param_1 + 0x45;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if ((cVar9 == '\0') && (cVar9 = *(char *)((long)plVar33 + 0x46), cVar9 != -1)) {
                lVar28 = plVar33[6];
                lVar18 = *plVar33;
                uVar6 = *(undefined2 *)((long)plVar33 + 6);
                uVar7 = *(undefined2 *)((long)plVar33 + 0x32);
                puVar17 = (undefined2 *)CsrPmemAlloc(0x18);
                *puVar17 = 0x8733;
                *(char *)(puVar17 + 6) = cVar9;
                puVar17[10] = 0xc;
                *(int *)(puVar17 + 2) = (int)lVar18;
                *(char *)(puVar17 + 4) = (char)((ulong)lVar18 >> 0x20);
                puVar17[5] = uVar6;
                puVar17[7] = (short)lVar28;
                puVar17[8] = uVar7;
                puVar17[9] = 0;
                CsrSchedMessagePut(uVar11,0x104,puVar17);
              }
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (plVar33 != param_1 + 0xc1);
          }
          else if (uVar34 == 0x400) {
            plVar33 = param_1 + 0x45;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if ((cVar9 == '\0') && (plVar35 = (long *)param_1[0xd0], plVar35 != (long *)0x0)) {
                cVar9 = '\0';
                do {
                  while ((((lVar28 = plVar35[3], lVar28 != 0 && (*(int *)(lVar28 + 4) == 0x19)) &&
                          (cVar10 = CsrBtBdAddrEq(plVar33,lVar28 + 0x50), cVar10 != '\0')) &&
                         (*(int *)(plVar35[3] + 0x80) == 4))) {
                    lVar28 = *plVar33;
                    uVar6 = *(undefined2 *)((long)plVar33 + 6);
                    puVar17 = (undefined2 *)CsrPmemAlloc(0x14);
                    *(char *)(puVar17 + 6) = cVar9;
                    *puVar17 = 0x8734;
                    puVar17[5] = uVar6;
                    *(int *)(puVar17 + 2) = (int)lVar28;
                    *(char *)(puVar17 + 4) = (char)((ulong)lVar28 >> 0x20);
                    *(undefined4 *)(puVar17 + 8) = 0;
                    CsrSchedMessagePut(uVar11,0x104,puVar17);
                    plVar35 = (long *)*plVar35;
                    cVar9 = cVar9 + '\x01';
                    if (plVar35 == (long *)0x0) goto LAB_003ffb78;
                  }
                  plVar35 = (long *)*plVar35;
                } while (plVar35 != (long *)0x0);
              }
LAB_003ffb78:
              plVar33 = (long *)((long)plVar33 + 0x7c);
            } while (plVar33 != param_1 + 0xc1);
          }
          else if (uVar34 == 0x100) {
            plVar33 = param_1 + 0x45;
            uVar34 = 0;
            do {
              cVar9 = CsrBtBdAddrEqZero(plVar33);
              if ((cVar9 == '\0') && (*(char *)((long)plVar33 + 0x43) != '\0')) {
                FUN_003fe924(uVar11,*(undefined8 *)((long)param_1 + (ulong)uVar34 * 0x7c + 0x228),
                             (long)plVar33 + -0x26,0,0xc);
              }
              plVar33 = (long *)((long)plVar33 + 0x7c);
              uVar34 = uVar34 + 1;
            } while (plVar33 != param_1 + 0xc1);
          }
        }
        else if (uVar34 == 0x2000) {
          plVar33 = param_1 + 0x45;
          uVar34 = 0;
          do {
            cVar9 = CsrBtBdAddrEqZero(plVar33);
            if (cVar9 == '\0') {
              FUN_003fe8a0(uVar11,*(undefined8 *)((long)param_1 + (ulong)uVar34 * 0x7c + 0x228),0,0,
                           (short)plVar33[8],0,0xc);
            }
            uVar34 = uVar34 + 1;
            plVar33 = (long *)((long)plVar33 + 0x7c);
          } while (uVar34 != 8);
        }
        else if (uVar34 < 0x2001) {
          if (uVar34 == 0x1000) {
            CsrBtCmPropagateLeScanEvent(param_1,uVar11,param_1 + 0x10f,0);
            CsrBtCmPropagateLeAdvertisingEvent(param_1,uVar11,(long)param_1 + 0x87e,0);
            for (plVar33 = (long *)param_1[0x111]; plVar33 != (long *)0x0;
                plVar33 = (long *)*plVar33) {
              CsrBtCmPropagateLeConnectionEvent(param_1,uVar11,plVar33 + 1,0);
            }
          }
        }
        else if (uVar34 == 0x4000) {
          if (param_1[0x2c] != 0) {
            CsrBtCmPropagateLocalNameChangeEvent(param_1,uVar11,param_1[0x2c],0);
          }
        }
        else if (uVar34 == 0x10000) {
          uStack_4 = 0xc;
          uStack_2 = 0;
          CsrBtCmPropgateBlueCoreDeInitializedEvents(param_1,uVar11,&uStack_2,&uStack_4);
        }
      }
      uVar27 = uVar27 + 1;
      if (uVar27 == 0x12) {
        *(uint *)(puVar15 + 2) = uVar12 | uVar3;
        return;
      }
    } while( true );
  case 0x224:
    lVar28 = *param_1;
    local_10 = (undefined1)unaff_x23;
    uStack_f = (undefined1)((ulong)unaff_x23 >> 8);
    uStack_e = (undefined2)((ulong)unaff_x23 >> 0x10);
    uStack_c = (undefined2)((ulong)unaff_x23 >> 0x20);
    uStack_a = (undefined2)((ulong)unaff_x23 >> 0x30);
    if ((*(uint *)(lVar28 + 0xc) & 1) == 0) {
      uVar11 = FUN_003f3ee0(param_1,*(undefined8 *)(lVar28 + 4),0);
    }
    else {
      uVar11 = FUN_003f3ee0(param_1,*(undefined8 *)(lVar28 + 4),1);
    }
    uVar6 = *(undefined2 *)(lVar28 + 2);
    uVar36 = *(undefined4 *)(lVar28 + 4);
    uVar31 = *(undefined1 *)(lVar28 + 8);
    uVar7 = *(undefined2 *)(lVar28 + 10);
    puVar15 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined4 *)(puVar15 + 2) = uVar36;
    *(undefined1 *)(puVar15 + 4) = uVar31;
    puVar15[5] = uVar7;
    puVar15[6] = uVar11;
    *puVar15 = 0x8728;
    puVar15[7] = 0xc;
    CsrSchedMessagePut(uVar6,0x104,puVar15);
    return;
  case 0x225:
    L2CA_UnRegisterReq(*(undefined2 *)(*param_1 + 4),CSR_BT_CM_IFACEQUEUE);
    return;
  case 0x226:
    lVar28 = *param_1;
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar28 + 8),&uStack_8);
    if (CONCAT26(uStack_2,CONCAT24(uStack_4,CONCAT22(uStack_6,uStack_8))) == 0) {
      FUN_003fc6ec(*(undefined2 *)(lVar28 + 2),4,0xc,*(undefined8 *)(lVar28 + 8));
      return;
    }
    CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
              (param_1,*(undefined2 *)(lVar28 + 2),*(undefined2 *)(lVar28 + 4));
    return;
  }
  lVar28 = *param_1;
  puVar20 = auStack_28e + -10;
  bVar5 = *(byte *)(lVar28 + 0xc);
  *(byte *)((long)param_1 + 0x104) = bVar5;
  tbdaddr_copy_from_public_bd_addr(puVar20,lVar28 + 4);
  if (((bVar5 & 0xf7) == 0) || (uVar14 = 0x4000, bVar5 == 5)) {
    uVar14 = 0x4004;
    if (*(long *)(lVar28 + 0x10) == 0) goto LAB_003f7df8;
LAB_003f7d70:
    cVar9 = ap_is_log_enable();
    if ((cVar9 == '\0') || (iVar13 = get_log_level(), iVar13 < 2)) goto LAB_003f7d7c;
    auStack_240[0] = 0;
    auStack_240[1] = 0;
    auStack_240[2] = 0;
    auStack_240[3] = 0;
    auStack_240[4] = 0;
    auStack_240[5] = 0;
    auStack_240[6] = 0;
    auStack_240[7] = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&tStack_278);
    snprintf((char *)auStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
             (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
             (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s has link key%s",auStack_240,"goc Stack",
            "CsrBtCmSmLinkKeyRequestResHandler","\n");
    pcVar24 = "[%s]: [I][%s] : %s has link key";
  }
  else {
    if (*(long *)(lVar28 + 0x10) != 0) goto LAB_003f7d70;
LAB_003f7df8:
    cVar9 = ap_is_log_enable();
    if ((cVar9 == '\0') || (iVar13 = get_log_level(), iVar13 < 2)) goto LAB_003f7d7c;
    auStack_240[0] = 0;
    auStack_240[1] = 0;
    auStack_240[2] = 0;
    auStack_240[3] = 0;
    auStack_240[4] = 0;
    auStack_240[5] = 0;
    auStack_240[6] = 0;
    auStack_240[7] = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&tStack_278);
    snprintf((char *)auStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
             (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
             (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s the link key is null%s",auStack_240,"goc Stack",
            "CsrBtCmSmLinkKeyRequestResHandler","\n");
    pcVar24 = "[%s]: [I][%s] : %s the link key is null";
  }
  snprintf(acStack_200,0x200,pcVar24,auStack_240,"goc Stack","CsrBtCmSmLinkKeyRequestResHandler");
  printf_file_limit_size(acStack_200);
LAB_003f7d7c:
  if ((bVar5 == 0xfe) || (*(long *)(lVar28 + 0x10) == 0)) {
    dm_sm_key_request_neg_rsp(puVar20,1,0);
    return;
  }
  puVar16 = (ushort *)CsrPmemAlloc(0x12);
  puVar26 = *(undefined8 **)(lVar28 + 0x10);
  *puVar16 = (ushort)bVar5;
  uVar30 = puVar26[1];
  *(undefined8 *)(puVar16 + 1) = *puVar26;
  *(undefined8 *)(puVar16 + 5) = uVar30;
  dm_sm_key_request_rsp(puVar20,uVar14,1,puVar16,0);
  CsrPmemFree(*(undefined8 *)(lVar28 + 0x10));
  *(undefined8 *)(lVar28 + 0x10) = 0;
  return;
}

