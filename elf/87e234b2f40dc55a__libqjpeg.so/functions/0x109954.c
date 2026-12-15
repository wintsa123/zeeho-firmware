// 功能：功能未能确认；函数体调用了 FUN_0012b850、FUN_001097ac。
// rea decompile_all
// name: FUN_00109954
// address: 0x109954
// body: available
// range: 0x109954-0x109b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1099bc to 0x1097ac FUN_001097ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109954(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined2 *puVar9;
  undefined2 *puVar8;
  undefined2 *puVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  lVar19 = *(long *)(param_1 + 0x68);
  lVar18 = *(long *)(param_1 + 0x208);
  uVar4 = *(int *)(param_1 + 0x16c) - 1;
  for (lVar17 = 0; (int)lVar17 < *(int *)(param_1 + 0x5c); lVar17 = lVar17 + 1) {
    lVar7 = (**(code **)(*(long *)(param_1 + 8) + 0x40))
                      (param_1,*(undefined8 *)(lVar18 + lVar17 * 8 + 0x70),
                       *(int *)(lVar19 + 0xc) * *(int *)(lVar18 + 0x10),*(int *)(lVar19 + 0xc),1);
    uVar1 = *(uint *)(lVar19 + 0xc);
    if (*(uint *)(lVar18 + 0x10) < uVar4) {
      uVar14 = uVar1;
    }
    else {
      uVar14 = 0;
      if (uVar1 != 0) {
        uVar14 = *(uint *)(lVar19 + 0x20) / uVar1;
      }
      uVar14 = *(uint *)(lVar19 + 0x20) - uVar14 * uVar1;
      if (uVar14 == 0) {
        uVar14 = uVar1;
      }
    }
    uVar1 = *(uint *)(lVar19 + 8);
    uVar2 = *(uint *)(lVar19 + 0x1c);
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = uVar2 / uVar1;
    }
    uVar5 = uVar2 - uVar5 * uVar1;
    if (0 < (int)uVar5) {
      uVar5 = uVar1 - uVar5;
    }
    for (lVar15 = 0; (int)lVar15 < (int)uVar14; lVar15 = lVar15 + 1) {
      lVar13 = *(long *)(lVar7 + lVar15 * 8);
      (**(code **)(*(long *)(param_1 + 0x228) + 8))
                (param_1,lVar19,*(undefined8 *)(param_2 + lVar17 * 8),lVar13,(int)lVar15 << 3,0,
                 uVar2);
      if (0 < (int)uVar5) {
        puVar10 = (undefined2 *)(lVar13 + (ulong)uVar2 * 0x80);
        FUN_0012b850(puVar10,-(ulong)(uVar5 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar5 << 7);
        uVar3 = puVar10[-0x40];
        puVar8 = puVar10;
        do {
          puVar9 = puVar8 + 0x40;
          *puVar8 = uVar3;
          puVar8 = puVar9;
        } while (puVar9 != puVar10 + (ulong)(uVar5 - 1) * 0x40 + 0x40);
      }
    }
    if (*(uint *)(lVar18 + 0x10) == uVar4) {
      uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar1 << 7;
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = (uVar2 + uVar5) / uVar1;
      }
      plVar16 = (long *)(lVar7 + (long)(int)uVar14 * 8 + -8);
      for (; (int)uVar14 < *(int *)(lVar19 + 0xc); uVar14 = uVar14 + 1) {
        lVar15 = *plVar16;
        lVar7 = plVar16[1];
        FUN_0012b850(lVar7,(ulong)(uVar2 + uVar5) << 7);
        puVar10 = (undefined2 *)(lVar15 + (uVar11 - 0x80));
        for (uVar12 = 0; uVar12 != uVar6; uVar12 = uVar12 + 1) {
          uVar3 = *puVar10;
          for (lVar15 = 0; (int)lVar15 < (int)uVar1; lVar15 = lVar15 + 1) {
            *(undefined2 *)(lVar7 + lVar15 * 0x80) = uVar3;
          }
          lVar7 = lVar7 + uVar11;
          puVar10 = (undefined2 *)((long)puVar10 + uVar11);
        }
        plVar16 = plVar16 + 1;
      }
    }
    lVar19 = lVar19 + 0x60;
  }
  FUN_001097ac(param_1,param_2);
  return;
}

