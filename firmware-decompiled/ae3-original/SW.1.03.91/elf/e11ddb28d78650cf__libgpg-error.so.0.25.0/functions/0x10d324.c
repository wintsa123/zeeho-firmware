// 功能：功能未能确认；可见对 mkdir 的调用。
// rea decompile_all
// name: FUN_0010d324
// address: 0x10d324
// body: available
// range: 0x10d324-0x10d433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d40c to 0x10c420 FUN_0010c420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d324(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint __mode;
  char *pcVar3;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    __mode = 0;
  }
  else {
    if (param_2[1] == '\0') {
      pcVar3 = param_2 + 1;
      __mode = 0;
    }
    else {
      pcVar3 = param_2 + 2;
      __mode = (uint)(param_2[1] == 'r') << 8;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'w')) {
      __mode = __mode | 0x80;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'x')) {
      __mode = __mode | 0x40;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'r')) {
      __mode = __mode | 0x20;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'w')) {
      __mode = __mode | 0x10;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'x')) {
      __mode = __mode | 8;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'r')) {
      __mode = __mode | 4;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (pcVar3 = pcVar3 + 1, cVar1 == 'w')) {
      __mode = __mode | 2;
    }
    if (*pcVar3 == 'x') {
      __mode = __mode | 1;
    }
  }
  iVar2 = mkdir(param_1,__mode);
  if (iVar2 == 0) {
    return;
  }
  FUN_0010c420();
  return;
}

