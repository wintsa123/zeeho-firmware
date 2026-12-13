// 功能：功能未能确认；检查条件 param_5 < 0x20。
// rea decompile_all
// name: FUN_001410c8
// address: 0x1410c8
// body: available
// range: 0x1410c8-0x1413cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001410c8(undefined8 *param_1,long param_2,long param_3,ulong *param_4,long param_5)

{
  long lVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  undefined8 uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong auStack_470 [128];
  
  if (param_5 < 0x20) {
    uVar14 = 0;
    if (param_5 != 0) {
      if (*param_4 < 2) {
        if (*param_4 == 1) {
          lVar6 = 0;
          if (0 < param_3) {
            do {
              param_1[lVar6] = *(undefined8 *)(param_2 + lVar6 * 8);
              lVar6 = lVar6 + 1;
            } while (param_3 != lVar6);
          }
          uVar14 = 0;
        }
        else {
          puVar2 = param_1;
          if (0 < param_3) {
            do {
              puVar3 = puVar2 + 1;
              *puVar2 = 0;
              puVar2 = puVar3;
            } while (param_1 + param_3 != puVar3);
          }
          uVar14 = 0;
        }
      }
      else {
        uVar14 = FUN_001413d0();
      }
      param_1[param_3] = uVar14;
      puVar2 = param_1 + 1;
      if (1 < param_5) {
        do {
          param_4 = param_4 + 1;
          uVar17 = *param_4;
          uVar14 = 0;
          if (uVar17 < 2) {
            if (uVar17 == 1) {
              uVar14 = FUN_00140388(puVar2,puVar2,param_2,param_3);
            }
          }
          else {
            uVar14 = FUN_001403d8(puVar2,param_2,param_3,uVar17);
          }
          puVar2[param_3] = uVar14;
          puVar2 = puVar2 + 1;
        } while (param_1 + param_5 != puVar2);
      }
    }
  }
  else {
    lVar18 = param_5 * 8;
    lVar6 = param_5 * 0x10 + 0x10;
    lVar1 = -lVar6;
    lVar19 = param_3 - param_5;
    puVar7 = param_1 + param_5;
    lVar20 = param_2 + lVar18;
    FUN_00141578(param_1,param_2,param_4,param_5);
    if (param_5 <= lVar19) {
      puVar8 = (ulong *)((long)auStack_470 + lVar18 + lVar6 * -2 + 0x400);
      puVar12 = puVar8 + 1;
      puVar13 = puVar7;
LAB_00141228:
      do {
        FUN_00141578((long)auStack_470 + lVar6 * -2 + 0x400,lVar20,param_4,param_5,
                     (long)auStack_470 + lVar1 + 0x400);
        puVar7 = puVar13 + param_5;
        lVar4 = FUN_00140388(puVar13,puVar13,(long)auStack_470 + lVar6 * -2 + 0x400,param_5);
        uVar9 = *puVar8;
        puVar10 = puVar7 + 1;
        uVar17 = lVar4 + uVar9;
        *puVar7 = uVar17;
        lVar4 = param_5;
        puVar11 = puVar10;
        puVar16 = puVar12;
        puVar15 = puVar12;
        puVar13 = puVar7;
        if (uVar17 < uVar9) {
          do {
            lVar4 = lVar4 + -1;
            if (lVar4 == 0) {
              lVar19 = lVar19 - param_5;
              lVar20 = lVar20 + lVar18;
              if (lVar19 < param_5) goto LAB_00141174;
              goto LAB_00141228;
            }
            puVar15 = puVar16 + 1;
            uVar17 = *puVar16;
            puVar10 = puVar11 + 1;
            *puVar11 = uVar17 + 1;
            puVar11 = puVar10;
            puVar16 = puVar15;
          } while (uVar17 + 1 == 0);
        }
        if ((puVar10 != puVar15) && (1 < lVar4)) {
          lVar5 = 0;
          do {
            puVar10[lVar5] = puVar15[lVar5];
            lVar5 = lVar5 + 1;
          } while (lVar5 != lVar4 + -1);
        }
        lVar19 = lVar19 - param_5;
        lVar20 = lVar20 + lVar18;
      } while (param_5 <= lVar19);
    }
LAB_00141174:
    if (lVar19 != 0) {
      FUN_001410c8((long)auStack_470 + lVar1 + 0x400,param_4,param_5,lVar20,lVar19);
      lVar6 = FUN_00140388(puVar7,puVar7,(long)auStack_470 + lVar1 + 0x400,param_5);
      uVar9 = *(ulong *)((long)auStack_470 + param_5 * 8 + lVar1 + 0x400);
      puVar12 = puVar7 + param_5 + 1;
      uVar17 = lVar6 + uVar9;
      puVar7[param_5] = uVar17;
      puVar7 = (ulong *)((long)auStack_470 + lVar18 + lVar1 + 0x408);
      puVar8 = puVar7;
      puVar13 = puVar12;
      if (uVar17 < uVar9) {
        do {
          lVar19 = lVar19 + -1;
          if (lVar19 == 0) goto LAB_00141178;
          puVar7 = puVar8 + 1;
          uVar17 = *puVar8;
          puVar12 = puVar13 + 1;
          *puVar13 = uVar17 + 1;
          puVar8 = puVar7;
          puVar13 = puVar12;
        } while (uVar17 + 1 == 0);
      }
      if ((puVar12 != puVar7) && (1 < lVar19)) {
        lVar6 = 0;
        do {
          puVar12[lVar6] = puVar7[lVar6];
          lVar6 = lVar6 + 1;
        } while (lVar6 != lVar19 + -1);
      }
    }
LAB_00141178:
    uVar14 = param_1[param_3 + param_5 + -1];
  }
  return uVar14;
}

