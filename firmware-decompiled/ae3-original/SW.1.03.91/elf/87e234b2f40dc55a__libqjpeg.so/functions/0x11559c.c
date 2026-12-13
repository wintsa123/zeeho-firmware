// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2b 处的操作。
// rea decompile_all
// name: FUN_0011559c
// address: 0x11559c
// body: available
// range: 0x11559c-0x11596f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011559c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  int local_a28 [10];
  uint local_a00 [640];
  
  if ((int)param_1[0x22] < 1) {
    puVar8 = (undefined8 *)*param_1;
    puVar8[5] = 0x14;
    (*(code *)*puVar8)();
  }
  piVar11 = (int *)param_1[0x23];
  iVar10 = *(int *)((long)param_1 + 0x5c);
  if ((piVar11[5] == 0) && (piVar11[6] == 0x3f)) {
    *(undefined4 *)(param_1 + 0x2b) = 0;
    for (lVar6 = 0; (int)lVar6 < iVar10; lVar6 = lVar6 + 1) {
      local_a28[lVar6] = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2b) = 1;
    for (lVar6 = 0; (int)lVar6 < iVar10; lVar6 = lVar6 + 1) {
      lVar7 = 0;
      do {
        *(undefined4 *)((long)local_a00 + lVar7 + lVar6 * 0x100) = 0xffffffff;
        lVar7 = lVar7 + 4;
      } while (lVar7 != 0x100);
    }
  }
  iVar10 = 1;
  do {
    if ((int)param_1[0x22] < iVar10) {
      lVar6 = 0;
      if ((int)param_1[0x2b] == 0) {
        for (; (int)lVar6 < *(int *)((long)param_1 + 0x5c); lVar6 = lVar6 + 1) {
          if (local_a28[lVar6] == 0) {
            puVar8 = (undefined8 *)*param_1;
            *(undefined4 *)(puVar8 + 5) = 0x2e;
            (*(code *)*puVar8)(param_1);
          }
        }
      }
      else {
        for (; (int)lVar6 < *(int *)((long)param_1 + 0x5c); lVar6 = lVar6 + 1) {
          if ((int)local_a00[lVar6 * 0x40] < 0) {
            puVar8 = (undefined8 *)*param_1;
            *(undefined4 *)(puVar8 + 5) = 0x2e;
            (*(code *)*puVar8)(param_1);
          }
        }
      }
      return;
    }
    iVar5 = *piVar11;
    if (3 < iVar5 - 1U) {
      puVar8 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar8 + 6) = 4;
      *(undefined4 *)(puVar8 + 5) = 0x1b;
      *(int *)((long)puVar8 + 0x2c) = iVar5;
      (*(code *)*puVar8)(param_1);
    }
    for (lVar6 = 0; (int)lVar6 < iVar5; lVar6 = lVar6 + 1) {
      iVar3 = piVar11[lVar6 + 1];
      if ((iVar3 < 0) || (*(int *)((long)param_1 + 0x5c) <= iVar3)) {
        puVar8 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar8 + 5) = 0x14;
        *(int *)((long)puVar8 + 0x2c) = iVar10;
        (*(code *)*puVar8)(param_1);
      }
      if ((0 < (int)lVar6) && (iVar3 <= piVar11[lVar6])) {
        puVar8 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar8 + 5) = 0x14;
        *(int *)((long)puVar8 + 0x2c) = iVar10;
        (*(code *)*puVar8)(param_1);
      }
    }
    uVar1 = piVar11[5];
    iVar3 = piVar11[6];
    uVar2 = piVar11[7];
    uVar4 = piVar11[8];
    if ((int)param_1[0x2b] == 0) {
      if ((iVar3 != 0x3f || uVar1 != 0) || (uVar2 != 0 || uVar4 != 0)) {
        puVar8 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar8 + 5) = 0x12;
        *(int *)((long)puVar8 + 0x2c) = iVar10;
        (*(code *)*puVar8)(param_1);
      }
      for (lVar6 = 0; (int)lVar6 < iVar5; lVar6 = lVar6 + 1) {
        iVar3 = piVar11[lVar6 + 1];
        if (local_a28[iVar3] != 0) {
          puVar8 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar8 + 5) = 0x14;
          *(int *)((long)puVar8 + 0x2c) = iVar10;
          (*(code *)*puVar8)(param_1);
        }
        local_a28[iVar3] = 1;
      }
    }
    else {
      if ((((0x3f < uVar1 || iVar3 < (int)uVar1) || (0x3f < iVar3)) || (10 < uVar2)) || (10 < uVar4)
         ) {
        puVar8 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar8 + 5) = 0x12;
        *(int *)((long)puVar8 + 0x2c) = iVar10;
        (*(code *)*puVar8)(param_1);
      }
      if (uVar1 == 0) {
        if (iVar3 != 0) {
LAB_00115750:
          puVar8 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar8 + 5) = 0x12;
          *(int *)((long)puVar8 + 0x2c) = iVar10;
          (*(code *)*puVar8)(param_1);
        }
      }
      else if (iVar5 != 1) goto LAB_00115750;
      for (lVar6 = 0; (int)lVar6 < iVar5; lVar6 = lVar6 + 1) {
        lVar7 = (long)piVar11[lVar6 + 1];
        if (uVar1 == 0) {
          lVar9 = 0;
        }
        else {
          if ((int)local_a00[lVar7 * 0x40] < 0) {
            puVar8 = (undefined8 *)*param_1;
            *(undefined4 *)(puVar8 + 5) = 0x12;
            *(int *)((long)puVar8 + 0x2c) = iVar10;
            (*(code *)*puVar8)(param_1);
          }
          lVar9 = (long)(int)uVar1;
        }
        for (; (int)lVar9 <= iVar3; lVar9 = lVar9 + 1) {
          if ((int)local_a00[lVar7 * 0x40 + lVar9] < 0) {
            if (uVar2 != 0) {
LAB_0011585c:
              puVar8 = (undefined8 *)*param_1;
              *(undefined4 *)(puVar8 + 5) = 0x12;
              *(int *)((long)puVar8 + 0x2c) = iVar10;
              (*(code *)*puVar8)(param_1);
            }
          }
          else if ((local_a00[lVar7 * 0x40 + lVar9] != uVar2) || (uVar2 - 1 != uVar4))
          goto LAB_0011585c;
          local_a00[lVar7 * 0x40 + lVar9] = uVar4;
        }
      }
    }
    piVar11 = piVar11 + 9;
    iVar10 = iVar10 + 1;
  } while( true );
}

