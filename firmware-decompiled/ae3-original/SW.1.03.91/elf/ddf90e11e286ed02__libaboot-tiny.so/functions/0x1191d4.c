// 功能：功能未能确认；可见对 time、srand 的调用。
// rea decompile_all
// name: FUN_001191d4
// address: 0x1191d4
// body: available
// range: 0x1191d4-0x1192af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001191d4(void)

{
  int iVar1;
  time_t tVar2;
  undefined2 local_c;
  ushort local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  memset(&local_8,0,6);
  tVar2 = time((time_t *)0x0);
  srand((uint)tVar2);
  iVar1 = rand();
  DAT_0013bdd8._0_1_ = (byte)iVar1;
  DAT_0013bdd8._1_1_ = (undefined1)((uint)iVar1 >> 8);
  iVar1 = rand();
  local_c = (undefined2)iVar1;
  DAT_0013bdd8._2_2_ = local_c;
  iVar1 = rand();
  local_c = (undefined2)iVar1;
  DAT_0013bddc = local_c;
  local_8 = CONCAT11(DAT_0013bdd8._1_1_,(byte)DAT_0013bdd8) & 0xff02;
  uStack_6 = DAT_0013bdd8._2_2_;
  uStack_4 = local_c;
  DAT_0013bdd8._0_1_ = (byte)DAT_0013bdd8 & 2;
  FUN_0010ead4(&local_8);
  return;
}

