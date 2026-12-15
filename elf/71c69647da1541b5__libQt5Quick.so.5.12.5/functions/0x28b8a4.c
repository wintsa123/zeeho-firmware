// 功能：功能未能确认；可见对 QListData::realloc、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_0028b8a4
// address: 0x28b8a4
// body: available
// range: 0x28b8a4-0x28b9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0028b8a4(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  Node *pNVar5;
  Node *pNVar6;
  undefined8 uVar7;
  
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*param_2 + 0x14);
  *param_1 = &QListData::shared_null;
  if (iVar2 < iVar1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_0028b804();
    }
  }
  pNVar5 = (Node *)*param_2;
  lVar3 = *(long *)(pNVar5 + 8) + 8;
  do {
    if (*(long *)(pNVar5 + 8) + 8 + (ulong)*(uint *)(pNVar5 + 0x20) * 8 == lVar3) {
      return param_1;
    }
    pNVar6 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (pNVar5 == pNVar6);
  for (; (Node *)*param_2 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
    if (*(uint *)*param_1 < 2) {
      uVar7 = *(undefined8 *)(pNVar6 + 0x10);
      FUN_0021a4f0(uVar7);
      puVar4 = (undefined8 *)QListData::append();
      *puVar4 = uVar7;
    }
    else {
      puVar4 = (undefined8 *)FUN_00242374(param_1,0x7fffffff,1);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *(undefined8 *)(pNVar6 + 0x10);
        FUN_0021a4f0();
      }
    }
  }
  return param_1;
}

