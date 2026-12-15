// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_00364dcc
// address: 0x364dcc
// body: available
// range: 0x364dcc-0x364e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364dcc(long param_1,undefined4 param_2)

{
  Node *pNVar1;
  long lVar2;
  Node *pNVar3;
  Node *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_18 = *(Node **)(param_1 + 0x540);
  FUN_0021a4f0(local_18 + 0x10);
  if (((byte)local_18[0x28] & 1) == 0) {
    FUN_003690f0(&local_18);
  }
  local_8 = *(undefined8 *)(param_1 + 0x540);
  *(undefined8 **)(param_1 + 0x540) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_00368fb0();
  FUN_00368fb0(&local_10);
  pNVar1 = local_18;
  lVar2 = *(long *)(local_18 + 8) + 8;
  do {
    if (lVar2 == *(long *)(local_18 + 8) + 8 + (ulong)*(uint *)(local_18 + 0x20) * 8)
    goto LAB_00364e80;
    pNVar3 = *(Node **)(lVar2 + -8);
    lVar2 = lVar2 + 8;
  } while (local_18 == pNVar3);
  do {
    FUN_00364888(param_1,*(undefined8 *)(pNVar3 + 0x10),param_2);
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar1 != pNVar3);
LAB_00364e80:
  FUN_00368fb0(&local_18);
  return;
}

