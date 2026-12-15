// 功能：功能未能确认；可见调用方 QPdfEnginePrivate::embedFont。
// rea decompile_all
// name: FUN_00278330
// address: 0x278330
// body: available
// range: 0x278330-0x27862b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00278330(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [72];
  
  plVar1 = (long *)(param_2 + 0x28);
  plVar2 = (long *)(param_2 + 0x10);
  iVar9 = 0;
  (**(code **)(**(long **)(param_2 + 8) + 0x10))(auStack_50);
  *param_1 = &QArrayData::shared_null;
  FUN_00352658(auStack_68,param_1,0);
  dVar13 = 1000.0 / (double)(*(int *)(param_2 + 0x20) + 0x20 >> 6);
  FUN_0027bfc0(plVar1);
  iVar7 = *(int *)(*(long *)(param_2 + 0x28) + *(long *)(*(long *)(param_2 + 0x28) + 0x10));
  while (iVar9 < *(int *)(*plVar2 + 4)) {
    piVar5 = (int *)FUN_0027c030(plVar1,iVar9);
    iVar8 = *piVar5;
    iVar9 = iVar9 + 1;
    if (iVar7 != iVar8) {
      iVar8 = 0;
    }
    iVar7 = iVar8;
  }
  if (iVar7 < 1) {
    FUN_0035145c(auStack_68,&DAT_0042fb8a);
    iVar9 = 0;
    while (iVar9 < *(int *)(*plVar2 + 4)) {
      uVar11 = (ulong)(iVar9 + 1U);
      piVar5 = (int *)FUN_0027c030(plVar1,iVar9);
      uVar12 = -(ulong)(iVar9 + 1U >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
      iVar7 = 0;
      iVar8 = *piVar5;
      while (iVar10 = (int)uVar11, iVar10 < *(int *)(*plVar2 + 4)) {
        FUN_0027bfc0(plVar1);
        iVar3 = *(int *)(*plVar1 + uVar12 + *(long *)(*plVar1 + 0x10));
        if (iVar8 == iVar3) {
          if (iVar7 == 0) {
            iVar7 = iVar10 + -1;
          }
        }
        else {
          if ((0 < iVar7) && (9 < iVar10 - iVar7)) break;
          iVar7 = 0;
        }
        uVar11 = (ulong)(iVar10 + 1);
        uVar12 = uVar12 + 4;
        iVar8 = iVar3;
      }
      if ((iVar10 - iVar7 < 10) || (iVar7 == 0)) {
        if (iVar9 < iVar10) {
          iVar7 = 0;
          iVar8 = iVar10;
          goto LAB_00278570;
        }
      }
      else {
        if (iVar9 < iVar7) {
          iVar8 = iVar7;
LAB_00278570:
          uVar6 = FUN_003514dc(auStack_68,iVar9);
          FUN_0035141c(uVar6,0x5b);
          do {
            piVar5 = (int *)FUN_0027c030(plVar1,iVar9);
            iVar9 = iVar9 + 1;
            uVar4 = FUN_001fa1e0((double)(*piVar5 + 0x20 >> 6) * dVar13);
            FUN_003514dc(auStack_68,uVar4);
          } while (iVar9 < iVar8);
          FUN_0035145c(auStack_68,&DAT_00439c24);
          if (iVar7 == 0) goto LAB_00278624;
        }
        uVar6 = FUN_003514dc(auStack_68,iVar7);
        uVar6 = FUN_003514dc(uVar6,iVar10 + -1);
        piVar5 = (int *)FUN_0027c030(plVar1,iVar7);
        uVar4 = FUN_001fa1e0((double)(*piVar5 + 0x20 >> 6) * dVar13);
        uVar6 = FUN_003514dc(uVar6,uVar4);
        FUN_0035141c(uVar6,10);
      }
LAB_00278624:
      iVar9 = iVar10;
    }
    FUN_0035145c(auStack_68,&DAT_00439c24);
  }
  else {
    uVar6 = FUN_0035145c(auStack_68,&DAT_0042fb85);
    uVar4 = FUN_001fa1e0((double)(iVar7 + 0x20 >> 6) * dVar13);
    FUN_003514dc(uVar6,uVar4);
  }
  FUN_0034ec0c(auStack_68);
  FUN_002016dc(auStack_48);
  FUN_002016dc(auStack_50);
  return param_1;
}

