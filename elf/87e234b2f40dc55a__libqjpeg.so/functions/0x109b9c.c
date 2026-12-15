// 功能：功能未能确认；可见将 0 写入 lVar20 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00109b9c
// address: 0x109b9c
// body: available
// range: 0x109b9c-0x109dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109b9c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  
  lVar20 = *(long *)(param_1 + 0x208);
  iVar12 = *(int *)(lVar20 + 0x18);
  iVar2 = *(int *)(param_1 + 0x16c);
  uVar5 = *(int *)(param_1 + 0x198) - 1;
  iVar18 = iVar12 << 3;
  do {
    if (*(int *)(lVar20 + 0x1c) <= iVar12) {
      *(int *)(lVar20 + 0x10) = *(int *)(lVar20 + 0x10) + 1;
      FUN_00109684(param_1);
      return 1;
    }
    for (uVar13 = *(uint *)(lVar20 + 0x14); uVar13 <= uVar5; uVar13 = uVar13 + 1) {
      iVar16 = 0;
      for (lVar15 = 0; (int)lVar15 < *(int *)(param_1 + 0x170); lVar15 = lVar15 + 1) {
        lVar19 = *(long *)(param_1 + lVar15 * 8 + 0x178);
        if (uVar13 < uVar5) {
          iVar14 = *(int *)(lVar19 + 0x38);
        }
        else {
          iVar14 = *(int *)(lVar19 + 0x48);
        }
        iVar3 = *(int *)(lVar19 + 0x44);
        for (iVar17 = 0; iVar10 = iVar18 + iVar17 * 8, iVar17 < *(int *)(lVar19 + 0x3c);
            iVar17 = iVar17 + 1) {
          lVar1 = lVar20 + (long)iVar16 * 8;
          if ((*(uint *)(lVar20 + 0x10) < iVar2 - 1U) || (iVar12 + iVar17 < *(int *)(lVar19 + 0x4c))
             ) {
            (**(code **)(*(long *)(param_1 + 0x228) + 8))
                      (param_1,lVar19,*(undefined8 *)(param_2 + (long)*(int *)(lVar19 + 4) * 8),
                       *(undefined8 *)(lVar1 + 0x20),iVar10,uVar13 * iVar3,iVar14);
            if (iVar14 < *(int *)(lVar19 + 0x38)) {
              uVar6 = *(int *)(lVar19 + 0x38) - iVar14;
              FUN_0012b850(*(undefined8 *)(lVar20 + (long)(iVar16 + iVar14) * 8 + 0x20),
                           -(ulong)(uVar6 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar6 << 7);
              iVar4 = *(int *)(lVar19 + 0x38);
              puVar8 = (undefined8 *)(lVar20 + (long)(iVar16 + iVar14 + -1) * 8 + 0x20);
              for (iVar10 = iVar14; iVar10 < iVar4; iVar10 = iVar10 + 1) {
                puVar11 = (undefined2 *)*puVar8;
                puVar8 = puVar8 + 1;
                *(undefined2 *)*puVar8 = *puVar11;
              }
            }
          }
          else {
            FUN_0012b850(*(undefined8 *)(lVar1 + 0x20),(long)*(int *)(lVar19 + 0x38) << 7,lVar1,
                         *(int *)(lVar19 + 0x4c),iVar10);
            iVar10 = *(int *)(lVar19 + 0x38);
            for (lVar9 = 0; (int)lVar9 < iVar10; lVar9 = lVar9 + 1) {
              **(undefined2 **)(lVar1 + lVar9 * 8 + 0x20) = **(undefined2 **)(lVar1 + 0x18);
            }
          }
          iVar16 = iVar16 + *(int *)(lVar19 + 0x38);
        }
      }
      uVar7 = (**(code **)(*(long *)(param_1 + 0x230) + 8))(param_1,lVar20 + 0x20);
      if ((int)uVar7 == 0) {
        *(uint *)(lVar20 + 0x14) = uVar13;
        *(int *)(lVar20 + 0x18) = iVar12;
        return uVar7;
      }
    }
    iVar12 = iVar12 + 1;
    iVar18 = iVar18 + 8;
    *(undefined4 *)(lVar20 + 0x14) = 0;
  } while( true );
}

