// 功能：功能未能确认；通过 param_1 + 0x4e38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001137f0
// address: 0x1137f0
// body: available
// range: 0x1137f0-0x113dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001137f0(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  long lVar20;
  float fVar21;
  int local_328;
  uint local_300 [32];
  undefined1 auStack_280 [128];
  uint local_200 [64];
  int local_100 [64];
  
  lVar15 = *(long *)(param_1 + 0x7300);
  uVar3 = *(uint *)(param_1 + 0x4e58);
  if (*(int *)(param_1 + 0x4e9c) == 1) {
    iVar9 = *(int *)(param_1 + 0x4ea0) * 4 + 4;
  }
  else {
    iVar9 = 0x20;
  }
  *(int *)(param_1 + 0x4e54) = iVar9;
  if (*(int *)(param_1 + 0x4e50) == 1 || uVar3 == 3) {
    uVar3 = 0;
  }
  if (*(int *)(param_1 + 0x4e50) == 2) {
    puVar17 = local_300 + 1;
    puVar13 = puVar17;
    for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
      uVar7 = FUN_00113718(param_1,4);
      puVar13[-1] = uVar7;
      uVar7 = FUN_00113718(param_1,4);
      *puVar13 = uVar7;
      puVar13 = puVar13 + 2;
    }
    iVar6 = iVar9;
    if (iVar9 < 0) {
      iVar6 = 0;
    }
    puVar13 = local_300 + (long)iVar6 * 2;
    puVar18 = puVar13;
    for (iVar6 = iVar9; iVar6 < 0x20; iVar6 = iVar6 + 1) {
      uVar7 = FUN_00113718(param_1,4);
      *puVar18 = uVar7;
      puVar18 = puVar18 + 1;
    }
    iVar6 = FUN_00113790(param_1 + 0x7070,local_300,puVar18);
    if (iVar6 != 0) {
LAB_00113ad4:
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[src/libmpg123/layer1.c:%i] error: Aborting layer I decoding after step one.\n\n",
                0xae);
      }
      return 0;
    }
    puVar18 = local_200;
    for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
      puVar19 = puVar18;
      if (puVar17[-1] != 0) {
        puVar19 = puVar18 + 1;
        uVar7 = FUN_00113718(param_1,6);
        *puVar18 = uVar7;
      }
      puVar18 = puVar19;
      if (*puVar17 != 0) {
        puVar18 = puVar19 + 1;
        uVar7 = FUN_00113718(param_1,6);
        *puVar19 = uVar7;
      }
      puVar17 = puVar17 + 2;
    }
    for (lVar20 = 0; iVar9 + (int)lVar20 < 0x20; lVar20 = lVar20 + 1) {
      puVar17 = puVar18;
      if (puVar13[lVar20] != 0) {
        uVar7 = FUN_00113718(param_1,6);
        puVar17 = puVar18 + 2;
        *puVar18 = uVar7;
        uVar7 = FUN_00113718(param_1,6);
        puVar18[1] = uVar7;
      }
      puVar18 = puVar17;
    }
  }
  else {
    lVar20 = 0;
    do {
      uVar8 = FUN_00113718(param_1,4);
      *(undefined4 *)((long)local_300 + lVar20) = uVar8;
      lVar20 = lVar20 + 4;
    } while (lVar20 != 0x80);
    iVar9 = FUN_00113790(param_1 + 0x7070,local_300,auStack_280);
    if (iVar9 != 0) goto LAB_00113ad4;
    lVar20 = 0;
    puVar17 = local_200;
    do {
      puVar13 = puVar17;
      if (*(int *)((long)local_300 + lVar20) != 0) {
        puVar13 = puVar17 + 1;
        uVar7 = FUN_00113718(param_1,6);
        *puVar17 = uVar7;
      }
      lVar20 = lVar20 + 4;
      puVar17 = puVar13;
    } while (lVar20 != 0x80);
  }
  iVar9 = 0;
  local_328 = 0xc;
  do {
    if (*(int *)(param_1 + 0x4e50) == 2) {
      puVar17 = local_300 + 1;
      iVar4 = *(int *)(param_1 + 0x4e54);
      puVar13 = puVar17;
      piVar11 = local_100;
      for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
        piVar16 = piVar11;
        if (puVar13[-1] != 0) {
          iVar10 = FUN_00113718(param_1,puVar13[-1] + 1);
          piVar16 = piVar11 + 1;
          *piVar11 = iVar10;
        }
        piVar11 = piVar16;
        if (*puVar13 != 0) {
          iVar10 = FUN_00113718(param_1,*puVar13 + 1);
          piVar11 = piVar16 + 1;
          *piVar16 = iVar10;
        }
        puVar13 = puVar13 + 2;
      }
      lVar20 = 0;
      iVar6 = iVar4;
      if (iVar4 < 0) {
        iVar6 = 0;
      }
      lVar12 = (long)iVar6;
      for (; iVar4 + (int)lVar20 < 0x20; lVar20 = lVar20 + 1) {
        uVar7 = local_300[lVar12 * 2 + lVar20];
        piVar16 = piVar11;
        if (uVar7 != 0) {
          iVar6 = FUN_00113718(param_1,uVar7 + 1);
          piVar16 = piVar11 + 1;
          *piVar11 = iVar6;
        }
        piVar11 = piVar16;
      }
      piVar11 = local_100;
      puVar13 = local_200;
      for (lVar20 = 0; (int)lVar20 < iVar4; lVar20 = lVar20 + 1) {
        uVar7 = puVar17[-1];
        if (uVar7 == 0) {
          *(undefined4 *)(lVar15 + lVar20 * 4) = 0;
        }
        else {
          uVar5 = *puVar13;
          iVar6 = *piVar11;
          piVar11 = piVar11 + 1;
          puVar13 = puVar13 + 1;
          *(float *)(lVar15 + lVar20 * 4) =
               (float)((-1 << (ulong)(uVar7 & 0x1f)) + iVar6 + 1) *
               *(float *)(param_1 + ((-(ulong)(uVar7 + 1 >> 0x1f) & 0xffffffc000000000 |
                                     (ulong)(uVar7 + 1) << 6) + (ulong)uVar5) * 4 + 0x30f4);
        }
        uVar7 = *puVar17;
        if (uVar7 == 0) {
          *(undefined4 *)(lVar15 + lVar20 * 4 + 0x80) = 0;
        }
        else {
          uVar5 = *puVar13;
          iVar6 = *piVar11;
          piVar11 = piVar11 + 1;
          puVar13 = puVar13 + 1;
          *(float *)(lVar15 + lVar20 * 4 + 0x80) =
               (float)((-1 << (ulong)(uVar7 & 0x1f)) + iVar6 + 1) *
               *(float *)(param_1 + ((-(ulong)(uVar7 + 1 >> 0x1f) & 0xffffffc000000000 |
                                     (ulong)(uVar7 + 1) << 6) + (ulong)uVar5) * 4 + 0x30f4);
        }
        puVar17 = puVar17 + 2;
      }
      lVar1 = lVar15 + lVar12 * 4;
      lVar2 = lVar15 + lVar12 * 4 + 0x80;
      for (lVar20 = 0; iVar4 + (int)lVar20 < 0x20; lVar20 = lVar20 + 1) {
        uVar7 = local_300[lVar12 * 2 + lVar20];
        if (uVar7 == 0) {
          *(undefined4 *)(lVar2 + lVar20 * 4) = 0;
          *(undefined4 *)(lVar1 + lVar20 * 4) = 0;
        }
        else {
          iVar6 = *piVar11;
          uVar14 = -(ulong)(uVar7 + 1 >> 0x1f) & 0xffffffc000000000 | (ulong)(uVar7 + 1) << 6;
          uVar5 = puVar13[1];
          piVar11 = piVar11 + 1;
          fVar21 = (float)((-1 << (ulong)(uVar7 & 0x1f)) + iVar6 + 1);
          *(float *)(lVar1 + lVar20 * 4) =
               *(float *)(param_1 + (uVar14 + *puVar13) * 4 + 0x30f4) * fVar21;
          *(float *)(lVar2 + lVar20 * 4) =
               *(float *)(param_1 + (uVar14 + uVar5) * 4 + 0x30f4) * fVar21;
          puVar13 = puVar13 + 2;
        }
      }
      for (lVar20 = (long)*(int *)(param_1 + 0x4e60); (int)lVar20 < 0x20; lVar20 = lVar20 + 1) {
        *(undefined4 *)(lVar15 + lVar20 * 4 + 0x80) = 0;
        *(undefined4 *)(lVar15 + lVar20 * 4) = 0;
      }
    }
    else {
      lVar20 = 0;
      piVar11 = local_100;
      do {
        iVar6 = *(int *)((long)local_300 + lVar20);
        if (iVar6 != 0) {
          iVar6 = FUN_00113718(param_1,iVar6 + 1);
          *piVar11 = iVar6;
          piVar11 = piVar11 + 1;
        }
        lVar20 = lVar20 + 4;
      } while (lVar20 != 0x80);
      lVar20 = 0;
      puVar17 = local_200;
      piVar11 = local_100;
      do {
        uVar7 = *(uint *)((long)local_300 + lVar20);
        if (uVar7 == 0) {
          *(undefined4 *)(lVar15 + lVar20) = 0;
        }
        else {
          uVar5 = *puVar17;
          iVar6 = *piVar11;
          piVar11 = piVar11 + 1;
          puVar17 = puVar17 + 1;
          *(float *)(lVar15 + lVar20) =
               (float)((-1 << (ulong)(uVar7 & 0x1f)) + iVar6 + 1) *
               *(float *)(param_1 + ((-(ulong)(uVar7 + 1 >> 0x1f) & 0xffffffc000000000 |
                                     (ulong)(uVar7 + 1) << 6) + (ulong)uVar5) * 4 + 0x30f4);
        }
        lVar20 = lVar20 + 4;
      } while (lVar20 != 0x80);
      for (lVar20 = (long)*(int *)(param_1 + 0x4e60); (int)lVar20 < 0x20; lVar20 = lVar20 + 1) {
        *(undefined4 *)(lVar15 + lVar20 * 4) = 0;
      }
    }
    if (uVar3 == 0xffffffff) {
      iVar6 = (**(code **)(param_1 + 0x4e38))(lVar15,lVar15 + 0x80,param_1);
    }
    else {
      iVar6 = (**(code **)(param_1 + 0x4e40))
                        (lVar15 + (-(ulong)(uVar3 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar3 << 7)
                         ,param_1);
    }
    iVar9 = iVar9 + iVar6;
    local_328 = local_328 + -1;
  } while (local_328 != 0);
  return iVar9;
}

