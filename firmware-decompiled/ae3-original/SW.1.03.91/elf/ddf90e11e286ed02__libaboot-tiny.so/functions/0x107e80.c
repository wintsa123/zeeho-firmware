// 功能：功能未能确认；函数体调用了 FUN_0011ea30、FUN_00122274。
// rea decompile_all
// name: FUN_00107e80
// address: 0x107e80
// body: available
// range: 0x107e80-0x108013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107e80(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  ulong uVar4;
  
  uVar2 = _DAT_00151cf0;
  uVar1 = _DAT_00151ce8;
  DAT_00151ce7 = DAT_00151b7c;
  if ((char)DAT_00151cf8 == -1) {
    DAT_00151cf8 = _DAT_00151ce8;
    DAT_00151d00 = _DAT_00151cf0;
    FUN_0011ea30(&DAT_00151ce8,&DAT_00151cf8);
  }
  else {
    DAT_00151110 = _DAT_00151ce8;
    DAT_00151118 = _DAT_00151cf0;
    _DAT_00151ce8 = DAT_00151cf8;
    _DAT_00151cf0 = DAT_00151d00;
    DAT_00151cf8 = uVar1;
    DAT_00151d00 = uVar2;
  }
  FUN_00122274();
  (&DAT_00151d08)[DAT_00151974] = 0x81;
  (&DAT_00151d09)[DAT_00151974] = 0;
  *(undefined2 *)(&DAT_00151d0a + DAT_00151974) = 0;
  uVar4 = (ulong)DAT_00151974;
  uVar3 = FUN_0012033c();
  *(ushort *)(&DAT_00151d0a + uVar4) = ~uVar3;
  return;
}

