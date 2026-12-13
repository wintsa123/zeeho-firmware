// 功能：功能未能确认；可见对 snprintf、lookup_wchan 的调用。
// rea decompile_all
// name: FUN_00406238
// address: 0x406238
// body: available
// range: 0x406238-0x4062df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4062a0 to 0x401f70 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00406238(char *param_1,undefined4 *param_2)

{
  size_t __n;
  uint uVar1;
  ulong uVar2;
  char *__s;
  size_t sVar3;
  
  if ((*(ulong *)(param_2 + 0x34) & 0xffffff) == 0) {
    param_1[0] = '-';
    param_1[1] = '\0';
    uVar2 = 1;
  }
  else {
    if (DAT_004223bc != 0) {
      uVar1 = snprintf(param_1,0xf0,"%x");
      return (ulong)uVar1;
    }
    __s = (char *)lookup_wchan(*param_2,param_2,0,*(ulong *)(param_2 + 0x34) & 0xffffff);
    sVar3 = strlen(__s);
    __n = (ulong)DAT_004223c0;
    if (sVar3 < DAT_004223c0) {
      __n = sVar3;
    }
    memcpy(param_1,__s,__n);
    uVar2 = __n & 0xffffffff;
    param_1[__n] = '\0';
  }
  return uVar2;
}

