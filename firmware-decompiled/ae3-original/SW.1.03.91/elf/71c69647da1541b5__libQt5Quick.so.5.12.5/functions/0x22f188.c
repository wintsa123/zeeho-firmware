// 功能：功能未能确认；可见对 QHashData::nextNode、QQmlProperty 的调用。
// rea decompile_all
// name: FUN_0022f188
// address: 0x22f188
// body: available
// range: 0x22f188-0x22f2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Node * FUN_0022f188(long *param_1,Node *param_2)

{
  uint uVar1;
  uint uVar2;
  Node *pNVar3;
  Node *pNVar4;
  ulong uVar5;
  int iVar6;
  Node *local_18 [2];
  Node *local_8;
  
  pNVar3 = (Node *)*param_1;
  if (pNVar3 != param_2) {
    local_18[0] = param_2;
    if (1 < *(uint *)(pNVar3 + 0x10)) {
      uVar1 = *(uint *)(pNVar3 + 0x20);
      iVar6 = 0;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = *(uint *)(param_2 + 8) / uVar1;
      }
      uVar1 = *(uint *)(param_2 + 8) - uVar2 * uVar1;
      uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      local_8 = *(Node **)(*(long *)(pNVar3 + 8) + uVar5);
      while (local_8 != local_18[0]) {
        iVar6 = iVar6 + 1;
        FUN_0022f0c4(&local_8);
      }
      FUN_0022f108(param_1);
      local_18[0] = *(Node **)(*(long *)(*param_1 + 8) + uVar5);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        FUN_0022f0c4(local_18);
      }
    }
    pNVar3 = (Node *)QHashData::nextNode(local_18[0]);
    uVar1 = *(uint *)(*param_1 + 0x20);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(local_18[0] + 8) / uVar1;
    }
    for (pNVar4 = (Node *)(*(long *)(*param_1 + 8) +
                          (ulong)(*(uint *)(local_18[0] + 8) - uVar2 * uVar1) * 8);
        local_18[0] != *(Node **)pNVar4; pNVar4 = *(Node **)pNVar4) {
    }
    *(long *)pNVar4 = *(long *)local_18[0];
    QQmlProperty::~QQmlProperty((QQmlProperty *)(local_18[0] + 0x10));
    QHashData::freeNode((void *)*param_1);
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
  }
  return pNVar3;
}

