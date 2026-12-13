// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_003f2478
// address: 0x3f2478
// body: available
// range: 0x3f2478-0x3f288b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f2478(long param_1,undefined8 param_2,char param_3,undefined4 param_4,undefined2 param_5
                 )

{
  char *pcVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  uint param4;
  uint param5;
  undefined8 *local_298;
  undefined8 local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  returnAclConnectionElement(param_1,param_2,&local_298);
  param5 = (uint)((ulong)param_2 >> 0x20) & 0xff;
  if ((local_298 == (undefined8 *)0x0) ||
     (CsrStateEventExceptionWithInfo
                (&DAT_005e3b68,0x104,0x354,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_maintenance_handler.c"
                 ,0x20d), local_298 == (undefined8 *)0x0)) {
    CsrBtBdAddrZero(&local_290);
    returnAclConnectionElement(param_1,local_290,&local_298);
    if (local_298 != (undefined8 *)0x0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        pcVar1 = local_240 + 0x40;
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        param4 = (uint)(ushort)((ulong)param_2 >> 0x30);
        fprintf(_stdout,
                "[%s]: [I][%s] : BtCmDmAclConnHandleSuccessIndHandler add acl device(%04X%02X%06X) mannager%s"
                ,local_240,"goc Stack",param4,param5,(uint)param_2,"\n");
        snprintf(pcVar1,0x200,
                 "[%s]: [I][%s] : BtCmDmAclConnHandleSuccessIndHandler add acl device(%04X%02X%06X) mannager"
                 ,local_240,"goc Stack",param4,param5,(uint)param_2);
        printf_file_limit_size(pcVar1);
      }
      gap_stop_search();
      *(undefined8 *)((long)local_298 + 10) = 0xffffffffffffffff;
      local_298[6] = param_2;
      *(undefined1 *)((long)local_298 + 0x73) = 0;
      *(undefined1 *)((long)local_298 + 0x6f) = 0;
      *(undefined1 *)((long)local_298 + 0x76) = 0xff;
      *(undefined2 *)(local_298 + 7) = 0;
      uVar2 = *(undefined2 *)(param_1 + 0x6e);
      *(undefined8 *)((long)local_298 + 0x12) = *(undefined8 *)(param_1 + 0x70);
      uVar5 = *(undefined8 *)(param_1 + 0x78);
      *local_298 = 0;
      *(undefined2 *)((long)local_298 + 0x3a) = uVar2;
      *(undefined8 *)((long)local_298 + 0x1c) = uVar5;
      *(undefined2 *)(local_298 + 1) = 0;
      *(undefined2 *)(local_298 + 0xe) = 0;
      *(undefined2 *)((long)local_298 + 0x5c) = 0xffff;
      *(undefined1 *)((long)local_298 + 0x72) = 0;
      *(undefined2 *)((long)local_298 + 100) = 32000;
      *(undefined1 *)((long)local_298 + 0x77) = 0;
      *(undefined2 *)((long)local_298 + 0x66) = 0;
      *(undefined4 *)(local_298 + 8) = param_4;
      *(char *)((long)local_298 + 0x74) = param_3;
      *(undefined4 *)((long)local_298 + 0x44) = 0;
      *(undefined1 *)(local_298 + 0xf) = 0;
      *(undefined4 *)(local_298 + 9) = 0xffffffff;
      *(undefined1 *)((long)local_298 + 0x79) = 0;
      *(undefined2 *)(local_298 + 0xd) = param_5;
      if (*(char *)(param_1 + 0x130) == '\0') {
        *(undefined1 *)((long)local_298 + 0x75) = 0;
      }
      else {
        *(undefined1 *)((long)local_298 + 0x75) = 1;
      }
      CsrBtCmDmGetAclRoleVars();
      CsrBtCmDmAclRoleVarsClear();
      if (param_3 == '\0') {
        *(undefined1 *)((long)local_298 + 0x6e) = 0;
      }
      else {
        *(undefined1 *)((long)local_298 + 0x6e) = 1;
      }
      *(undefined1 *)((long)local_298 + 0x6c) = 0;
      *(undefined4 *)((long)local_298 + 0x4c) = 0;
      *(undefined4 *)(local_298 + 10) = 0;
      *(undefined4 *)((long)local_298 + 0x54) = 10000;
      *(undefined4 *)(local_298 + 0xb) = 0xffffffff;
      *(undefined2 *)((long)local_298 + 0x6a) = 0xffff;
    }
    CsrBtCmReadRemoteNameReqSend(CSR_BT_GAP_APP_IFACEQUEUE,param_2);
    CsrBtCmRoleDiscoveryReqSend(CSR_BT_CM_IFACEQUEUE,param_2);
    return;
  }
  cVar3 = ap_is_log_enable();
  if (cVar3 == '\0') {
    return;
  }
  iVar4 = get_log_level();
  if (iVar4 < 2) {
    return;
  }
  pcVar1 = local_240 + 0x40;
  local_240[0] = '\0';
  local_240[1] = '\0';
  local_240[2] = '\0';
  local_240[3] = '\0';
  local_240[4] = '\0';
  local_240[5] = '\0';
  local_240[6] = '\0';
  local_240[7] = '\0';
  local_240[8] = '\0';
  local_240[9] = '\0';
  local_240[10] = '\0';
  local_240[0xb] = '\0';
  local_240[0xc] = '\0';
  local_240[0xd] = '\0';
  local_240[0xe] = '\0';
  local_240[0xf] = '\0';
  local_240[0x10] = '\0';
  local_240[0x11] = '\0';
  local_240[0x12] = '\0';
  local_240[0x13] = '\0';
  local_240[0x14] = '\0';
  local_240[0x15] = '\0';
  local_240[0x16] = '\0';
  local_240[0x17] = '\0';
  local_240[0x18] = '\0';
  local_240[0x19] = '\0';
  local_240[0x1a] = '\0';
  local_240[0x1b] = '\0';
  local_240[0x1c] = '\0';
  local_240[0x1d] = '\0';
  local_240[0x1e] = '\0';
  local_240[0x1f] = '\0';
  local_240[0x20] = '\0';
  local_240[0x21] = '\0';
  local_240[0x22] = '\0';
  local_240[0x23] = '\0';
  local_240[0x24] = '\0';
  local_240[0x25] = '\0';
  local_240[0x26] = '\0';
  local_240[0x27] = '\0';
  local_240[0x28] = '\0';
  local_240[0x29] = '\0';
  local_240[0x2a] = '\0';
  local_240[0x2b] = '\0';
  local_240[0x2c] = '\0';
  local_240[0x2d] = '\0';
  local_240[0x2e] = '\0';
  local_240[0x2f] = '\0';
  local_240[0x30] = '\0';
  local_240[0x31] = '\0';
  local_240[0x32] = '\0';
  local_240[0x33] = '\0';
  local_240[0x34] = '\0';
  local_240[0x35] = '\0';
  local_240[0x36] = '\0';
  local_240[0x37] = '\0';
  local_240[0x38] = '\0';
  local_240[0x39] = '\0';
  local_240[0x3a] = '\0';
  local_240[0x3b] = '\0';
  local_240[0x3c] = '\0';
  local_240[0x3d] = '\0';
  local_240[0x3e] = '\0';
  local_240[0x3f] = '\0';
  memset(pcVar1,0,0x200);
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : %s disconnect fail not to add the same acl device to dm%s",
          local_240,"goc Stack","csrBtCmDmAclConnHandleSuccessIndHandler","\n");
  snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s disconnect fail not to add the same acl device to dm",
           local_240,"goc Stack","csrBtCmDmAclConnHandleSuccessIndHandler");
  printf_file_limit_size(pcVar1);
  return;
}

