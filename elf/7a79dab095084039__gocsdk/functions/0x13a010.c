// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: acl_state_callback
// address: 0x13a010
// body: available
// range: 0x13a010-0x13a4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a4e0 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void acl_state_callback(undefined8 *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  timeval tStack_8b0;
  tm local_8a0;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined4 local_858;
  char local_850 [2120];
  long local_8;
  
  local_868 = 0;
  uStack_860 = 0;
  local_858 = 0;
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    pcVar5 = local_850 + 0x40;
    if (1 < iVar2) {
      local_850[0] = '\0';
      local_850[1] = '\0';
      local_850[2] = '\0';
      local_850[3] = '\0';
      local_850[4] = '\0';
      local_850[5] = '\0';
      local_850[6] = '\0';
      local_850[7] = '\0';
      local_850[8] = '\0';
      local_850[9] = '\0';
      local_850[10] = '\0';
      local_850[0xb] = '\0';
      local_850[0xc] = '\0';
      local_850[0xd] = '\0';
      local_850[0xe] = '\0';
      local_850[0xf] = '\0';
      local_850[0x10] = '\0';
      local_850[0x11] = '\0';
      local_850[0x12] = '\0';
      local_850[0x13] = '\0';
      local_850[0x14] = '\0';
      local_850[0x15] = '\0';
      local_850[0x16] = '\0';
      local_850[0x17] = '\0';
      local_850[0x18] = '\0';
      local_850[0x19] = '\0';
      local_850[0x1a] = '\0';
      local_850[0x1b] = '\0';
      local_850[0x1c] = '\0';
      local_850[0x1d] = '\0';
      local_850[0x1e] = '\0';
      local_850[0x1f] = '\0';
      local_850[0x20] = '\0';
      local_850[0x21] = '\0';
      local_850[0x22] = '\0';
      local_850[0x23] = '\0';
      local_850[0x24] = '\0';
      local_850[0x25] = '\0';
      local_850[0x26] = '\0';
      local_850[0x27] = '\0';
      local_850[0x28] = '\0';
      local_850[0x29] = '\0';
      local_850[0x2a] = '\0';
      local_850[0x2b] = '\0';
      local_850[0x2c] = '\0';
      local_850[0x2d] = '\0';
      local_850[0x2e] = '\0';
      local_850[0x2f] = '\0';
      local_850[0x30] = '\0';
      local_850[0x31] = '\0';
      local_850[0x32] = '\0';
      local_850[0x33] = '\0';
      local_850[0x34] = '\0';
      local_850[0x35] = '\0';
      local_850[0x36] = '\0';
      local_850[0x37] = '\0';
      local_850[0x38] = '\0';
      local_850[0x39] = '\0';
      local_850[0x3a] = '\0';
      local_850[0x3b] = '\0';
      local_850[0x3c] = '\0';
      local_850[0x3d] = '\0';
      local_850[0x3e] = '\0';
      local_850[0x3f] = '\0';
      memset(pcVar5,0,0x200);
      gettimeofday(&tStack_8b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8b0.tv_sec,&local_8a0);
      snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a0.tm_year + 0x76c,
               local_8a0.tm_mon + 1,local_8a0.tm_mday,local_8a0.tm_hour,local_8a0.tm_min,
               local_8a0.tm_sec,tStack_8b0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_850,"goc App","acl_state_callback","\n");
      snprintf(pcVar5,0x200,"[%s]: [I][%s  ] : %s",local_850,"goc App","acl_state_callback");
      printf_file_limit_size(pcVar5);
    }
  }
  pcVar5 = local_850 + 0x40;
  if ((((param_1 != (undefined8 *)0x0) && (cVar1 = addr_to_str(&local_868,param_1), cVar1 == '\0'))
      && (cVar1 = FUN_0011c9d4(), cVar1 != '\0')) && (iVar2 = get_log_level(), 0 < iVar2)) {
    local_850[0] = '\0';
    local_850[1] = '\0';
    local_850[2] = '\0';
    local_850[3] = '\0';
    local_850[4] = '\0';
    local_850[5] = '\0';
    local_850[6] = '\0';
    local_850[7] = '\0';
    local_850[8] = '\0';
    local_850[9] = '\0';
    local_850[10] = '\0';
    local_850[0xb] = '\0';
    local_850[0xc] = '\0';
    local_850[0xd] = '\0';
    local_850[0xe] = '\0';
    local_850[0xf] = '\0';
    local_850[0x10] = '\0';
    local_850[0x11] = '\0';
    local_850[0x12] = '\0';
    local_850[0x13] = '\0';
    local_850[0x14] = '\0';
    local_850[0x15] = '\0';
    local_850[0x16] = '\0';
    local_850[0x17] = '\0';
    local_850[0x18] = '\0';
    local_850[0x19] = '\0';
    local_850[0x1a] = '\0';
    local_850[0x1b] = '\0';
    local_850[0x1c] = '\0';
    local_850[0x1d] = '\0';
    local_850[0x1e] = '\0';
    local_850[0x1f] = '\0';
    local_850[0x20] = '\0';
    local_850[0x21] = '\0';
    local_850[0x22] = '\0';
    local_850[0x23] = '\0';
    local_850[0x24] = '\0';
    local_850[0x25] = '\0';
    local_850[0x26] = '\0';
    local_850[0x27] = '\0';
    local_850[0x28] = '\0';
    local_850[0x29] = '\0';
    local_850[0x2a] = '\0';
    local_850[0x2b] = '\0';
    local_850[0x2c] = '\0';
    local_850[0x2d] = '\0';
    local_850[0x2e] = '\0';
    local_850[0x2f] = '\0';
    local_850[0x30] = '\0';
    local_850[0x31] = '\0';
    local_850[0x32] = '\0';
    local_850[0x33] = '\0';
    local_850[0x34] = '\0';
    local_850[0x35] = '\0';
    local_850[0x36] = '\0';
    local_850[0x37] = '\0';
    local_850[0x38] = '\0';
    local_850[0x39] = '\0';
    local_850[0x3a] = '\0';
    local_850[0x3b] = '\0';
    local_850[0x3c] = '\0';
    local_850[0x3d] = '\0';
    local_850[0x3e] = '\0';
    local_850[0x3f] = '\0';
    memset(pcVar5,0,0x200);
    gettimeofday(&tStack_8b0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_8b0.tv_sec,&local_8a0);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a0.tm_year + 0x76c,
             local_8a0.tm_mon + 1,local_8a0.tm_mday,local_8a0.tm_hour,local_8a0.tm_min,
             local_8a0.tm_sec,tStack_8b0.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : addr err%s",local_850,"goc App","\n");
    snprintf(pcVar5,0x200,"[%s]: [E][%s  ] : addr err",local_850,"goc App");
    printf_file_limit_size(pcVar5);
  }
  lVar4 = 0;
  iVar2 = 0;
  do {
    cVar1 = CsrBtBdAddrEq(param_1,&DAT_00267c00 + lVar4);
    if (cVar1 != '\0') {
      (&DAT_00267c08)[(long)iVar2 * 0xc] = param_2;
      goto LAB_0013a0e0;
    }
    iVar2 = iVar2 + 1;
    lVar4 = lVar4 + 0xc;
  } while (iVar2 != 10);
  pcVar3 = &DAT_00267c08;
  iVar2 = 0;
  do {
    if (*pcVar3 == '\0') {
      (&DAT_00267c08)[(long)iVar2 * 0xc] = param_2;
      *(undefined8 *)(&DAT_00267c00 + (long)iVar2 * 0xc) = *param_1;
      break;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0xc;
  } while (iVar2 != 10);
LAB_0013a0e0:
  if (param_2 != '\0') {
    memset(pcVar5,0,0x802);
    builtin_strncpy(local_850 + 0x40,"AC[addr:12]",0xc);
    FUN_0012c4cc(pcVar5,&DAT_002024e8,&local_868);
    FUN_00127fb8(pcVar5);
    if (bt_closed != '\0') {
      dm_acl_disconnect_by_addr(param_1);
    }
    goto LAB_0013a13c;
  }
  cVar1 = pbap_is_connected(param_1);
  if (cVar1 == '\0') {
    cVar1 = hfp_get_connection(param_1);
    if (cVar1 != -1) goto LAB_0013a19c;
LAB_0013a21c:
    if ((1 < DAT_002763c8) && (cVar1 = CsrBtBdAddrEq(param_1), cVar1 != '\0')) goto LAB_0013a19c;
  }
  else {
    pbap_connected_callback(param_1,0,0);
    cVar1 = hfp_get_connection(param_1);
    if (cVar1 == -1) goto LAB_0013a21c;
LAB_0013a19c:
    connectingBtState = *param_1;
    DAT_002763c8 = 1;
    FUN_00139a60(param_1,0);
  }
  iVar2 = a2dp_get_status(param_1);
  if (1 < iVar2) {
    FUN_00139668(param_1);
  }
  memset(pcVar5,0,0x802);
  builtin_strncpy(local_850 + 0x40,"AD[addr:12]",0xc);
  FUN_0012c4cc(pcVar5,&DAT_002024e8,&local_868);
  FUN_00127fb8(pcVar5);
LAB_0013a13c:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

