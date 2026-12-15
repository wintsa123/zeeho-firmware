// 功能：功能未能确认；可见对 callGetStringStatus、CsrSnprintf 的调用。
// rea decompile_all
// name: displayCallOptions
// address: 0x32b8fc
// body: available
// range: 0x32b8fc-0x32bb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void displayCallOptions(long param_1)

{
  char *param4;
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  char *pcVar9;
  timeval tStack_350;
  tm local_340;
  char local_308 [264];
  char acStack_200 [512];
  
  bVar2 = *(byte *)(param_1 + 3);
  uVar7 = (ulong)bVar2;
  if (*(char *)(param_1 + uVar7 * 0x84 + 0x1f0) == '\0') {
    puVar8 = &DAT_005b47c8;
    cVar3 = *(char *)(param_1 + uVar7 * 0x84 + 0x1f1);
  }
  else {
    puVar8 = &DAT_005a6b70;
    cVar3 = *(char *)(param_1 + uVar7 * 0x84 + 0x1f1);
  }
  if (cVar3 == '\x01') {
    pcVar9 = "incoming";
  }
  else {
    pcVar9 = "outgoing";
  }
  uVar5 = callGetStringStatus(param_1,uVar7);
  lVar1 = param_1 + uVar7 * 0x84;
  if (*(char *)(lVar1 + 500) == '\x01') {
    puVar6 = &DAT_005a6b70;
  }
  else {
    puVar6 = &DAT_005b47c8;
  }
  param4 = local_308 + 0x40;
  CsrSnprintf(param4,200,
              "Selected call information\n     Index       %i\n     Exists      %s\n     Direction   %s\n     Status      %s\n     Mode        %i\n     Multiparty  %s\n     Number      \'%s\'\n "
              ,bVar2 + 1,puVar8,pcVar9,uVar5,*(undefined1 *)(lVar1 + 499),puVar6,
              param_1 + uVar7 * 0x84 + 0x1f5);
  cVar3 = ap_is_log_enable();
  if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    return;
  }
  local_308[0] = '\0';
  local_308[1] = '\0';
  local_308[2] = '\0';
  local_308[3] = '\0';
  local_308[4] = '\0';
  local_308[5] = '\0';
  local_308[6] = '\0';
  local_308[7] = '\0';
  local_308[8] = '\0';
  local_308[9] = '\0';
  local_308[10] = '\0';
  local_308[0xb] = '\0';
  local_308[0xc] = '\0';
  local_308[0xd] = '\0';
  local_308[0xe] = '\0';
  local_308[0xf] = '\0';
  local_308[0x10] = '\0';
  local_308[0x11] = '\0';
  local_308[0x12] = '\0';
  local_308[0x13] = '\0';
  local_308[0x14] = '\0';
  local_308[0x15] = '\0';
  local_308[0x16] = '\0';
  local_308[0x17] = '\0';
  local_308[0x18] = '\0';
  local_308[0x19] = '\0';
  local_308[0x1a] = '\0';
  local_308[0x1b] = '\0';
  local_308[0x1c] = '\0';
  local_308[0x1d] = '\0';
  local_308[0x1e] = '\0';
  local_308[0x1f] = '\0';
  local_308[0x20] = '\0';
  local_308[0x21] = '\0';
  local_308[0x22] = '\0';
  local_308[0x23] = '\0';
  local_308[0x24] = '\0';
  local_308[0x25] = '\0';
  local_308[0x26] = '\0';
  local_308[0x27] = '\0';
  local_308[0x28] = '\0';
  local_308[0x29] = '\0';
  local_308[0x2a] = '\0';
  local_308[0x2b] = '\0';
  local_308[0x2c] = '\0';
  local_308[0x2d] = '\0';
  local_308[0x2e] = '\0';
  local_308[0x2f] = '\0';
  local_308[0x30] = '\0';
  local_308[0x31] = '\0';
  local_308[0x32] = '\0';
  local_308[0x33] = '\0';
  local_308[0x34] = '\0';
  local_308[0x35] = '\0';
  local_308[0x36] = '\0';
  local_308[0x37] = '\0';
  local_308[0x38] = '\0';
  local_308[0x39] = '\0';
  local_308[0x3a] = '\0';
  local_308[0x3b] = '\0';
  local_308[0x3c] = '\0';
  local_308[0x3d] = '\0';
  local_308[0x3e] = '\0';
  local_308[0x3f] = '\0';
  memset(acStack_200,0,0x200);
  gettimeofday(&tStack_350,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_350.tv_sec,&local_340);
  snprintf(local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_340.tm_year + 0x76c,
           local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,local_340.tm_min,
           local_340.tm_sec,tStack_350.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_308,"goc Stack",param4,"\n");
  snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",local_308,"goc Stack",param4);
  printf_file_limit_size(acStack_200);
  return;
}

