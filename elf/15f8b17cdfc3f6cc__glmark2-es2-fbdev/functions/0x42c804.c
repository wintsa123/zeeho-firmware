// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_0042c804
// address: 0x42c804
// body: available
// range: 0x42c804-0x42c9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c804(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long *param_5)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  void *local_10;
  void *local_8;
  
  iVar5 = (int)(param_1[8] - param_1[7] >> 3) * -0x55555555;
  if (*(char *)((long)param_1 + 0x9c) == '\0') {
    for (piVar9 = (int *)*param_1; (int *)param_1[1] != piVar9; piVar9 = piVar9 + 2) {
      uVar6 = (ulong)(iVar5 * *piVar9);
      if (0x1ffffffffffffffe < uVar6) goto LAB_0042c958;
      local_8 = operator_new__(uVar6 << 2);
      param_4 = (long *)param_1[7];
      plVar2 = (long *)param_1[8];
      pvVar7 = local_8;
      while (plVar2 != param_4) {
        iVar3 = *piVar9;
        for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
          uVar1 = piVar9[1] + (int)lVar8;
          param_5 = (long *)(ulong)uVar1;
          *(undefined4 *)((long)pvVar7 + lVar8 * 4) =
               *(undefined4 *)(*param_4 + (long)(int)uVar1 * 4);
        }
        param_4 = param_4 + 3;
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        pvVar7 = (void *)((long)pvVar7 + (long)iVar3 * 4);
      }
      FUN_0042d4d4(param_1 + 10,&local_8);
      FUN_0042d4d4(param_1 + 0x10,&local_8);
    }
    *(undefined4 *)(param_1 + 0x13) = 0;
  }
  else {
    uVar6 = (ulong)((int)param_1[6] * iVar5);
    if (uVar6 < 0x1fffffffffffffff) {
      pvVar7 = operator_new__(uVar6 << 2);
      param_4 = (long *)param_1[7];
      param_5 = (long *)param_1[8];
      local_10 = pvVar7;
      goto LAB_0042c92c;
    }
LAB_0042c958:
    auVar10 = __cxa_throw_bad_array_new_length();
    while( true ) {
      iVar5 = auVar10._8_4_;
      param_4 = param_4 + 3;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      pvVar7 = (void *)(auVar10._0_8_ + (long)iVar5 * 4);
LAB_0042c92c:
      if (param_5 == param_4) break;
      lVar4 = param_1[6];
      auVar10._8_4_ = (int)lVar4;
      auVar10._0_8_ = pvVar7;
      auVar10._12_4_ = 0;
      for (lVar8 = 0; (int)lVar8 < (int)lVar4; lVar8 = lVar8 + 1) {
        *(undefined4 *)((long)pvVar7 + lVar8 * 4) = *(undefined4 *)(*param_4 + lVar8 * 4);
      }
    }
    for (uVar6 = 0; uVar6 < (ulong)(param_1[1] - *param_1 >> 3); uVar6 = uVar6 + 1) {
      local_8 = (void *)((long)local_10 + (long)*(int *)(*param_1 + uVar6 * 8 + 4) * 4);
      FUN_0042d3f0(param_1 + 0x10,&local_8);
    }
    FUN_0042d4d4(param_1 + 10,&local_10);
    *(int *)(param_1 + 0x13) = (int)param_1[6] << 2;
  }
  return;
}

