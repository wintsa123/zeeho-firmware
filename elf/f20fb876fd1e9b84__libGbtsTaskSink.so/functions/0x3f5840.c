// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmSignalHandler
// address: 0x3f5840
// body: available
// range: 0x3f5840-0x3f58c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f58c0 to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmDmSignalHandler(long *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  FILE *__stream;
  uint3 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  ushort uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte bVar15;
  char cVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined4 *puVar25;
  undefined2 *puVar26;
  ulong uVar27;
  undefined8 uVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  ushort *puVar32;
  char cVar33;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_stack_fffffffffffffd20;
  long lStack_290;
  timeval tStack_288;
  tm tStack_278;
  char acStack_240 [528];
  undefined4 local_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  ushort uStack_a;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar22 = (undefined4)((ulong)in_stack_fffffffffffffd20 >> 0x20);
  local_10 = (uint)unaff_x21;
  uStack_c = (undefined1)((ulong)unaff_x21 >> 0x20);
  uStack_b = (undefined1)((ulong)unaff_x21 >> 0x28);
  uStack_a = (ushort)((ulong)unaff_x21 >> 0x30);
  puVar32 = (ushort *)*param_1;
  uVar4 = *puVar32;
  if ((0x4b < uVar4) ||
     ((&switchD_003f5894::switchdataD_006e9148)[(int)(uint)uVar4] == (undefined *)0x0)) {
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,0x104,uVar4,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_provider.c"
               ,0x126);
    return;
  }
  CsrBtCmDmLockQueueex();
  uVar14 = uStack_4;
  uVar13 = uStack_8;
  uVar4 = uStack_a;
  uVar10 = uStack_b;
  uVar8 = uStack_c;
  uVar30 = local_10;
  uVar7 = local_10._1_3_;
  uStack_c = (undefined1)((ulong)unaff_x29 >> 0x20);
  uVar9 = uStack_c;
  uStack_b = (undefined1)((ulong)unaff_x29 >> 0x28);
  uVar11 = uStack_b;
  uStack_a = (ushort)((ulong)unaff_x29 >> 0x30);
  uVar12 = uStack_a;
  local_10 = (uint)unaff_x29;
  uVar21 = local_10;
  uStack_8 = (undefined4)unaff_x30;
  uStack_4 = (undefined4)((ulong)unaff_x30 >> 0x20);
  uStack_c = (undefined1)((ulong)unaff_x19 >> 0x20);
  uStack_b = (undefined1)((ulong)unaff_x19 >> 0x28);
  uStack_a = (ushort)((ulong)unaff_x19 >> 0x30);
  local_10 = (uint)unaff_x19;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*puVar32) {
  case 0:
    lVar23 = *param_1;
    uVar24 = *(undefined8 *)(lVar23 + 8);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar23 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_change_local_name(uVar24,0);
    CsrPmemFree(param_1[0x2c]);
    lVar31 = CsrStrDup(*(undefined8 *)(lVar23 + 8));
    lVar29 = param_1[0x23];
    param_1[0x2c] = lVar31;
    if (lVar29 != 0) {
      CsrPmemFree(*(undefined8 *)(lVar29 + 0x28));
      uVar24 = CsrStrDup(*(undefined8 *)(lVar23 + 8));
      *(undefined8 *)(lVar29 + 0x28) = uVar24;
    }
    CsrBtCmFreeDownstreamMessageContents(0x104,lVar23);
    return;
  case 1:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    *(undefined1 *)((long)param_1 + 0x1c) = 1;
    param_1[0x1f] = *(long *)(*param_1 + 4);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      __stream = _stdout;
      bVar15 = *(byte *)((long)param_1 + 0x5de);
      cVar16 = CsrBtCmDmAclMarkForMss(param_1,param_1 + 0x1f);
      fprintf(__stream,"[%s]: [I][%s] : BtCmReadRemoteNameReqHandler in doMssBeforeRnr:%d,%d%s",
              acStack_240,"goc Stack",(ulong)bVar15,(ulong)(cVar16 != -1),"\n");
      bVar15 = *(byte *)((long)param_1 + 0x5de);
      cVar16 = CsrBtCmDmAclMarkForMss(param_1,param_1 + 0x1f);
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : BtCmReadRemoteNameReqHandler in doMssBeforeRnr:%d,%d",
               acStack_240,"goc Stack",(ulong)bVar15,(ulong)(cVar16 != -1));
      printf_file_limit_size(pcVar1);
    }
    if ((*(char *)((long)param_1 + 0x5de) == '\0') ||
       (cVar16 = CsrBtCmDmAclMarkForMss(param_1,param_1 + 0x1f), cVar16 == -1)) {
      CsrBtCmReadRemoteNameSetup(param_1);
      return;
    }
    CsrBtCmDmAclProcessNextMarkedForMss(param_1);
    return;
  case 2:
    lVar23 = *param_1;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    lVar31 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar23 + 8);
    if (lVar31 == 0) {
      CsrBtCmDmLocalQueueHandler();
      uVar5 = *(undefined2 *)(lVar23 + 2);
      puVar26 = (undefined2 *)CsrPmemAlloc(0x1c);
      *(undefined4 *)(puVar26 + 2) = 0;
      *puVar26 = 0x8005;
      puVar26[0xb] = 4;
      puVar26[0xc] = 0xc;
      puVar26[9] = 0xffff;
      *(undefined1 *)(puVar26 + 10) = 0;
      *(undefined1 *)(puVar26 + 8) = 0;
      *(undefined1 *)(puVar26 + 4) = 0;
      puVar26[6] = 0;
      *(undefined1 *)((long)puVar26 + 9) = 0;
      puVar26[7] = 0;
      *(undefined1 *)(puVar26 + 5) = 0;
      CsrSchedMessagePut(uVar5,0x104,puVar26);
      return;
    }
    puVar26 = *(undefined2 **)(lVar31 + 0x18);
    returnAclConnectionElement(param_1,*(undefined8 *)(puVar26 + 8),&lStack_290);
    if (lStack_290 == 0) {
      uVar22 = 4;
LAB_0040c8d8:
      CsrBtCmScoFreePacketTypeArray(puVar26 + 0x98);
      CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,uVar22,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    sVar17 = CsrBtCmScoCreatePacketTypeArray
                       (param_1,lVar23 + 0x10,*(undefined2 *)(lVar23 + 0xc),
                        *(undefined8 *)(puVar26 + 8),puVar26 + 0x98);
    if (sVar17 == 0) {
      uVar22 = 4;
      if (lStack_290 != 0) {
        uVar22 = 0xe;
      }
      goto LAB_0040c8d8;
    }
    if (puVar26[0x8d] != -1) {
      uVar21 = 0xd;
      if (*(int *)(puVar26 + 0x12) != 0xc) {
        uVar21 = 4;
      }
LAB_0040c88c:
      CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,uVar21,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    uVar21 = 4;
    if (*(int *)(puVar26 + 0x12) != 0xc) goto LAB_0040c88c;
    if (*(char *)(puVar26 + 0x14) == '\x03') {
      uVar21 = 1;
      goto LAB_0040c88c;
    }
    bVar15 = returnNumberOfScoConnection(param_1);
    if (2 < bVar15) {
      CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,0x11,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    bVar15 = *(byte *)(lVar23 + 4);
    if ((byte)(bVar15 + 2) < 2) {
      if (bVar15 == 0xfe) {
        *(undefined1 *)(puVar26 + 0x96) = 0;
        goto LAB_0040ca48;
      }
    }
    else {
      uVar30 = (uint)bVar15;
      if ((uVar30 == 0) ||
         ((uVar30 < 5 && (*(short *)((long)param_1 + (long)(int)(uVar30 - 1) * 2 + 0xdc) == -1)))) {
        *(byte *)(puVar26 + 0x96) = bVar15;
        goto LAB_0040ca48;
      }
    }
    if ((*(char *)(lVar23 + 5) == '\0') && (bVar15 != 0xff)) {
      CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,0x10,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    bVar15 = CsrBtCmDmFindFreePcmSlot(param_1);
    *(byte *)(puVar26 + 0x96) = bVar15;
    if (4 < bVar15) {
      CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,0xf,0xc);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
LAB_0040ca48:
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(lVar31 + 0x10);
    if (*(char *)(puVar26 + 0x96) != '\0') {
      cVar16 = ap_is_log_enable();
      if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
        pcVar1 = acStack_240 + 0x40;
        acStack_240[0] = '\0';
        acStack_240[1] = '\0';
        acStack_240[2] = '\0';
        acStack_240[3] = '\0';
        acStack_240[4] = '\0';
        acStack_240[5] = '\0';
        acStack_240[6] = '\0';
        acStack_240[7] = '\0';
        acStack_240[8] = '\0';
        acStack_240[9] = '\0';
        acStack_240[10] = '\0';
        acStack_240[0xb] = '\0';
        acStack_240[0xc] = '\0';
        acStack_240[0xd] = '\0';
        acStack_240[0xe] = '\0';
        acStack_240[0xf] = '\0';
        acStack_240[0x10] = '\0';
        acStack_240[0x11] = '\0';
        acStack_240[0x12] = '\0';
        acStack_240[0x13] = '\0';
        acStack_240[0x14] = '\0';
        acStack_240[0x15] = '\0';
        acStack_240[0x16] = '\0';
        acStack_240[0x17] = '\0';
        acStack_240[0x18] = '\0';
        acStack_240[0x19] = '\0';
        acStack_240[0x1a] = '\0';
        acStack_240[0x1b] = '\0';
        acStack_240[0x1c] = '\0';
        acStack_240[0x1d] = '\0';
        acStack_240[0x1e] = '\0';
        acStack_240[0x1f] = '\0';
        acStack_240[0x20] = '\0';
        acStack_240[0x21] = '\0';
        acStack_240[0x22] = '\0';
        acStack_240[0x23] = '\0';
        acStack_240[0x24] = '\0';
        acStack_240[0x25] = '\0';
        acStack_240[0x26] = '\0';
        acStack_240[0x27] = '\0';
        acStack_240[0x28] = '\0';
        acStack_240[0x29] = '\0';
        acStack_240[0x2a] = '\0';
        acStack_240[0x2b] = '\0';
        acStack_240[0x2c] = '\0';
        acStack_240[0x2d] = '\0';
        acStack_240[0x2e] = '\0';
        acStack_240[0x2f] = '\0';
        acStack_240[0x30] = '\0';
        acStack_240[0x31] = '\0';
        acStack_240[0x32] = '\0';
        acStack_240[0x33] = '\0';
        acStack_240[0x34] = '\0';
        acStack_240[0x35] = '\0';
        acStack_240[0x36] = '\0';
        acStack_240[0x37] = '\0';
        acStack_240[0x38] = '\0';
        acStack_240[0x39] = '\0';
        acStack_240[0x3a] = '\0';
        acStack_240[0x3b] = '\0';
        acStack_240[0x3c] = '\0';
        acStack_240[0x3d] = '\0';
        acStack_240[0x3e] = '\0';
        acStack_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&tStack_278);
        snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                 (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                 (ulong)(uint)tStack_278.tm_min,CONCAT44(uVar22,tStack_278.tm_sec),
                 tStack_288.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : BtCmDmScoConnectReqHandler set pcmSlot[%d] pcmSlot SCOBUSY_ACCEPT%s"
                ,acStack_240,"goc Stack",(ulong)*(byte *)(puVar26 + 0x96),"\n");
        snprintf(pcVar1,0x200,
                 "[%s]: [I][%s] : BtCmDmScoConnectReqHandler set pcmSlot[%d] pcmSlot SCOBUSY_ACCEPT"
                 ,acStack_240,"goc Stack",(ulong)*(byte *)(puVar26 + 0x96));
        printf_file_limit_size(pcVar1);
      }
      *(undefined2 *)((long)param_1 + (long)(int)(*(byte *)(puVar26 + 0x96) - 1) * 2 + 0xdc) =
           0xfffe;
    }
    if (((*(char *)(lStack_290 + 0x6e) == '\0') ||
        (cVar16 = CsrBtCmRoleSwitchBeforeScoSetupNeeded(param_1), cVar16 == '\0')) ||
       (cVar16 = CsrBtCmRoleSwitchAllowedByUpperLayer(lStack_290), cVar16 == '\0')) {
      *(undefined1 *)(param_1 + 0x3a) = 0;
      *(undefined8 *)((long)param_1 + 0xd4) = *(undefined8 *)(puVar26 + 8);
      CsrBtCmRfcScoConnectReqHandler(param_1);
      return;
    }
    *(undefined1 *)((long)param_1 + 0x5d9) = 0;
    *(undefined1 *)((long)param_1 + 0x35) = *(undefined1 *)(puVar26 + 0x14);
    CsrBtCmDmClearRoleCheckedFlag(param_1);
    if (*(char *)(puVar26 + 0x14) == '\0') {
      *(undefined1 *)(param_1 + 0x3a) = 0;
      *(undefined1 *)((long)param_1 + 0x36) = 1;
      *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(puVar26 + 8);
      dm_hci_switch_role(puVar26 + 8,0,0);
      return;
    }
    if (*(char *)(puVar26 + 0x14) == '\x02') {
      *(undefined4 *)(param_1 + 0x10) = 4;
      *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(puVar26 + 8);
      *(undefined1 *)((long)param_1 + 0x34) = 0;
      dm_hci_exit_sniff_mode(puVar26 + 8,0);
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0xff;
    CsrBtCmDmScoConnectCfmMsgSend(*puVar26,*(undefined4 *)(puVar26 + 4),0,0,2,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 3:
    lVar23 = *param_1;
    lVar31 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar23 + 4);
    if (lVar31 == 0) {
      uVar5 = *(undefined2 *)(lVar23 + 2);
      puVar26 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar26 = 0x8708;
      puVar26[5] = 4;
      puVar26[6] = 0xc;
      *(undefined4 *)(puVar26 + 2) = 0;
      puVar26[4] = 0;
      CsrSchedMessagePut(uVar5,0x104,puVar26);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    uVar4 = *(ushort *)(*(long *)(lVar31 + 0x18) + 0x11a);
    if (uVar4 < 0xfffe) {
      dm_sync_renegotiate_req
                (uVar4,*(undefined2 *)(lVar23 + 10),*(undefined1 *)(lVar23 + 0xc),
                 *(undefined2 *)(lVar23 + 8));
      return;
    }
    CsrBtCmDmScoRenegotiateCfmMsgSend(*(long *)(lVar31 + 0x18),1,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 4:
    uStack_8 = (undefined4)unaff_x20;
    uStack_4 = (undefined4)((ulong)unaff_x20 >> 0x20);
    lVar23 = *param_1;
    lVar31 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar23 + 4);
    if ((lVar31 == 0) || (lVar29 = *(long *)(lVar31 + 0x18), 0xfffd < *(ushort *)(lVar29 + 0x11a)))
    {
      CsrBtCmDmLocalQueueHandler();
      FUN_0040c1a8(*(undefined2 *)(lVar23 + 2),*(undefined4 *)(lVar23 + 4),0xffffffff,1,2);
      return;
    }
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(lVar31 + 0x10);
    uVar5 = *(undefined2 *)(lVar29 + 0x11a);
    *(undefined2 *)((long)param_1 + 0x32) = uVar5;
    dm_sync_disconnect_req(uVar5,0x13);
    return;
  case 5:
    *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    iVar18 = CsrBtCmReturnClassOfdevice();
    bVar15 = returnConnectAbleParameters(param_1);
    uVar30 = (uint)bVar15;
    iVar19 = ap_get_module();
    if ((iVar19 == 0x8b01) && ((char)param_1[0x1d] == '\0')) {
      uVar30 = 0;
    }
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar19 = get_log_level(), 1 < iVar19)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s currentChipScanMode:%d, mode:%d%s",acStack_240,"goc Stack"
              ,"CsrBtCmWriteClassOfDeviceReqHandler",(ulong)*(byte *)(param_1 + 0x1d),(ulong)uVar30,
              "\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s currentChipScanMode:%d, mode:%d",acStack_240,
               "goc Stack","CsrBtCmWriteClassOfDeviceReqHandler",(ulong)*(byte *)(param_1 + 0x1d),
               (ulong)uVar30);
      printf_file_limit_size(pcVar1);
    }
    if (*(int *)((long)param_1 + 0xe4) != iVar18) {
      *(int *)((long)param_1 + 0x54) = iVar18;
      dm_hci_write_class_of_device(iVar18,0);
      return;
    }
    if (*(byte *)(param_1 + 0x1d) == uVar30) {
      cVar16 = ap_is_log_enable();
      if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
        pcVar1 = acStack_240 + 0x40;
        acStack_240[0] = '\0';
        acStack_240[1] = '\0';
        acStack_240[2] = '\0';
        acStack_240[3] = '\0';
        acStack_240[4] = '\0';
        acStack_240[5] = '\0';
        acStack_240[6] = '\0';
        acStack_240[7] = '\0';
        acStack_240[8] = '\0';
        acStack_240[9] = '\0';
        acStack_240[10] = '\0';
        acStack_240[0xb] = '\0';
        acStack_240[0xc] = '\0';
        acStack_240[0xd] = '\0';
        acStack_240[0xe] = '\0';
        acStack_240[0xf] = '\0';
        acStack_240[0x10] = '\0';
        acStack_240[0x11] = '\0';
        acStack_240[0x12] = '\0';
        acStack_240[0x13] = '\0';
        acStack_240[0x14] = '\0';
        acStack_240[0x15] = '\0';
        acStack_240[0x16] = '\0';
        acStack_240[0x17] = '\0';
        acStack_240[0x18] = '\0';
        acStack_240[0x19] = '\0';
        acStack_240[0x1a] = '\0';
        acStack_240[0x1b] = '\0';
        acStack_240[0x1c] = '\0';
        acStack_240[0x1d] = '\0';
        acStack_240[0x1e] = '\0';
        acStack_240[0x1f] = '\0';
        acStack_240[0x20] = '\0';
        acStack_240[0x21] = '\0';
        acStack_240[0x22] = '\0';
        acStack_240[0x23] = '\0';
        acStack_240[0x24] = '\0';
        acStack_240[0x25] = '\0';
        acStack_240[0x26] = '\0';
        acStack_240[0x27] = '\0';
        acStack_240[0x28] = '\0';
        acStack_240[0x29] = '\0';
        acStack_240[0x2a] = '\0';
        acStack_240[0x2b] = '\0';
        acStack_240[0x2c] = '\0';
        acStack_240[0x2d] = '\0';
        acStack_240[0x2e] = '\0';
        acStack_240[0x2f] = '\0';
        acStack_240[0x30] = '\0';
        acStack_240[0x31] = '\0';
        acStack_240[0x32] = '\0';
        acStack_240[0x33] = '\0';
        acStack_240[0x34] = '\0';
        acStack_240[0x35] = '\0';
        acStack_240[0x36] = '\0';
        acStack_240[0x37] = '\0';
        acStack_240[0x38] = '\0';
        acStack_240[0x39] = '\0';
        acStack_240[0x3a] = '\0';
        acStack_240[0x3b] = '\0';
        acStack_240[0x3c] = '\0';
        acStack_240[0x3d] = '\0';
        acStack_240[0x3e] = '\0';
        acStack_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&tStack_278);
        snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                 (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                 (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : CsrBtCmWriteScanEnableCompleteSwitch%s",acStack_240,
                "goc Stack","\n");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : CsrBtCmWriteScanEnableCompleteSwitch",acStack_240,
                 "goc Stack");
        printf_file_limit_size(pcVar1);
      }
      CsrBtCmWriteScanEnableCompleteSwitch(param_1,0,0xc);
      return;
    }
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : BtCmWriteClassOfDeviceReqHandler write scan mode:%d, curmode:%d%s",
              acStack_240,"goc Stack",(ulong)uVar30,(ulong)*(byte *)(param_1 + 0x1d),"\n");
      snprintf(pcVar1,0x200,
               "[%s]: [I][%s] : BtCmWriteClassOfDeviceReqHandler write scan mode:%d, curmode:%d",
               acStack_240,"goc Stack",(ulong)uVar30,(ulong)*(byte *)(param_1 + 0x1d));
      printf_file_limit_size(pcVar1);
    }
    *(char *)((long)param_1 + 0xe9) = (char)uVar30;
    dm_hci_write_scan_enable(uVar30,0);
    return;
  case 6:
    lVar31 = *param_1;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    uStack_8 = uVar13;
    uStack_4 = uVar14;
    switch(*(undefined1 *)(lVar31 + 3)) {
    case 0:
      CsrBtCmDmRfcModeChangeMsgSend(param_1,*(undefined1 *)(lVar31 + 4),*(undefined1 *)(lVar31 + 2))
      ;
      return;
    case 1:
      CsrBtCmDmL2capModeChangeMsgSend
                (param_1,*(undefined1 *)(lVar31 + 4),*(undefined1 *)(lVar31 + 2));
      return;
    case 2:
      CsrBtCmDmBnepModeChangeMsgSend
                (param_1,*(undefined1 *)(lVar31 + 4),*(undefined1 *)(lVar31 + 2));
      return;
    case 3:
      if (param_1[0x2e] != 0) {
        if (*(int *)((long)param_1 + 0x18c) == 0x28) {
          uVar24 = *(undefined8 *)(param_1[0x2f] + 4);
          uVar30 = CsrBtCmDmReturnActualMode(param_1,uVar24);
          if ((uVar30 & 0xff) == 0) {
            CsrBtCmSdcStartHandler(param_1,uVar24);
            CsrBtCmDmLocalQueueHandler();
            return;
          }
          *(undefined8 *)((long)param_1 + 0x1d4) = uVar24;
          CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar24,0,uVar30);
          return;
        }
      }
      break;
    case 6:
      lVar23 = (ulong)*(byte *)(lVar31 + 4) * 0x7c;
      lVar31 = (long)param_1 + lVar23 + 0x228;
      cVar16 = CsrBtBdAddrEqZero(lVar31);
      if (cVar16 == '\0') {
        cVar16 = CsrBtCmDmReturnActualMode(param_1,*(undefined8 *)((long)param_1 + lVar23 + 0x228));
        if (cVar16 == '\x02') {
          if ((*(ushort *)((long)param_1 + lVar23 + 0x232) >> 2 & 1) == 0) {
            *(undefined4 *)(param_1 + 0x10) = 2;
            *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)((long)param_1 + lVar23 + 0x228)
            ;
            *(undefined1 *)((long)param_1 + 0x34) = 0;
            dm_hci_exit_sniff_mode(lVar31,0);
            return;
          }
        }
        else if ((cVar16 == '\x03') && ((*(ushort *)((long)param_1 + lVar23 + 0x232) >> 3 & 1) == 0)
                ) {
          *(undefined4 *)(param_1 + 0x10) = 2;
          *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)((long)param_1 + lVar23 + 0x228);
          *(undefined1 *)((long)param_1 + 0x34) = 0;
          dm_hci_exit_park_mode(lVar31,0);
          return;
        }
        CsrBtCmDmWriteLpSettingsAllMsgSend
                  (param_1,*(undefined8 *)((long)param_1 + lVar23 + 0x228),6);
        return;
      }
      break;
    case 8:
      uVar24 = *(undefined8 *)(lVar31 + 8);
      bVar15 = *(byte *)(lVar31 + 2);
      local_10 = (uint)uVar24;
      uStack_c = (undefined1)((ulong)uVar24 >> 0x20);
      uStack_b = (undefined1)((ulong)uVar24 >> 0x28);
      uStack_a = (ushort)((ulong)uVar24 >> 0x30);
      returnAclConnectionElement(param_1,uVar24,&uStack_8);
      lVar31 = CONCAT44(uStack_4,uStack_8);
      if (lVar31 == 0) {
        FUN_003f3818(param_1,0,0,4,0xc);
        return;
      }
      if ((bVar15 & 0xfd) != 0) {
        FUN_003f3818(param_1,*(undefined2 *)(lVar31 + 0x66),*(undefined1 *)(lVar31 + 0x77),7,0xc);
        return;
      }
      cVar16 = *(char *)(lVar31 + 0x77);
      if (cVar16 == '\x02') {
        if ((bVar15 == 2) && (*(char *)((long)param_1 + 0x131) == '\0')) {
          FUN_003f3818(param_1,*(undefined2 *)(lVar31 + 0x66),2,0,0xc);
          return;
        }
        *(byte *)((long)param_1 + 0x34) = bVar15;
        *(undefined4 *)(param_1 + 0x10) = 5;
        *(ulong *)((long)param_1 + 0x1d4) =
             CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,local_10)));
        dm_hci_exit_sniff_mode(&local_10,0);
        return;
      }
      if (cVar16 == '\x03') {
        *(byte *)((long)param_1 + 0x34) = bVar15;
        *(undefined4 *)(param_1 + 0x10) = 5;
        *(ulong *)((long)param_1 + 0x1d4) =
             CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,local_10)));
        dm_hci_exit_park_mode(&local_10,0);
        return;
      }
      if (cVar16 != '\0') {
        FUN_003f3818(param_1,*(undefined2 *)(lVar31 + 0x66),cVar16,2,0xc);
        return;
      }
      if (bVar15 != 2) {
        FUN_003f3818(param_1,*(undefined2 *)(lVar31 + 0x66),0,0,0xc);
        return;
      }
      *(undefined1 *)((long)param_1 + 0x34) = 2;
      *(undefined4 *)(param_1 + 0x10) = 5;
      *(ulong *)((long)param_1 + 0x1d4) =
           CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,local_10)));
      FUN_003f3738(param_1,param_1[0x25]);
      return;
    case 10:
      uVar24 = *(undefined8 *)(lVar31 + 8);
      uStack_8 = 0;
      uStack_4 = 0;
      cVar16 = returnAclConnectionElement(param_1,uVar24);
      if (cVar16 != -1) {
        uVar30 = CsrBtCmDmReturnActualMode(param_1,uVar24);
        uVar20 = CsrBtCmDmReturnRequestedMode(param_1,uVar24);
        if ((uVar30 & 0xff) != (uVar20 & 0xff)) {
          *(undefined8 *)((long)param_1 + 0x1d4) = uVar24;
          CsrBtCmDmHciModeChangeReqMsgSend(param_1,uVar24,uVar20,uVar30 & 0xff);
          return;
        }
      }
    }
    CsrBtCmDmLocalQueueHandler();
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  case 7:
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_delete_stored_link_key(*param_1 + 4,*(undefined1 *)(*param_1 + 0xc),0);
    return;
  case 8:
    uVar24 = *(undefined8 *)(*param_1 + 4);
    uStack_c = (undefined1)uVar24;
    uStack_b = (undefined1)((ulong)uVar24 >> 8);
    uStack_a = (ushort)((ulong)uVar24 >> 0x10);
    uStack_8 = (undefined4)((ulong)uVar24 >> 0x20);
    local_10 = CONCAT31(uVar7,*(undefined1 *)(*param_1 + 0xc));
    dm_sm_remove_device_req(CSR_BT_CM_IFACEQUEUE,&local_10,0);
    return;
  case 9:
    local_10 = uVar21;
    uStack_c = uVar9;
    uStack_b = uVar11;
    uStack_a = uVar12;
    dm_sm_init_req_le_enc
              (0x187,*(undefined1 *)(*param_1 + 2),0,0,0,*(undefined1 *)(*param_1 + 3),0,0);
    return;
  case 10:
    lVar31 = *param_1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    cVar16 = isCacheParamsKnown(param_1,*(undefined8 *)(lVar31 + 4),acStack_240 + 0x22e,
                                acStack_240 + 0x22c);
    if (cVar16 == '\0') {
      uVar24 = *(undefined8 *)(lVar31 + 4);
      uStack_c = (undefined1)uVar24;
      uStack_b = (undefined1)((ulong)uVar24 >> 8);
      uStack_a = (ushort)((ulong)uVar24 >> 0x10);
      uStack_8 = (undefined4)((ulong)uVar24 >> 0x20);
      local_10 = local_10 & 0xffffff00;
      dm_acl_open_req(&local_10,0);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    *(undefined4 *)(param_1 + 2) = 0x2e;
    CsrBtCmDmWriteCacheParamsDirect(param_1,*(undefined8 *)(lVar31 + 4),0,0,0,4,10);
    return;
  case 0xb:
    local_10 = uVar21;
    uStack_c = uVar9;
    uStack_b = uVar11;
    uStack_a = uVar12;
    dm_sm_authenticate_req(*param_1 + 4,0);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0xc:
    lVar31 = *param_1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_sm_encrypt_req(lVar31 + 8,*(undefined1 *)(lVar31 + 4),0);
    return;
  case 0xd:
    local_10 = (uint)uVar7 << 8;
    uVar24 = *(undefined8 *)(*param_1 + 4);
    uStack_c = (undefined1)uVar24;
    uStack_b = (undefined1)((ulong)uVar24 >> 8);
    uStack_a = (ushort)((ulong)uVar24 >> 0x10);
    uStack_8 = (undefined4)((ulong)uVar24 >> 0x20);
    dm_acl_close_req(&local_10,0,0,0);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0xe:
    local_10 = uVar21;
    uStack_c = uVar9;
    uStack_b = uVar11;
    uStack_a = uVar12;
    dm_sm_init_req_le_enc(8,0,*(undefined2 *)(*param_1 + 2),0,0,0,0,0);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0xf:
    local_10 = uVar21;
    uStack_c = uVar9;
    uStack_b = uVar11;
    uStack_a = uVar12;
    dm_sm_unregister_req
              (CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(*param_1 + 2),*(undefined2 *)(*param_1 + 4),0)
    ;
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0x10:
    lVar31 = *param_1;
    local_10 = uVar21;
    uStack_c = uVar9;
    uStack_b = uVar11;
    uStack_a = uVar12;
    dm_sm_register_req(CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(lVar31 + 2),
                       *(undefined2 *)(lVar31 + 4),*(undefined1 *)(lVar31 + 6),
                       *(undefined2 *)(lVar31 + 8),*(undefined2 *)(lVar31 + 10),0);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0x12:
    lVar31 = *param_1;
    if (*(char *)(lVar31 + 0xd) == '\a') {
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      uStack_8 = uVar13;
      uStack_4 = uVar14;
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar31 + 4),&uStack_8);
      puVar25 = (undefined4 *)CsrBtCmDmGetAclRoleVars(CONCAT44(uStack_4,uStack_8));
      if (CONCAT44(uStack_4,uStack_8) != 0) {
        *puVar25 = 2;
        dm_hci_switch_role((long)param_1 + 0x1d4,*(undefined1 *)(lVar31 + 0xc),0);
        *(short *)((long)param_1 + 0x14) = (short)param_1[0x33];
        *(undefined1 *)((long)param_1 + 0x36) = 1;
        *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(lVar31 + 4);
        return;
      }
      CsrBtCmRoleSwitchCfmSend
                ((short)param_1[0x33],4,0xc,*(undefined8 *)((long)param_1 + 0x1d4),2,0);
      CsrBtCmDmLocalQueueHandler();
      BtCmServiceManagerLocalQueueHandler(param_1);
      CsrBtCmDmAclRoleVarsClear(puVar25);
    }
    else {
      *(char *)(param_1 + 0x3a) = *(char *)(lVar31 + 0xd);
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      uStack_8 = uVar13;
      uStack_4 = uVar14;
      cVar16 = returnNumOfAclConnection();
      lVar23 = *param_1;
      *(undefined1 *)((long)param_1 + 0x35) = 0;
      *(undefined1 *)((long)param_1 + 0x5d9) = *(undefined1 *)(lVar23 + 0xc);
      CsrBtCmDmClearRoleCheckedFlag(param_1);
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar23 + 4),&uStack_8);
      lVar31 = CONCAT44(uStack_4,uStack_8);
      if (lVar31 == 0) {
        cVar33 = '\x02';
      }
      else {
        cVar33 = *(char *)(lVar31 + 0x6e);
      }
      cVar3 = *(char *)((long)param_1 + 0x5d9);
      if (cVar3 == '\x02') {
        *(undefined1 *)((long)param_1 + 0x5db) = 0;
      }
      else {
        *(undefined1 *)((long)param_1 + 0x5db) = 1;
      }
      if (cVar16 == '\0') {
        CsrBtCmDmLocalQueueHandler();
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
      if ((cVar16 == '\x01') && (*(char *)((long)param_1 + 0x5dc) == '\0')) {
        if ((cVar3 == cVar33) || (cVar3 == '\x02')) {
          uVar24 = *(undefined8 *)(lVar23 + 4);
          CsrBtCmReturnLowPowerSettings(param_1,uVar24,&uStack_a);
          *(undefined1 *)((long)param_1 + 0x5da) = 0;
          uStack_a = uStack_a | 1;
          CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,uVar24,5);
          FUN_003fb140(param_1,cVar33,uVar24,0,0xc);
        }
        else {
          CsrBtCmDmModeChangeRoleSwitchHandler(param_1,*(undefined8 *)(lVar23 + 4));
        }
      }
      else {
        FUN_003fbb2c(param_1,lVar31 + 0x6f,cVar33,*(undefined8 *)(lVar23 + 4));
      }
    }
    return;
  case 0x13:
    lVar31 = *param_1;
    if (*(short *)(lVar31 + 2) == CSR_BT_CM_IFACEQUEUE) {
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      dm_hci_role_discovery(lVar31 + 4,0);
      return;
    }
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    uStack_8 = uVar13;
    uStack_4 = uVar14;
    puVar26 = (undefined2 *)CsrPmemAlloc(0x10);
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar31 + 4),&uStack_8);
    *puVar26 = 0x8703;
    *(undefined8 *)(puVar26 + 2) = *(undefined8 *)(lVar31 + 4);
    if (CONCAT44(uStack_4,uStack_8) == 0) {
      *(undefined1 *)(puVar26 + 6) = 2;
    }
    else {
      *(undefined1 *)(puVar26 + 6) = *(undefined1 *)(CONCAT44(uStack_4,uStack_8) + 0x6e);
    }
    CsrSchedMessagePut(*(undefined2 *)(lVar31 + 2),0x104,puVar26);
    CsrBtCmDmLocalQueueHandler();
    return;
  case 0x14:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_bd_addr(0);
    return;
  case 0x15:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_local_name(0);
    return;
  case 0x16:
    local_10 = CONCAT31(uVar7,2);
    lVar31 = *param_1;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_set_event_filter(2,0,&local_10,0);
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    return;
  case 0x17:
    lVar31 = *param_1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    *(undefined1 *)((long)param_1 + 0x41) = *(undefined1 *)(lVar31 + 4);
    *(undefined1 *)((long)param_1 + 0x42) = *(undefined1 *)(lVar31 + 5);
    *(undefined1 *)(param_1 + 0x3a) = 5;
    *(undefined1 *)(param_1 + 0x20) = 0;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    iVar18 = CsrBtCmReturnClassOfdevice();
    bVar15 = returnConnectAbleParameters(param_1);
    uVar27 = (ulong)bVar15;
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar19 = get_log_level(), 1 < iVar19)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s mode :%d, currentChipScanMode:%d%s",acStack_240,
              "goc Stack","CsrBtCmWriteScanEnableReqHandler",uVar27,(ulong)*(byte *)(param_1 + 0x1d)
              ,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s mode :%d, currentChipScanMode:%d",acStack_240,
               "goc Stack","CsrBtCmWriteScanEnableReqHandler",uVar27,
               (ulong)*(byte *)(param_1 + 0x1d));
      printf_file_limit_size(pcVar1);
    }
    if (*(int *)((long)param_1 + 0xe4) != iVar18) {
      *(int *)((long)param_1 + 0x54) = iVar18;
      dm_hci_write_class_of_device(iVar18,0);
      return;
    }
    if ((*(byte *)(param_1 + 0x1d) == bVar15) && (bVar15 != 0)) {
      CsrBtCmWriteScanEnableCompleteSwitch(param_1,0,0xc);
    }
    else {
      *(byte *)((long)param_1 + 0xe9) = bVar15;
      cVar16 = ap_is_log_enable();
      if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
        pcVar1 = acStack_240 + 0x40;
        acStack_240[0] = '\0';
        acStack_240[1] = '\0';
        acStack_240[2] = '\0';
        acStack_240[3] = '\0';
        acStack_240[4] = '\0';
        acStack_240[5] = '\0';
        acStack_240[6] = '\0';
        acStack_240[7] = '\0';
        acStack_240[8] = '\0';
        acStack_240[9] = '\0';
        acStack_240[10] = '\0';
        acStack_240[0xb] = '\0';
        acStack_240[0xc] = '\0';
        acStack_240[0xd] = '\0';
        acStack_240[0xe] = '\0';
        acStack_240[0xf] = '\0';
        acStack_240[0x10] = '\0';
        acStack_240[0x11] = '\0';
        acStack_240[0x12] = '\0';
        acStack_240[0x13] = '\0';
        acStack_240[0x14] = '\0';
        acStack_240[0x15] = '\0';
        acStack_240[0x16] = '\0';
        acStack_240[0x17] = '\0';
        acStack_240[0x18] = '\0';
        acStack_240[0x19] = '\0';
        acStack_240[0x1a] = '\0';
        acStack_240[0x1b] = '\0';
        acStack_240[0x1c] = '\0';
        acStack_240[0x1d] = '\0';
        acStack_240[0x1e] = '\0';
        acStack_240[0x1f] = '\0';
        acStack_240[0x20] = '\0';
        acStack_240[0x21] = '\0';
        acStack_240[0x22] = '\0';
        acStack_240[0x23] = '\0';
        acStack_240[0x24] = '\0';
        acStack_240[0x25] = '\0';
        acStack_240[0x26] = '\0';
        acStack_240[0x27] = '\0';
        acStack_240[0x28] = '\0';
        acStack_240[0x29] = '\0';
        acStack_240[0x2a] = '\0';
        acStack_240[0x2b] = '\0';
        acStack_240[0x2c] = '\0';
        acStack_240[0x2d] = '\0';
        acStack_240[0x2e] = '\0';
        acStack_240[0x2f] = '\0';
        acStack_240[0x30] = '\0';
        acStack_240[0x31] = '\0';
        acStack_240[0x32] = '\0';
        acStack_240[0x33] = '\0';
        acStack_240[0x34] = '\0';
        acStack_240[0x35] = '\0';
        acStack_240[0x36] = '\0';
        acStack_240[0x37] = '\0';
        acStack_240[0x38] = '\0';
        acStack_240[0x39] = '\0';
        acStack_240[0x3a] = '\0';
        acStack_240[0x3b] = '\0';
        acStack_240[0x3c] = '\0';
        acStack_240[0x3d] = '\0';
        acStack_240[0x3e] = '\0';
        acStack_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&tStack_278);
        snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
                 (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
                 (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : BtCmWriteScanEnableReqHandler write scan%s",acStack_240,
                "goc Stack","\n");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : BtCmWriteScanEnableReqHandler write scan",acStack_240
                 ,"goc Stack");
        printf_file_limit_size(pcVar1);
      }
      dm_hci_write_scan_enable(uVar27,0);
    }
    return;
  case 0x18:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_scan_enable(0);
    return;
  case 0x19:
    if (*(char *)(*param_1 + 4) == '\0') {
      *(undefined2 *)((long)param_1 + 0x44) = 0xffff;
    }
    else {
      *(undefined2 *)((long)param_1 + 0x44) = *(undefined2 *)(*param_1 + 2);
    }
    *(undefined1 *)(param_1 + 0x3a) = 5;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    iVar18 = CsrBtCmReturnClassOfdevice(param_1);
    bVar15 = returnConnectAbleParameters(param_1);
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar19 = get_log_level(), 1 < iVar19)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s mode:%d, currentChipScanMode:%d%s",acStack_240,"goc Stack"
              ,"CsrBtCmConnectAbleReqHandler",(ulong)bVar15,(ulong)*(uint *)((long)param_1 + 0xe4),
              "\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s mode:%d, currentChipScanMode:%d",acStack_240,
               "goc Stack","CsrBtCmConnectAbleReqHandler",(ulong)bVar15,
               (ulong)*(uint *)((long)param_1 + 0xe4));
      printf_file_limit_size(pcVar1);
    }
    if (*(int *)((long)param_1 + 0xe4) != iVar18) {
      *(int *)((long)param_1 + 0x54) = iVar18;
      dm_hci_write_class_of_device(iVar18,0);
      return;
    }
    if (*(byte *)(param_1 + 0x1d) == bVar15) {
      CsrBtCmWriteScanEnableCompleteSwitch(param_1,0,0xc);
      return;
    }
    *(byte *)((long)param_1 + 0xe9) = bVar15;
    cVar16 = ap_is_log_enable();
    if ((cVar16 != '\0') && (iVar18 = get_log_level(), 1 < iVar18)) {
      pcVar1 = acStack_240 + 0x40;
      acStack_240[0] = '\0';
      acStack_240[1] = '\0';
      acStack_240[2] = '\0';
      acStack_240[3] = '\0';
      acStack_240[4] = '\0';
      acStack_240[5] = '\0';
      acStack_240[6] = '\0';
      acStack_240[7] = '\0';
      acStack_240[8] = '\0';
      acStack_240[9] = '\0';
      acStack_240[10] = '\0';
      acStack_240[0xb] = '\0';
      acStack_240[0xc] = '\0';
      acStack_240[0xd] = '\0';
      acStack_240[0xe] = '\0';
      acStack_240[0xf] = '\0';
      acStack_240[0x10] = '\0';
      acStack_240[0x11] = '\0';
      acStack_240[0x12] = '\0';
      acStack_240[0x13] = '\0';
      acStack_240[0x14] = '\0';
      acStack_240[0x15] = '\0';
      acStack_240[0x16] = '\0';
      acStack_240[0x17] = '\0';
      acStack_240[0x18] = '\0';
      acStack_240[0x19] = '\0';
      acStack_240[0x1a] = '\0';
      acStack_240[0x1b] = '\0';
      acStack_240[0x1c] = '\0';
      acStack_240[0x1d] = '\0';
      acStack_240[0x1e] = '\0';
      acStack_240[0x1f] = '\0';
      acStack_240[0x20] = '\0';
      acStack_240[0x21] = '\0';
      acStack_240[0x22] = '\0';
      acStack_240[0x23] = '\0';
      acStack_240[0x24] = '\0';
      acStack_240[0x25] = '\0';
      acStack_240[0x26] = '\0';
      acStack_240[0x27] = '\0';
      acStack_240[0x28] = '\0';
      acStack_240[0x29] = '\0';
      acStack_240[0x2a] = '\0';
      acStack_240[0x2b] = '\0';
      acStack_240[0x2c] = '\0';
      acStack_240[0x2d] = '\0';
      acStack_240[0x2e] = '\0';
      acStack_240[0x2f] = '\0';
      acStack_240[0x30] = '\0';
      acStack_240[0x31] = '\0';
      acStack_240[0x32] = '\0';
      acStack_240[0x33] = '\0';
      acStack_240[0x34] = '\0';
      acStack_240[0x35] = '\0';
      acStack_240[0x36] = '\0';
      acStack_240[0x37] = '\0';
      acStack_240[0x38] = '\0';
      acStack_240[0x39] = '\0';
      acStack_240[0x3a] = '\0';
      acStack_240[0x3b] = '\0';
      acStack_240[0x3c] = '\0';
      acStack_240[0x3d] = '\0';
      acStack_240[0x3e] = '\0';
      acStack_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&tStack_278);
      snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
               (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
               (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BtCmConnectAbleReqHandler write scan%s",acStack_240,
              "goc Stack","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : BtCmConnectAbleReqHandler write scan",acStack_240,
               "goc Stack");
      printf_file_limit_size(pcVar1);
    }
    dm_hci_write_scan_enable((ulong)bVar15,0);
    return;
  case 0x1a:
    uVar5 = *(undefined2 *)(*param_1 + 4);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_write_page_to(uVar5,0);
    return;
  case 0x1b:
    lVar31 = *param_1;
    uStack_4 = *(undefined4 *)(lVar31 + 0x10);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    uVar24 = *(undefined8 *)(lVar31 + 4);
    uStack_c = (undefined1)uVar24;
    uStack_b = (undefined1)((ulong)uVar24 >> 8);
    uStack_a = (ushort)((ulong)uVar24 >> 0x10);
    uStack_8 = (undefined4)((ulong)uVar24 >> 0x20);
    local_10 = CONCAT31(uVar7,*(undefined1 *)(lVar31 + 0xc));
    dm_hci_read_tx_power_level(&local_10,*(undefined1 *)(lVar31 + 0x14),0);
    return;
  case 0x1c:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_get_link_quality(*param_1 + 4,0);
    return;
  case 0x1d:
    lVar31 = *param_1;
    uStack_4 = *(undefined4 *)(lVar31 + 0x10);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    uVar24 = *(undefined8 *)(lVar31 + 4);
    uStack_c = (undefined1)uVar24;
    uStack_b = (undefined1)((ulong)uVar24 >> 8);
    uStack_a = (ushort)((ulong)uVar24 >> 0x10);
    uStack_8 = (undefined4)((ulong)uVar24 >> 0x20);
    local_10 = CONCAT31(uVar7,*(undefined1 *)(lVar31 + 0xc));
    dm_hci_read_rssi(&local_10,0);
    return;
  case 0x1e:
    lVar31 = *param_1;
    *(undefined4 *)(param_1 + 0xb) = 1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    bVar15 = *(byte *)(lVar31 + 4);
    if ((bVar15 >> 1 & 1) != 0) {
      uVar22 = *(undefined4 *)(lVar31 + 0x10);
      *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)(lVar31 + 0xc);
      *(undefined4 *)(param_1 + 10) = uVar22;
      bVar15 = *(byte *)(lVar31 + 4);
    }
    if ((bVar15 & 1) != 0) {
      *(undefined4 *)(param_1 + 9) = *(undefined4 *)(lVar31 + 8);
    }
    uVar24 = CsrBtCmReturnClassOfdevice(param_1);
    if (*(int *)((long)param_1 + 0xe4) == (int)uVar24) {
      *(undefined4 *)(param_1 + 0xb) = 0;
      uVar5 = *(undefined2 *)((long)param_1 + 0x14);
      puVar26 = (undefined2 *)CsrPmemAlloc(6);
      *puVar26 = 0x8507;
      puVar26[2] = 0xc;
      puVar26[1] = 0;
      CsrSchedMessagePut(uVar5,0x104,puVar26);
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    *(int *)((long)param_1 + 0x54) = (int)uVar24;
    dm_hci_write_class_of_device(uVar24,0);
    return;
  case 0x1f:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_class_of_device(0);
    return;
  case 0x20:
    lVar31 = *param_1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    *(undefined8 *)((long)param_1 + 0xc4) = *(undefined8 *)(lVar31 + 8);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_remote_ext_features(lVar31 + 8,*(undefined1 *)(lVar31 + 4),0);
    return;
  case 0x21:
    lVar31 = *param_1;
    *(byte *)(lVar31 + 0xd) = *(byte *)(lVar31 + 0xd) & 0x7f;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    uStack_8 = uVar13;
    uStack_4 = uVar14;
    puVar26 = (undefined2 *)
              CsrBtUtilBllFindDataPointer
                        (param_1[0xbd],lVar31 + 2,CsrBtUtilBllCompareDataUint16FuncType);
    if (puVar26 == (undefined2 *)0x0) {
      puVar26 = (undefined2 *)CsrPmemAlloc(0xc);
      lVar23 = param_1[0xbd];
      *puVar26 = *(undefined2 *)(lVar31 + 2);
      lVar23 = CsrBtUtilBllCreateNewEntry(lVar23,puVar26,0xc);
      param_1[0xbd] = lVar23;
    }
    *(undefined8 *)(puVar26 + 1) = *(undefined8 *)(lVar31 + 4);
    puVar26[5] = *(undefined2 *)(lVar31 + 0xc);
    if ((*(byte *)((long)param_1 + 0x124) >> 6 & 1) == 0) {
      FUN_003eb92c(param_1,*(undefined2 *)(lVar31 + 2));
      return;
    }
    local_10 = 0xffffffff;
    uStack_c = 0x1f;
    CsrBtUtilBllForEachLinkedList(param_1[0xbd],&LAB_003eb8b8,&local_10);
    dm_hci_ulp_set_host_channel_classification_req(&local_10,&uStack_8);
    CsrBtCmCallbackSendSimpleBlock
              (param_1,DM_IFACEQUEUE,4,0x2214,lVar31,CONCAT44(uStack_4,uStack_8),FUN_003eb984);
    *param_1 = 0;
    return;
  case 0x22:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_afh_channel_class_m(0);
    return;
  case 0x23:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_write_afh_channel_class_m(*(undefined1 *)(*param_1 + 4),0);
    return;
  case 0x24:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_local_ext_features(*(undefined1 *)(*param_1 + 4),0);
    return;
  case 0x25:
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_afh_channel_map(*param_1 + 4,0);
    return;
  case 0x26:
    lVar31 = *param_1;
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar31 + 2);
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    dm_hci_read_clock(*(undefined1 *)(lVar31 + 4),lVar31 + 8,0);
    return;
  case 0x27:
    if ((*(short *)((long)param_1 + 0x66) == -1) && ((int)param_1[0xd] == -1)) {
      *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(*param_1 + 2);
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      dm_hci_read_local_version(0);
      return;
    }
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    CsrBtCmReadLocalVersionCfmSend(param_1,*(undefined2 *)(*param_1 + 2),0,0);
    return;
  case 0x28:
    puVar26 = (undefined2 *)*param_1;
    uVar5 = puVar26[1];
    *(undefined2 *)((long)param_1 + 0x84) = *puVar26;
    *(undefined2 *)((long)param_1 + 0x14) = uVar5;
    *(undefined8 *)((long)param_1 + 0x8c) = 0;
    *(undefined4 *)((long)param_1 + 0x94) = 0;
    if (*(char *)(puVar26 + 2) == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 2;
      *(undefined8 *)((long)param_1 + 0x8c) = *(undefined8 *)(puVar26 + 4);
      *(undefined1 *)((long)param_1 + 0x8c) = *(undefined1 *)((long)puVar26 + 5);
      *(undefined1 *)((long)param_1 + 0x89) = 2;
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      FUN_003fa454(param_1);
      return;
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined8 *)((long)param_1 + 0x8c) = *(undefined8 *)(puVar26 + 4);
    *(undefined1 *)((long)param_1 + 0x89) = 2;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    FUN_003fa454(param_1);
    return;
  case 0x29:
    puVar26 = (undefined2 *)*param_1;
    uVar5 = puVar26[1];
    *(undefined2 *)((long)param_1 + 0x84) = *puVar26;
    *(undefined2 *)((long)param_1 + 0x14) = uVar5;
    *(undefined8 *)((long)param_1 + 0x8c) = 0;
    *(undefined4 *)((long)param_1 + 0x94) = 0;
    if (*(char *)(puVar26 + 2) == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 2;
      *(undefined1 *)((long)param_1 + 0x94) = *(undefined1 *)((long)puVar26 + 5);
      *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)(puVar26 + 4);
      *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(puVar26 + 6);
      *(undefined1 *)((long)param_1 + 0x89) = 1;
      local_10 = uVar30;
      uStack_c = uVar8;
      uStack_b = uVar10;
      uStack_a = uVar4;
      FUN_003fa454(param_1);
      return;
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)(puVar26 + 4);
    *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(puVar26 + 6);
    *(undefined1 *)((long)param_1 + 0x89) = 1;
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    FUN_003fa454(param_1);
    return;
  case 0x2a:
    puVar26 = (undefined2 *)*param_1;
    uVar5 = *puVar26;
    uVar6 = puVar26[1];
    *(undefined2 *)((long)param_1 + 0x14) = uVar6;
    *(undefined2 *)((long)param_1 + 0x84) = uVar5;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    cVar16 = *(char *)(puVar26 + 2);
    if (cVar16 == '\x01') {
      uVar30 = (uint)*(byte *)((long)param_1 + 0x86);
      uVar27 = 0;
      if (*(byte *)((long)param_1 + 0x86) != 0) {
        do {
          while( true ) {
            lVar31 = uVar27 * 0x10;
            uVar20 = (int)uVar27 + 1;
            uVar27 = (ulong)uVar20;
            puVar2 = (undefined8 *)(param_1[0x13] + lVar31);
            if (*(char *)(param_1[0x13] + lVar31) != '\x01') break;
            *puVar2 = 0;
            puVar2[1] = 0;
            uVar30 = (uint)*(byte *)((long)param_1 + 0x86);
            if (*(byte *)((long)param_1 + 0x86) <= uVar20) goto LAB_003fa87c;
          }
        } while (uVar20 < uVar30);
      }
LAB_003fa87c:
      *(undefined1 *)(param_1 + 0x11) = 1;
      FUN_003fa454(param_1);
      return;
    }
    if (cVar16 == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 0;
      memset((void *)param_1[0x13],0,(ulong)*(byte *)((long)param_1 + 0x86) << 4);
      FUN_003fa454(param_1);
      return;
    }
    if (cVar16 != '\x02') {
      FUN_003fa370(uVar6,7,0xc);
      CsrBtCmDmLocalQueueHandler();
      FUN_003fa454(param_1);
      return;
    }
    uVar30 = (uint)*(byte *)((long)param_1 + 0x86);
    uVar27 = 0;
    if (*(byte *)((long)param_1 + 0x86) != 0) {
      do {
        while( true ) {
          lVar31 = uVar27 * 0x10;
          uVar20 = (int)uVar27 + 1;
          uVar27 = (ulong)uVar20;
          puVar2 = (undefined8 *)(param_1[0x13] + lVar31);
          if (*(char *)(param_1[0x13] + lVar31) != '\x02') break;
          *puVar2 = 0;
          puVar2[1] = 0;
          uVar30 = (uint)*(byte *)((long)param_1 + 0x86);
          if (*(byte *)((long)param_1 + 0x86) <= uVar20) goto LAB_003fa7d8;
        }
      } while (uVar20 < uVar30);
    }
LAB_003fa7d8:
    *(undefined1 *)(param_1 + 0x11) = 2;
    FUN_003fa454(param_1);
    return;
  }
  lVar31 = *param_1;
  if (*(char *)(lVar31 + 0xe) != '\a') {
    local_10 = uVar30;
    uStack_c = uVar8;
    uStack_b = uVar10;
    uStack_a = uVar4;
    CsrBtCmDmWriteLpSettingsAllMsgSend();
    return;
  }
  local_10 = uVar30;
  uStack_c = uVar8;
  uStack_b = uVar10;
  uStack_a = uVar4;
  uStack_8 = uVar13;
  uStack_4 = uVar14;
  returnAclConnectionElement(param_1,*(undefined8 *)(lVar31 + 4),&uStack_8);
  uVar24 = CsrBtCmDmGetAclRoleVars(CONCAT44(uStack_4,uStack_8));
  if (CONCAT44(uStack_4,uStack_8) != 0) {
    cVar16 = CsrBtBdAddrEq((long)param_1 + 0x1d4,lVar31 + 4);
    if (cVar16 != '\0') {
      uVar5 = *(undefined2 *)(lVar31 + 0xc);
      *(short *)((long)param_1 + 0x14) = (short)param_1[0x33];
      CsrBtCmDmWriteLpSettingsOverrideMssMsgSend
                (param_1,*(undefined8 *)(lVar31 + 4),*(undefined1 *)(lVar31 + 0xe),uVar5);
      return;
    }
    if (CONCAT44(uStack_4,uStack_8) != 0) {
      uVar28 = 2;
      goto LAB_003fdbb0;
    }
  }
  uVar28 = 4;
LAB_003fdbb0:
  *(undefined1 *)(param_1 + 0x3a) = 0xb;
  CsrBtCmRoleSwitchCfmSend
            ((short)param_1[0x33],uVar28,0xc,*(undefined8 *)((long)param_1 + 0x1d4),2,0);
  CsrBtCmDmLocalQueueHandler();
  BtCmServiceManagerLocalQueueHandler(param_1);
  CsrBtCmDmAclRoleVarsClear(uVar24);
  return;
}

