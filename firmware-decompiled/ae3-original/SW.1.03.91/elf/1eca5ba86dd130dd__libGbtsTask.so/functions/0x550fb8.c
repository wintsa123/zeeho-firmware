// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: le_browser_write
// address: 0x550fb8
// body: available
// range: 0x550fb8-0x551007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x551004 to 0x553b38 FUN_00553b38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void le_browser_write(ulong param_1)

{
  char *__s;
  char cVar1;
  int iVar2;
  timeval tStack_288;
  tm tStack_278;
  char acStack_240 [576];
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    __s = acStack_240 + 0x40;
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
    memset(__s,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&tStack_278);
    snprintf(acStack_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             (ulong)(tStack_278.tm_year + 0x76c),(ulong)(tStack_278.tm_mon + 1),
             (ulong)(uint)tStack_278.tm_mday,(ulong)(uint)tStack_278.tm_hour,
             (ulong)(uint)tStack_278.tm_min,tStack_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s %d%s",acStack_240,"goc Stack","le_browser_write",
            param_1 & 0xff,"\n");
    snprintf(__s,0x200,"[%s]: [I][%s] : %s %d",acStack_240,"goc Stack","le_browser_write",
             param_1 & 0xff);
    printf_file_limit_size(__s);
  }
  FUN_00553b38(&leBrowserAppInstCount);
  return;
}

