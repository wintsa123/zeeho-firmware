// 功能：功能未能确认；可见将 0x3a 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012a124
// address: 0x12a124
// body: available
// range: 0x12a124-0x12a447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a32c to 0x129aa4 FUN_00129aa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a124(long *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  uint local_10 [4];
  
  puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x98);
  param_1[0x51] = (long)puVar5;
  *puVar5 = FUN_00129f10;
  puVar5[2] = &DAT_00129b14;
  puVar5[10] = 0;
  puVar5[3] = &LAB_00129b18;
  puVar5[0xe] = 0;
  if (4 < (int)param_1[0x12]) {
    puVar5 = (undefined8 *)*param_1;
    puVar5[5] = 0x400000039;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined8 *)*param_1;
  if (0x100 < (int)param_1[0xf]) {
    puVar5[5] = 0x1000000003b;
    (*(code *)*puVar5)(param_1);
  }
  uVar10 = (ulong)*(uint *)(param_1 + 8);
  lVar21 = param_1[0x51];
  lVar15 = param_1[0xf];
  iVar18 = (int)param_1[0x12];
  lVar8 = lVar21 + 0x3c;
  local_10[0] = *(uint *)(&DAT_00130ec4 + uVar10 * 4);
  local_10[1] = *(undefined4 *)(&DAT_00130f08 + uVar10 * 4);
  local_10[2] = *(undefined4 *)(&DAT_00130f4c + uVar10 * 4);
  lVar6 = 2;
  do {
    iVar3 = (int)lVar6 + -1;
    lVar17 = lVar6;
    for (iVar12 = 1; iVar12 < iVar18; iVar12 = iVar12 + 1) {
      lVar17 = lVar17 * lVar6;
    }
    lVar6 = lVar6 + 1;
  } while (lVar17 <= (int)lVar15);
  if (iVar3 == 1) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x3a;
    *(int *)((long)puVar5 + 0x2c) = (int)lVar17;
    (*(code *)*puVar5)(param_1);
  }
  uVar10 = 1;
  for (lVar6 = 0; (int)lVar6 < iVar18; lVar6 = lVar6 + 1) {
    *(int *)(lVar8 + lVar6 * 4) = iVar3;
    uVar10 = (ulong)(uint)((int)uVar10 * iVar3);
  }
  do {
    uVar11 = 0;
    bVar14 = false;
    while( true ) {
      uVar7 = uVar11 & 0xffffffff;
      iVar12 = (int)uVar10;
      if (iVar18 <= (int)uVar11) break;
      if ((int)param_1[8] == 2) {
        uVar7 = (ulong)local_10[uVar11];
      }
      uVar7 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
      uVar11 = uVar11 + 1;
      iVar3 = *(int *)(lVar8 + uVar7);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar12 / iVar3;
      }
      uVar9 = (long)iVar4 * (long)(iVar3 + 1);
      if ((long)(int)lVar15 < (long)uVar9) break;
      *(int *)(lVar8 + uVar7) = iVar3 + 1;
      uVar10 = uVar9 & 0xffffffff;
      bVar14 = true;
    }
    if (!bVar14) {
      lVar8 = *param_1;
      if ((int)param_1[0x12] == 3) {
        *(int *)(lVar8 + 0x2c) = iVar12;
        *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar21 + 0x3c);
        *(undefined4 *)(lVar8 + 0x34) = *(undefined4 *)(lVar21 + 0x40);
        *(undefined4 *)(lVar8 + 0x38) = *(undefined4 *)(lVar21 + 0x44);
        *(undefined4 *)(lVar8 + 0x28) = 0x60;
      }
      else {
        *(undefined4 *)(lVar8 + 0x28) = 0x61;
        *(int *)(lVar8 + 0x2c) = iVar12;
      }
      (**(code **)(lVar8 + 8))(param_1,1);
      lVar6 = (**(code **)(param_1[1] + 0x10))(param_1,1,uVar10,(int)param_1[0x12]);
      for (lVar8 = 0; (int)lVar8 < (int)param_1[0x12]; lVar8 = lVar8 + 1) {
        iVar13 = (int)uVar10;
        lVar17 = 0;
        iVar18 = 0;
        lVar15 = 0;
        iVar3 = *(int *)(lVar21 + lVar8 * 4 + 0x3c);
        iVar4 = iVar3 + -1;
        uVar1 = 0;
        if (iVar3 != 0) {
          uVar1 = iVar13 / iVar3;
        }
        for (; (int)lVar15 < iVar3; lVar15 = lVar15 + 1) {
          uVar2 = 0;
          lVar20 = lVar17;
          iVar19 = iVar18;
          if ((long)iVar4 != 0) {
            uVar2 = (undefined1)(((long)(iVar4 >> 1) + lVar15 * 0xff) / (long)iVar4);
          }
          for (; iVar19 < iVar12; iVar19 = iVar19 + iVar13) {
            for (lVar16 = 0; (int)lVar16 < (int)uVar1; lVar16 = lVar16 + 1) {
              *(undefined1 *)(*(long *)(lVar6 + lVar8 * 8) + lVar20 + lVar16) = uVar2;
            }
            lVar20 = lVar20 + iVar13;
          }
          iVar18 = iVar18 + uVar1;
          lVar17 = lVar17 + (int)uVar1;
        }
        uVar10 = (ulong)uVar1;
      }
      *(long *)(lVar21 + 0x20) = lVar6;
      *(int *)(lVar21 + 0x28) = iVar12;
      FUN_00129dd0(param_1);
      if ((int)param_1[0xe] == 2) {
        FUN_00129aa4(param_1);
        return;
      }
      return;
    }
  } while( true );
}

