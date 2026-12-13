// 功能：功能未能确认；可见对 QHashData::nextNode、FT_Done_FreeType 的调用。
// rea decompile_all
// name: FUN_00138fbc
// address: 0x138fbc
// body: available
// range: 0x138fbc-0x13906f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138fbc(undefined8 *param_1)

{
  long lVar1;
  Node *pNVar2;
  Node *pNVar3;
  undefined8 *local_10;
  Node *local_8;
  
  pNVar2 = (Node *)param_1[1];
  lVar1 = *(long *)(pNVar2 + 8) + 8;
  do {
    if (lVar1 == *(long *)(pNVar2 + 8) + 8 + (ulong)*(uint *)(pNVar2 + 0x20) * 8) {
      local_8 = (Node *)param_1[1];
      goto LAB_00139028;
    }
    pNVar3 = *(Node **)(lVar1 + -8);
    lVar1 = lVar1 + 8;
  } while (pNVar2 == pNVar3);
  for (; local_8 = (Node *)param_1[1], local_8 != pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    FUN_001375f0(*(undefined8 *)(pNVar3 + 0x28));
  }
LAB_00139028:
  param_1[1] = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_0013c588();
  FUN_0013c588(&local_10);
  FT_Done_FreeType(*param_1);
  *param_1 = 0;
  FUN_0013c588(param_1 + 1);
  return;
}

