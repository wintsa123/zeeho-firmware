// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00362788
// address: 0x362788
// body: available
// range: 0x362788-0x363253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00362788(int *param_1,int param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *__ptr;
  int *piVar10;
  int *piVar11;
  long lVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  undefined1 *puVar18;
  int *piVar19;
  int *piVar20;
  undefined8 uVar21;
  long lVar22;
  int iVar23;
  void *pvVar24;
  int iVar25;
  int *piVar26;
  void *pvVar27;
  ulong uVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  ulong uVar34;
  int iVar35;
  int *local_10f8;
  int local_10f0;
  int iStack_10ec;
  int local_10e8;
  int iStack_10e4;
  undefined8 local_10e0;
  int aiStack_10d8 [4];
  int *local_10c8;
  undefined1 local_10c0 [600];
  void *local_e68;
  int local_e60 [400];
  int *local_820;
  void *local_818;
  undefined8 local_810;
  int *local_808;
  int aiStack_800 [512];
  
  piVar30 = local_e60;
  local_820 = piVar30;
  piVar9 = operator_new(0x30);
  FUN_00364324();
  if ((param_2 == 4) || (((param_2 == 5 && (param_1[8] == *param_1)) && (param_1[9] == param_1[1])))
     ) {
    iVar23 = *param_1;
    iVar31 = param_1[1];
    if (((((iVar31 == param_1[3]) && (param_1[2] == param_1[4])) && (param_1[5] == param_1[7])) &&
        (param_1[6] == iVar23)) ||
       (((param_1[2] == iVar23 && (param_1[3] == param_1[5])) &&
        ((param_1[4] == param_1[6] && (iVar31 == param_1[7])))))) {
      iVar35 = param_1[4];
      iVar8 = param_1[5];
      iVar29 = iVar35;
      if (iVar23 < iVar35) {
        iVar29 = iVar23;
      }
      iVar7 = iVar31;
      if (iVar8 < iVar31) {
        iVar7 = iVar8;
      }
      if (iVar35 < iVar23) {
        iVar35 = iVar23;
      }
      if (iVar31 < iVar8) {
        iVar31 = iVar8;
      }
      piVar9[4] = iVar29;
      piVar9[5] = iVar7;
      piVar9[6] = iVar35 + -1;
      piVar9[7] = iVar31 + -1;
      if (iVar35 + -1 < iVar29) {
        return piVar9;
      }
      if (iVar31 + -1 < iVar7) {
        return piVar9;
      }
      *piVar9 = 1;
      *(undefined8 *)(piVar9 + 8) = *(undefined8 *)(piVar9 + 4);
      *(undefined8 *)(piVar9 + 10) = *(undefined8 *)(piVar9 + 6);
      iVar31 = (piVar9[10] - piVar9[8]) + 1;
      piVar9[1] = iVar31 + (piVar9[0xb] - piVar9[9]) * iVar31;
      return piVar9;
    }
  }
  __ptr = malloc((long)param_2 * 0x38);
  if (__ptr != (int *)0x0) {
    FUN_00364b50(piVar9);
    piVar10 = operator_new(0x38);
    piVar26 = local_820;
    if (1 < param_2) {
      piVar10[2] = -0x80000000;
      iVar31 = 0;
      piVar10[8] = 0;
      piVar10[9] = 0;
      piVar10[10] = 0;
      piVar10[0xb] = 0;
      piVar10[0xc] = 0;
      piVar10[0xd] = 0;
      local_10e0 = 0x7fffffff80000000;
      local_10c8 = (int *)0x0;
      local_e68 = (void *)0x0;
      puVar18 = local_10c0;
      piVar32 = __ptr;
      piVar19 = param_1 + (long)param_2 * 2 + -2;
      while( true ) {
        piVar15 = param_1;
        param_2 = param_2 + -1;
        if (param_2 == -1) break;
        if (piVar15[1] < piVar19[1]) {
          piVar32[1] = 0;
          piVar20 = piVar15;
          piVar11 = piVar19;
        }
        else {
          piVar32[1] = 1;
          piVar20 = piVar19;
          piVar11 = piVar15;
        }
        iVar23 = piVar20[1];
        iVar29 = piVar11[1];
        puVar13 = puVar18;
        if (iVar29 != iVar23) {
          iVar7 = iVar29 - iVar23;
          iVar35 = *piVar20;
          iVar8 = *piVar11;
          piVar32[2] = iVar35;
          iVar8 = iVar8 - iVar35;
          *piVar32 = iVar29 + -1;
          iVar29 = iVar8 * 2;
          iVar35 = 0;
          if (iVar7 != 0) {
            iVar35 = iVar8 / iVar7;
          }
          piVar32[4] = iVar35;
          iVar25 = iVar7 * 2 * iVar35;
          if (iVar8 < 0) {
            piVar32[5] = iVar35 + -1;
            piVar32[3] = iVar35 * 2 * iVar7 + iVar8 * -2 + iVar7 * -2;
            piVar32[6] = iVar25 + iVar7 * -2 + iVar8 * -2;
            piVar32[7] = iVar25 + iVar8 * -2;
          }
          else {
            piVar32[5] = iVar35 + 1;
            piVar32[6] = iVar29 - (iVar25 + iVar7 * 2);
            piVar32[7] = iVar29 - iVar25;
            piVar32[3] = iVar29 + iVar35 * -2 * iVar7;
          }
          piVar20 = local_10c8;
          piVar11 = aiStack_10d8;
          while (piVar14 = piVar20, piVar14 != (int *)0x0) {
            if (iVar23 <= *piVar14) {
              if (*piVar14 <= iVar23) goto LAB_00363228;
              break;
            }
            piVar11 = piVar14;
            piVar20 = *(int **)(piVar14 + 4);
          }
          iVar29 = iVar31;
          if (0x18 < iVar31) {
            puVar13 = malloc(0x260);
            iVar29 = 0;
            *(undefined1 **)(puVar18 + 600) = puVar13;
            *(undefined8 *)(puVar13 + 600) = 0;
          }
          uVar21 = *(undefined8 *)(piVar11 + 4);
          piVar14 = (int *)(puVar13 + (long)iVar29 * 0x18);
          iVar31 = iVar29 + 1;
          *(undefined8 *)(puVar13 + (long)iVar29 * 0x18 + 8) = 0;
          *(undefined8 *)(puVar13 + (long)iVar29 * 0x18 + 0x10) = uVar21;
          *(int **)(piVar11 + 4) = piVar14;
LAB_00363228:
          *piVar14 = iVar23;
          lVar12 = *(long *)(piVar14 + 2);
          lVar22 = 0;
          while ((lVar17 = lVar12, lVar17 != 0 && (*(int *)(lVar17 + 8) < piVar32[2]))) {
            lVar22 = lVar17;
            lVar12 = *(long *)(lVar17 + 0x20);
          }
          *(long *)(piVar32 + 8) = lVar17;
          if (lVar22 == 0) {
            *(int **)(piVar14 + 2) = piVar32;
          }
          else {
            *(int **)(lVar22 + 0x20) = piVar32;
          }
          iVar23 = piVar19[1];
          if ((int)local_10e0 < iVar23) {
            local_10e0 = CONCAT44(local_10e0._4_4_,iVar23);
          }
          if (iVar23 < local_10e0._4_4_) {
            local_10e0 = CONCAT44(iVar23,(int)local_10e0);
          }
          piVar32 = piVar32 + 0xe;
        }
        puVar18 = puVar13;
        param_1 = piVar15 + 2;
        piVar19 = piVar15;
      }
    }
    if ((int)local_10e0 - local_10e0._4_4_ < 0x186a1) {
      iVar31 = 0;
      if (param_3 == 0) {
        iVar23 = 0;
        piVar32 = local_10c8;
        piVar19 = piVar30;
        for (iVar29 = local_10e0._4_4_; iVar29 < (int)local_10e0; iVar29 = iVar29 + 1) {
          if ((piVar32 != (int *)0x0) && (*piVar32 == iVar29)) {
            FUN_0035f478(piVar10,*(undefined8 *)(piVar32 + 2));
            piVar32 = *(int **)(piVar32 + 4);
          }
          piVar15 = *(int **)(piVar10 + 8);
          piVar20 = piVar10;
          while (piVar15 != (int *)0x0) {
            iVar23 = iVar23 + 1;
            *piVar26 = piVar15[2];
            piVar26[1] = iVar29;
            piVar26 = piVar26 + 2;
            piVar11 = piVar19;
            if (iVar23 == 200) {
              piVar11 = malloc(0x650);
              *(int **)(piVar11 + 400) = piVar11;
              iVar31 = iVar31 + 1;
              *(int **)(piVar19 + 0x192) = piVar11;
              iVar23 = 0;
              piVar26 = *(int **)(piVar11 + 400);
            }
            piVar19 = *(int **)(piVar15 + 8);
            if (*piVar15 == iVar29) {
              *(int **)(piVar20 + 8) = piVar19;
              if (piVar19 != (int *)0x0) {
                *(int **)(piVar19 + 10) = piVar20;
              }
            }
            else {
              iVar35 = piVar15[3];
              if (piVar15[5] < 1) {
                if (iVar35 < 0) goto LAB_00362be8;
LAB_00362bc8:
                piVar15[2] = piVar15[5] + piVar15[2];
                iVar8 = piVar15[6];
              }
              else {
                if (0 < iVar35) goto LAB_00362bc8;
LAB_00362be8:
                piVar15[2] = piVar15[4] + piVar15[2];
                iVar8 = piVar15[7];
              }
              piVar15[3] = iVar8 + iVar35;
              piVar20 = piVar15;
            }
            piVar15 = piVar19;
            piVar19 = piVar11;
          }
          FUN_0035f520(*(undefined8 *)(piVar10 + 8));
        }
      }
      else {
        iVar23 = 0;
        piVar32 = local_10c8;
        local_10f8 = piVar30;
        for (iVar29 = local_10e0._4_4_; iVar29 < (int)local_10e0; iVar29 = iVar29 + 1) {
          if ((piVar32 != (int *)0x0) && (*piVar32 == iVar29)) {
            FUN_0035f478(piVar10,*(undefined8 *)(piVar32 + 2));
            FUN_0035f4c8(piVar10);
            piVar32 = *(int **)(piVar32 + 4);
          }
          piVar20 = *(int **)(piVar10 + 8);
          iVar35 = 0;
          piVar15 = piVar10;
          piVar19 = piVar20;
          while (piVar19 != (int *)0x0) {
            if (piVar19 == piVar20) {
              iVar23 = iVar23 + 1;
              *piVar26 = piVar19[2];
              piVar26[1] = iVar29;
              piVar26 = piVar26 + 2;
              if (iVar23 == 200) {
                piVar11 = malloc(0x650);
                *(int **)(piVar11 + 400) = piVar11;
                iVar31 = iVar31 + 1;
                iVar23 = 0;
                *(int **)(local_10f8 + 0x192) = piVar11;
                piVar26 = *(int **)(piVar11 + 400);
                local_10f8 = piVar11;
              }
              piVar20 = *(int **)(piVar20 + 0xc);
            }
            piVar11 = *(int **)(piVar19 + 8);
            if (*piVar19 == iVar29) {
              *(int **)(piVar15 + 8) = piVar11;
              if (piVar11 != (int *)0x0) {
                *(int **)(piVar11 + 10) = piVar15;
              }
              piVar19 = piVar15;
              iVar35 = param_3;
            }
            else {
              iVar8 = piVar19[3];
              if (piVar19[5] < 1) {
                if (iVar8 < 0) goto LAB_00362d14;
LAB_00362cf4:
                piVar19[2] = piVar19[5] + piVar19[2];
                iVar7 = piVar19[6];
              }
              else {
                if (0 < iVar8) goto LAB_00362cf4;
LAB_00362d14:
                piVar19[2] = piVar19[4] + piVar19[2];
                iVar7 = piVar19[7];
              }
              piVar19[3] = iVar7 + iVar8;
            }
            piVar15 = piVar19;
            piVar19 = piVar11;
          }
          iVar8 = FUN_0035f520(*(undefined8 *)(piVar10 + 8));
          if ((iVar8 != 0) || (iVar35 != 0)) {
            FUN_0035f4c8(piVar10);
          }
        }
      }
      pvVar24 = local_e68;
      while (pvVar24 != (void *)0x0) {
        pvVar27 = *(void **)((long)pvVar24 + 600);
        free(pvVar24);
        pvVar24 = pvVar27;
      }
      local_810 = 0x100;
      piVar9[4] = 0x7fffffff;
      bVar4 = false;
      piVar9[6] = -0x80000000;
      plVar1 = (long *)(piVar9 + 2);
      uVar28 = 0;
      piVar9[1] = -1;
      uVar34 = 0;
      iVar29 = 0;
      local_808 = aiStack_800;
      local_10f8._0_4_ = iVar31;
      do {
        piVar26 = local_808;
        iVar35 = 100;
        if ((int)local_10f8 == 0) {
          if (iVar23 >> 1 != 0) {
            iVar35 = iVar23 >> 1;
            goto LAB_00362ddc;
          }
        }
        else {
LAB_00362ddc:
          uVar5 = local_810._4_4_;
          uVar2 = iVar35 + (int)uVar34;
          if ((int)uVar2 < (int)local_810._4_4_) {
            uVar2 = local_810._4_4_;
          }
          if ((int)local_810 < (int)uVar2) {
            if ((int)uVar2 < 0x101) {
              uVar3 = 0x100;
              local_808 = aiStack_800;
            }
            else {
              local_808 = malloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
              uVar3 = uVar2;
            }
            local_810 = (ulong)uVar3;
            memcpy(local_808,piVar26,
                   -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3);
          }
          local_810 = CONCAT44(uVar5,(int)local_810);
          if ((piVar26 != aiStack_800) && (piVar26 != local_808)) {
            free(piVar26);
          }
          local_810 = CONCAT44(uVar2,(int)local_810);
          piVar26 = *(int **)(piVar30 + 400);
          while( true ) {
            piVar32 = local_808;
            iVar35 = iVar35 + -1;
            if (iVar35 == -1) break;
            iVar8 = piVar26[2];
            iVar7 = *piVar26;
            iVar25 = (int)uVar34;
            if (iVar8 == iVar7) {
              if (iVar25 != 0) goto LAB_00362ec8;
            }
            else {
              if ((iVar25 == 0) || (iVar7 != local_808[(long)(iVar25 + -1) * 2 + 1])) {
                uVar16 = -(uVar34 >> 0x1f) & 0xfffffff800000000 | uVar34 << 3;
                uVar34 = (ulong)(iVar25 + 1);
                *(int *)((long)local_808 + uVar16) = iVar7;
                *(int *)((long)local_808 + uVar16 + 4) = iVar8;
              }
              else {
                local_808[(long)(iVar25 + -1) * 2 + 1] = iVar8;
              }
LAB_00362ec8:
              iVar8 = piVar26[1];
              piVar19 = piVar26 + 4;
              if (iVar35 == 0) {
                if ((int)local_10f8 != 0 && iVar23 != 0) {
                  piVar19 = *(int **)(*(long *)(piVar30 + 0x192) + 0x640);
                  goto LAB_00362eec;
                }
              }
              else {
LAB_00362eec:
                if (piVar19 != (int *)0x0) {
                  if (iVar8 == piVar19[1]) goto LAB_00362f8c;
                }
              }
              lVar12 = FUN_00364b24(plVar1);
              iVar25 = (int)uVar28;
              lVar12 = lVar12 + (long)iVar25 * 0x10;
              lVar22 = *plVar1;
              iVar7 = *(int *)(lVar22 + 4) - iVar25;
              iVar33 = (int)uVar34;
              if (iVar7 == iVar33) {
                if (!bVar4) {
                  if (iVar8 == *(int *)(lVar12 + 0xc) + 1) {
                    lVar17 = 0;
                    bVar6 = true;
                    goto LAB_00362fac;
                  }
                  goto LAB_00363018;
                }
                if (iVar8 != iVar29 + 1) goto LAB_00362f40;
                lVar17 = 0;
                bVar6 = bVar4;
LAB_00362fac:
                for (; !(bool)(iVar7 <= (int)lVar17 | bVar6 ^ 1U); lVar17 = lVar17 + 1) {
                  bVar6 = false;
                  if (*(int *)(lVar12 + lVar17 * 0x10) == piVar32[lVar17 * 2]) {
                    bVar6 = piVar32[lVar17 * 2 + 1] + -1 == *(int *)(lVar12 + lVar17 * 0x10 + 8);
                  }
                }
                if (!bVar6) goto LAB_00363014;
              }
              else {
LAB_00363014:
                if (bVar4) {
LAB_00362f40:
                  lVar17 = 0;
                  while (iVar7 = (int)lVar17, lVar17 = lVar17 + 1,
                        iVar7 < *(int *)(lVar22 + 4) - iVar25) {
                    *(int *)(lVar12 + lVar17 * 0x10 + -4) = iVar29;
                  }
                }
LAB_00363018:
                iVar7 = 0;
                uVar28 = (ulong)*(uint *)(lVar22 + 4);
                FUN_00364d14(plVar1,*(uint *)(lVar22 + 4) + iVar33);
                piVar19 = piVar32;
                do {
                  local_10f0 = *piVar19;
                  iVar7 = iVar7 + 1;
                  local_10e8 = piVar19[1] + -1;
                  iStack_10ec = iVar8;
                  iStack_10e4 = iVar8;
                  FUN_00364d8c(plVar1,&local_10f0);
                  piVar19 = piVar19 + 2;
                } while (iVar7 < iVar33);
                if (*piVar32 < piVar9[4]) {
                  piVar9[4] = *piVar32;
                }
                if (piVar9[6] < piVar32[(long)iVar33 * 2 + -1] + -1) {
                  piVar9[6] = piVar32[(long)iVar33 * 2 + -1] + -1;
                }
                bVar6 = false;
                iVar8 = iVar29;
              }
              uVar34 = 0;
              bVar4 = bVar6;
              iVar29 = iVar8;
            }
LAB_00362f8c:
            piVar26 = piVar26 + 4;
          }
        }
        piVar30 = *(int **)(piVar30 + 0x192);
        local_10f8._0_4_ = (int)local_10f8 + -1;
        if ((int)local_10f8 == -1) {
          plVar1 = (long *)(piVar9 + 2);
          if (bVar4) {
            uVar34 = -(uVar28 >> 0x1f) & 0xfffffff000000000 | uVar28 << 4;
            for (uVar16 = uVar28; (int)uVar16 < *(int *)(*plVar1 + 4);
                uVar16 = (ulong)((int)uVar16 + 1)) {
              lVar12 = FUN_00364b24(plVar1);
              lVar12 = lVar12 + uVar34;
              uVar34 = uVar34 + 0x10;
              *(int *)(lVar12 + 0xc) = iVar29;
            }
          }
          iVar23 = *(int *)(*(long *)(piVar9 + 2) + 4);
          *piVar9 = iVar23;
          if (iVar23 == 0) {
            piVar9[4] = 0;
            piVar9[5] = 0;
            piVar9[6] = 0;
            piVar9[7] = 0;
          }
          else {
            lVar12 = FUN_00364b24(plVar1);
            piVar9[5] = *(int *)(lVar12 + 4);
            lVar12 = FUN_00364b24(plVar1);
            piVar9[7] = *(int *)(lVar12 + (long)(int)uVar28 * 0x10 + 0xc);
            for (lVar12 = 0; (int)lVar12 < *(int *)(*plVar1 + 4); lVar12 = lVar12 + 1) {
              lVar22 = FUN_00364b24(plVar1);
              FUN_00364430(piVar9,lVar22 + lVar12 * 0x10);
            }
          }
          if (local_808 != aiStack_800) {
            free(local_808);
          }
          while (iVar31 = iVar31 + -1, iVar31 != -1) {
            pvVar24 = *(void **)((long)local_818 + 0x648);
            free(local_818);
            local_818 = pvVar24;
          }
          operator_delete(piVar10);
          free(__ptr);
          return piVar9;
        }
      } while( true );
    }
    operator_delete(piVar10);
  }
  FUN_00364718(piVar9 + 2);
  operator_delete(piVar9);
  return (int *)0x0;
}

