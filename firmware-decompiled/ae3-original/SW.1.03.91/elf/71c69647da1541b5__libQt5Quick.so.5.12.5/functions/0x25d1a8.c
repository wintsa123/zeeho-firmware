// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_0025d1a8
// address: 0x25d1a8
// body: available
// range: 0x25d1a8-0x25d2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0025d1a8(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  Node *pNVar9;
  Node *pNVar10;
  
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*param_2 + 0x14);
  *param_1 = &QListData::shared_null;
  if (iVar2 < iVar1) {
    cVar3 = FUN_00229bf8();
    if (cVar3 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      uVar4 = FUN_00229d14(param_1);
      uVar5 = QListData::detach((int)param_1);
      uVar6 = FUN_00229d14(param_1);
      uVar7 = FUN_00229d28(param_1);
      FUN_00257f08(uVar6,uVar7,uVar4);
      cVar3 = FUN_00217750(uVar5);
      if (cVar3 == '\0') {
        FUN_00257f58(uVar5);
      }
    }
  }
  pNVar9 = (Node *)*param_2;
  lVar8 = *(long *)(pNVar9 + 8) + 8;
  do {
    if (*(long *)(pNVar9 + 8) + 8 + (ulong)*(uint *)(pNVar9 + 0x20) * 8 == lVar8) {
      return param_1;
    }
    pNVar10 = *(Node **)(lVar8 + -8);
    lVar8 = lVar8 + 8;
  } while (pNVar9 == pNVar10);
  for (; (Node *)*param_2 != pNVar10; pNVar10 = (Node *)QHashData::nextNode(pNVar10)) {
    FUN_0022a83c(param_1,pNVar10 + 0x10);
  }
  return param_1;
}

