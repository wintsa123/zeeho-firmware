// 功能：功能未能确认；可见对 utf8codepoint、utf8lwrcodepoint 的调用。
// rea decompile_all
// name: FUN_00277844
// address: 0x277844
// body: available
// range: 0x277844-0x277847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00277844(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = 0;
  iStack_4 = 0;
  while( true ) {
    param_1 = utf8codepoint(param_1,&iStack_8);
    param_2 = utf8codepoint(param_2,&iStack_4);
    iVar1 = utf8lwrcodepoint(iStack_8);
    iVar2 = utf8lwrcodepoint(iStack_4);
    iVar3 = utf8uprcodepoint(iStack_8);
    iVar4 = utf8uprcodepoint(iStack_4);
    if ((iStack_8 == 0) && (iStack_4 == 0)) break;
    if (iVar1 != iVar2 && iVar3 != iVar4) {
      return iVar1 - iVar2;
    }
  }
  return 0;
}

