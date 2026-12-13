// 功能：功能未能确认；可见对 QBitArray::setBit 的调用。
// rea decompile_all
// name: FUN_0026d1a0
// address: 0x26d1a0
// body: available
// range: 0x26d1a0-0x26d2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0026d1a0(long *param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  uint uVar9;
  
  uVar3 = (ulong)*(uint *)(param_1 + 1);
  lVar4 = *param_1;
  uVar6 = -(ulong)(*(uint *)(param_1 + 1) >> 0x1f) & 0xfffffff800000000 | uVar3 << 3;
  while (iVar2 = (int)uVar3, iVar2 < *(int *)(lVar4 + 4)) {
    lVar7 = lVar4 + uVar6;
    uVar6 = uVar6 + 8;
    pvVar8 = *(void **)(lVar7 + *(long *)(lVar4 + 0x10));
    if (0 < *(int *)((long)pvVar8 + 0xf00)) {
      *(int *)(param_1 + 1) = iVar2;
      goto LAB_0026d1ec;
    }
    uVar3 = (ulong)(iVar2 + 1);
  }
  pvVar8 = operator_new(0xf10);
  FUN_0026c648();
  iVar2 = *(int *)(*param_1 + 4);
  uVar9 = *(uint *)(*param_1 + 8);
  *(int *)(param_1 + 1) = iVar2;
  cVar1 = FUN_00229bf8();
  uVar5 = iVar2 + 1;
  uVar9 = uVar9 & 0x7fffffff;
  lVar4 = *param_1;
  if (cVar1 == '\0') {
    if (uVar5 <= uVar9) {
      lVar7 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8;
      goto LAB_0026d2cc;
    }
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar9 < uVar5) << 3;
  }
  if (uVar9 < uVar5) {
    uVar5 = *(int *)(lVar4 + 4) + 1;
  }
  else {
    uVar5 = *(uint *)(lVar4 + 8) & 0x7fffffff;
  }
  FUN_0026d028(param_1,*(int *)(lVar4 + 4),uVar5,lVar7);
  lVar7 = *param_1;
  lVar4 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
LAB_0026d2cc:
  *(void **)(lVar7 + lVar4) = pvVar8;
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
LAB_0026d1ec:
  uVar5 = *(uint *)((long)pvVar8 + (long)(0x40 - *(int *)((long)pvVar8 + 0xf00)) * 4 + 0xe00);
  *(int *)((long)pvVar8 + 0xf00) = *(int *)((long)pvVar8 + 0xf00) + -1;
  QBitArray::setBit((QBitArray *)((long)pvVar8 + 0xf08),uVar5);
  return (void *)((long)pvVar8 + (ulong)uVar5 * 0x38);
}

