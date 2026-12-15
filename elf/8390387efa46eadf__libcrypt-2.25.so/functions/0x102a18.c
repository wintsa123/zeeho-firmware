// 功能：功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00102a18
// address: 0x102a18
// body: available
// range: 0x102a18-0x102aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102a90 to 0x102068 FUN_00102068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102a18(undefined8 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  
  sVar2 = strlen(param_2);
  iVar1 = (int)sVar2 + 0x6d;
  if (DAT_001170d8 < iVar1) {
    pvVar3 = realloc(DAT_001170c0,(long)iVar1);
    if (pvVar3 == (void *)0x0) {
      return;
    }
    DAT_001170c0 = pvVar3;
    DAT_001170d8 = iVar1;
  }
  FUN_00102068(param_1,param_2,DAT_001170c0,DAT_001170d8);
  return;
}

