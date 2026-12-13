// 功能：功能未能确认；可见对 QBitArray::testBit、entry 的调用。
// rea decompile_all
// name: FUN_0026d594
// address: 0x26d594
// body: available
// range: 0x26d594-0x26d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026d594(long *param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(*param_1 + *(long *)(*param_1 + 0x10) + (long)param_2 * 8);
  cVar2 = QBitArray::testBit((QBitArray *)((long)pvVar5 + 0x3c08),param_3);
  if (cVar2 == '\0') {
    entry(param_2,param_3);
  }
  puVar3 = (undefined8 *)((long)pvVar5 + (ulong)param_3 * 0x38);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  QBitArray::clearBit((QBitArray *)((long)pvVar5 + 0x3c08),param_3);
  iVar1 = *(int *)((long)pvVar5 + 0x3c00) + 1;
  *(int *)((long)pvVar5 + 0x3c00) = iVar1;
  *(uint *)((long)pvVar5 + (long)(0x100 - iVar1) * 4 + 0x3800) = param_3;
  while ((*(int *)((long)pvVar5 + 0x3c00) == 0x100 && (1 < *(int *)(*param_1 + 4)))) {
    FUN_0026d524(param_1);
    lVar4 = *param_1;
    if (*(void **)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8 + -8) != pvVar5)
    break;
    cVar2 = FUN_00229bf8();
    lVar4 = *param_1;
    if (cVar2 == '\0') {
      *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + -1;
    }
    else {
      FUN_0026ceb0(param_1,*(int *)(lVar4 + 4) + -1,*(uint *)(lVar4 + 8) & 0x7fffffff,0);
    }
    FUN_0021778c((long)pvVar5 + 0x3c08);
    operator_delete(pvVar5);
    FUN_0026d524(param_1);
    lVar4 = *param_1;
    pvVar5 = *(void **)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8 + -8);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}

