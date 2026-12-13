// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_002b006c
// address: 0x2b006c
// body: available
// range: 0x2b006c-0x2b055f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002b006c(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  
  uVar13 = (ulong)param_2;
  uVar4 = FUN_002a0764();
  puVar5 = (uint *)*param_1;
  uVar15 = puVar5[uVar13 * 0x12 + 1];
  uVar9 = puVar5[uVar13 * 0x12 + 2];
  if (uVar15 == 0) {
    uVar12 = uVar9;
  }
  else {
    uVar12 = uVar15;
    if (uVar9 != 0) {
      uVar10 = uVar9;
      while( true ) {
        puVar8 = puVar5 + (ulong)uVar10 * 0x12;
        if (puVar8[1] == 0) break;
        uVar10 = puVar8[1];
      }
      uVar12 = puVar8[2];
      if (uVar10 != param_2) {
        puVar5[(ulong)uVar15 * 0x12] = uVar10;
        puVar8[4] = puVar5[uVar13 * 0x12 + 4];
        puVar8[1] = uVar15;
        puVar8[5] = puVar5[uVar13 * 0x12 + 5];
        puVar8[6] = puVar5[uVar13 * 0x12 + 6];
        if (uVar10 == uVar9) {
          uVar15 = uVar10;
        }
        else {
          uVar15 = *puVar8;
          if (uVar12 != 0) {
            puVar5[(ulong)uVar12 * 0x12] = uVar15;
          }
          puVar5[(ulong)uVar15 * 0x12 + 1] = uVar12;
          puVar8[2] = uVar9;
          puVar5[(ulong)puVar5[uVar13 * 0x12 + 2] * 0x12] = uVar10;
          uVar9 = uVar15;
          while (uVar10 != uVar9) {
            uVar7 = (ulong)uVar9;
            uVar9 = puVar5[uVar7 * 0x12];
            uVar1 = puVar8[8];
            puVar5[uVar7 * 0x12 + 4] = puVar5[uVar7 * 0x12 + 4] - puVar8[7];
            uVar2 = puVar8[9];
            puVar5[uVar7 * 0x12 + 5] = puVar5[uVar7 * 0x12 + 5] - uVar1;
            puVar5[uVar7 * 0x12 + 6] = puVar5[uVar7 * 0x12 + 6] - uVar2;
          }
        }
        uVar9 = puVar5[uVar13 * 0x12];
        if (uVar9 == 0) {
          *puVar5 = uVar10;
        }
        else if (puVar5[(ulong)uVar9 * 0x12 + 1] == param_2) {
          uVar1 = puVar5[uVar13 * 0x12 + 7];
          puVar5[(ulong)uVar9 * 0x12 + 1] = uVar10;
          uVar10 = puVar5[uVar13 * 0x12 + 8];
          puVar5[(ulong)uVar9 * 0x12 + 4] = puVar5[(ulong)uVar9 * 0x12 + 4] - uVar1;
          puVar5[(ulong)uVar9 * 0x12 + 5] = puVar5[(ulong)uVar9 * 0x12 + 5] - uVar10;
          puVar5[(ulong)uVar9 * 0x12 + 6] =
               puVar5[(ulong)uVar9 * 0x12 + 6] - puVar5[uVar13 * 0x12 + 9];
        }
        else {
          puVar5[(ulong)uVar9 * 0x12 + 2] = uVar10;
        }
        uVar10 = puVar5[uVar13 * 0x12 + 3];
        uVar1 = puVar8[3];
        *puVar8 = uVar9;
        puVar8[3] = uVar10;
        puVar5[uVar13 * 0x12 + 3] = uVar1;
        goto LAB_002b01a4;
      }
    }
  }
  uVar15 = puVar5[uVar13 * 0x12];
  if (uVar12 != 0) {
    puVar5[(ulong)uVar12 * 0x12] = uVar15;
  }
  if (uVar15 == 0) {
    *puVar5 = uVar12;
  }
  else if (puVar5[(ulong)uVar15 * 0x12 + 1] == param_2) {
    uVar9 = puVar5[uVar13 * 0x12 + 8];
    puVar5[(ulong)uVar15 * 0x12 + 4] = puVar5[(ulong)uVar15 * 0x12 + 4] - puVar5[uVar13 * 0x12 + 7];
    uVar10 = puVar5[(ulong)uVar15 * 0x12 + 5];
    puVar5[(ulong)uVar15 * 0x12 + 1] = uVar12;
    puVar5[(ulong)uVar15 * 0x12 + 5] = uVar10 - uVar9;
    puVar5[(ulong)uVar15 * 0x12 + 6] = puVar5[(ulong)uVar15 * 0x12 + 6] - puVar5[uVar13 * 0x12 + 9];
  }
  else {
    puVar5[(ulong)uVar15 * 0x12 + 2] = uVar12;
  }
LAB_002b01a4:
  uVar7 = uVar13;
  while (uVar9 = puVar5[uVar7 * 0x12], uVar9 != 0) {
    if (puVar5[(ulong)uVar9 * 0x12 + 1] == (uint)uVar7) {
      lVar6 = 0;
      do {
        lVar16 = lVar6 + uVar13 * 0x48;
        lVar11 = lVar6 + (ulong)uVar9 * 0x48;
        lVar6 = lVar6 + 4;
        *(int *)((long)puVar5 + lVar11 + 0x10) =
             *(int *)((long)puVar5 + lVar11 + 0x10) - *(int *)((long)puVar5 + lVar16 + 0x1c);
      } while (lVar6 != 0xc);
    }
    uVar7 = (ulong)uVar9;
  }
  puVar5[uVar13 * 0x12 + 2] = puVar5[2];
  puVar5[2] = param_2;
  puVar5[3] = puVar5[3] - 1;
  if (puVar5[uVar13 * 0x12 + 3] != 0) {
    while( true ) {
      lVar16 = (ulong)uVar12 * 0x48;
      lVar6 = *param_1;
      if (*(int *)(lVar6 + lVar16) == 0) break;
      if ((uVar12 != 0) && (*(int *)(lVar6 + lVar16 + 0xc) != 1)) goto LAB_002b031c;
      lVar14 = (ulong)uVar15 * 0x48;
      lVar11 = lVar6 + lVar14;
      uVar9 = *(uint *)(lVar11 + 4);
      if (uVar9 == uVar12) {
        uVar12 = *(uint *)(lVar11 + 8);
        lVar6 = lVar6 + (ulong)uVar12 * 0x48;
        if (*(int *)(lVar6 + 0xc) == 0) {
          *(undefined4 *)(lVar6 + 0xc) = 1;
          *(undefined4 *)(lVar11 + 0xc) = 0;
          FUN_002afc68(param_1,uVar15);
          uVar12 = *(uint *)(*param_1 + lVar14 + 8);
        }
        lVar6 = *param_1;
        lVar11 = lVar6 + (ulong)uVar12 * 0x48;
        uVar10 = *(uint *)(lVar11 + 4);
        uVar1 = *(uint *)(lVar11 + 8);
        if (((uVar10 != 0) && (*(int *)(lVar6 + (ulong)uVar10 * 0x48 + 0xc) != 1)) ||
           ((uVar1 != 0 && (*(int *)(lVar6 + (ulong)uVar1 * 0x48 + 0xc) != 1)))) {
          if ((uVar1 == 0) || (*(int *)(lVar6 + (ulong)uVar1 * 0x48 + 0xc) == 1)) {
            if (uVar10 != 0) {
              *(undefined4 *)(lVar6 + (ulong)uVar10 * 0x48 + 0xc) = 1;
            }
            uVar3 = *(undefined4 *)(lVar6 + lVar14 + 8);
            *(undefined4 *)(lVar11 + 0xc) = 0;
            FUN_002afd08(param_1,uVar3);
            uVar12 = *(uint *)(*param_1 + lVar14 + 8);
          }
          lVar11 = *param_1;
          lVar6 = lVar11 + (ulong)uVar12 * 0x48;
          *(undefined4 *)(lVar6 + 0xc) = *(undefined4 *)(lVar11 + lVar14 + 0xc);
          uVar12 = *(uint *)(lVar6 + 8);
          *(undefined4 *)(lVar11 + lVar14 + 0xc) = 1;
          if (uVar12 != 0) {
            *(undefined4 *)(lVar11 + (ulong)uVar12 * 0x48 + 0xc) = 1;
          }
          FUN_002afc68(param_1,uVar15);
          uVar12 = uVar9;
          break;
        }
        *(undefined4 *)(lVar11 + 0xc) = 0;
      }
      else {
        lVar6 = lVar6 + (ulong)uVar9 * 0x48;
        if (*(int *)(lVar6 + 0xc) == 0) {
          *(undefined4 *)(lVar6 + 0xc) = 1;
          *(undefined4 *)(lVar11 + 0xc) = 0;
          FUN_002afd08(param_1,uVar15);
          uVar9 = *(uint *)(*param_1 + lVar14 + 4);
        }
        lVar6 = *param_1;
        lVar11 = lVar6 + (ulong)uVar9 * 0x48;
        uVar10 = *(uint *)(lVar11 + 4);
        uVar1 = *(uint *)(lVar11 + 8);
        if (((uVar1 != 0) && (*(int *)(lVar6 + (ulong)uVar1 * 0x48 + 0xc) != 1)) ||
           ((uVar10 != 0 && (*(int *)(lVar6 + (ulong)uVar10 * 0x48 + 0xc) != 1)))) {
          if ((uVar10 == 0) || (*(int *)(lVar6 + (ulong)uVar10 * 0x48 + 0xc) == 1)) {
            if (uVar1 != 0) {
              *(undefined4 *)(lVar6 + (ulong)uVar1 * 0x48 + 0xc) = 1;
            }
            uVar3 = *(undefined4 *)(lVar6 + lVar14 + 4);
            *(undefined4 *)(lVar11 + 0xc) = 0;
            FUN_002afc68(param_1,uVar3);
            uVar9 = *(uint *)(*param_1 + lVar14 + 4);
          }
          lVar6 = *param_1;
          lVar11 = lVar6 + (ulong)uVar9 * 0x48;
          *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)(lVar6 + lVar14 + 0xc);
          uVar9 = *(uint *)(lVar11 + 4);
          *(undefined4 *)(lVar6 + lVar14 + 0xc) = 1;
          if (uVar9 != 0) {
            *(undefined4 *)(lVar6 + (ulong)uVar9 * 0x48 + 0xc) = 1;
          }
          FUN_002afd08(param_1,uVar15);
          break;
        }
        *(undefined4 *)(lVar11 + 0xc) = 0;
      }
      uVar12 = uVar15;
      uVar15 = *(uint *)(lVar6 + lVar14);
    }
    if (uVar12 != 0) {
LAB_002b031c:
      *(undefined4 *)(*param_1 + lVar16 + 0xc) = 1;
    }
  }
  return uVar4;
}

