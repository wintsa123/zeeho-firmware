// 功能：功能未能确认；可见对 QHashData::nextNode、QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_002a07e0
// address: 0x2a07e0
// body: available
// range: 0x2a07e0-0x2a090f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Node * FUN_002a07e0(long *param_1,Node *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  Node *pNVar4;
  Node *pNVar5;
  ulong uVar6;
  int iVar7;
  Node *local_18 [2];
  Node *local_8;
  
  pNVar5 = (Node *)*param_1;
  if (pNVar5 != param_2) {
    local_18[0] = param_2;
    cVar3 = FUN_0019a450(pNVar5 + 0x10);
    if (cVar3 != '\0') {
      iVar7 = 0;
      uVar1 = *(uint *)(*param_1 + 0x20);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = *(uint *)(local_18[0] + 8) / uVar1;
      }
      uVar1 = *(uint *)(local_18[0] + 8) - uVar2 * uVar1;
      uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      local_8 = *(Node **)(*(long *)(*param_1 + 8) + uVar6);
      while (local_8 != local_18[0]) {
        iVar7 = iVar7 + 1;
        FUN_002a050c(&local_8);
      }
      FUN_002a075c(param_1);
      local_18[0] = *(Node **)(*(long *)(*param_1 + 8) + uVar6);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        FUN_002a050c(local_18);
      }
    }
    pNVar5 = (Node *)QHashData::nextNode(local_18[0]);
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
    QHashData::freeNode((QHashData *)*param_1,local_18[0]);
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
  }
  return pNVar5;
}

