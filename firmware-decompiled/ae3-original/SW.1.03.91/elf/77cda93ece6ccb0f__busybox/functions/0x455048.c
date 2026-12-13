// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_00455048
// address: 0x455048
// body: available
// range: 0x455048-0x45527b inclusive
// range: 0x455280-0x455303 inclusive
// range: 0x455308-0x455563 inclusive
// range: 0x455568-0x45568b inclusive
// range: 0x455690-0x4557c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00455048(long param_1,ulong *param_2,int param_3,long param_4)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  int iVar17;
  ulong extraout_x8;
  ulong extraout_x13;
  undefined4 uVar18;
  ulong extraout_x14;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  long *plVar24;
  int local_4c;
  long local_40;
  uint local_2c;
  ulong local_28;
  ulong uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  plVar24 = *(long **)(param_1 + 0x70);
  lVar21 = (long)param_3;
  local_40 = *(long *)(*(long *)(param_1 + 0x88) + lVar21 * 8);
  local_2c = 0;
  if (local_40 == 0) {
    local_40 = 0;
    if (*(int *)(param_4 + 4) != 0) {
      uVar20 = *param_2;
      uVar10 = FUN_0044f270(&local_2c,plVar24,param_4);
      *(undefined8 *)(uVar20 + lVar21 * 8) = uVar10;
      if (local_2c == 0) {
        return 0;
      }
      return (ulong)local_2c;
    }
  }
  else {
    local_40 = local_40 + 8;
    if (*(int *)(param_4 + 4) != 0) {
      local_28 = local_28 & 0xffffffff00000000;
      lVar8 = FUN_0044f270(&local_28,plVar24,param_4);
      if ((int)local_28 != 0) {
        return local_28 & 0xffffffff;
      }
      if (*(int *)(lVar8 + 0x28) == 0) {
        uVar7 = *(uint *)(param_4 + 4);
        *(uint *)(lVar8 + 0x28) = uVar7;
        *(undefined4 *)(lVar8 + 0x2c) = 0;
        lVar9 = FUN_00437870(-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
        *(long *)(lVar8 + 0x30) = lVar9;
        if (lVar9 == 0) {
          return 0xc;
        }
        local_28 = local_28 & 0xffffffff00000000;
        if (0 < *(int *)(param_4 + 4)) {
          lVar9 = 0;
          iVar23 = 0;
          do {
            iVar23 = iVar23 + 1;
            piVar15 = (int *)(*(long *)(param_4 + 8) + lVar9);
            lVar9 = lVar9 + 4;
            iVar5 = FUN_0044e810(lVar8 + 0x28,plVar24[7] + (long)*piVar15 * 0x10);
            local_28 = CONCAT44(local_28._4_4_,iVar5);
            if (iVar5 != 0) {
              return 0xc;
            }
          } while (iVar23 < *(int *)(param_4 + 4));
        }
      }
      uVar7 = FUN_00450270(param_4,local_40,lVar8 + 0x28);
      if (uVar7 != 0) {
        return (ulong)uVar7;
      }
      if ((*(int *)((long)param_2 + 0x1c) != 0) &&
         (lVar8 = *(long *)(param_1 + 0xa0), 0 < *(int *)((long)param_2 + 0x1c))) {
        lVar9 = 0;
        local_2c = 0;
        do {
          lVar11 = (long)*(int *)(param_2[4] + lVar9 * 4) * 0x14;
          lVar22 = lVar8 + lVar11;
          if ((*(int *)(lVar22 + 8) < param_3) && (param_3 <= *(int *)(lVar22 + 4))) {
            uVar7 = *(uint *)(param_4 + 4);
            uVar20 = (ulong)uVar7;
            lVar14 = *plVar24;
            iVar23 = *(int *)(lVar14 + (long)*(int *)(lVar8 + lVar11) * 0x10);
            if (param_3 == *(int *)(lVar22 + 0xc)) {
              if (0 < (int)uVar7) {
                uVar19 = 0xffffffff;
                lVar22 = 0;
                uVar13 = 0xffffffff;
                lVar11 = *(long *)(param_4 + 8);
                do {
                  while( true ) {
                    uVar2 = *(uint *)(lVar11 + lVar22 * 4);
                    uVar16 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
                    cVar3 = *(char *)(lVar14 + uVar16 + 8);
                    if (cVar3 != '\b') break;
                    lVar22 = lVar22 + 1;
                    if (iVar23 == *(int *)(lVar14 + uVar16)) {
                      uVar13 = uVar2;
                    }
                    if ((int)uVar7 <= (int)lVar22) goto LAB_00455658;
                  }
                  if ((cVar3 == '\t') && (iVar23 == *(int *)(lVar14 + uVar16))) {
                    uVar19 = uVar2;
                  }
                  lVar22 = lVar22 + 1;
                } while ((int)lVar22 < (int)uVar7);
LAB_00455658:
                if ((int)uVar13 < 0) {
                  if (-1 < (int)uVar19) goto LAB_00455684;
                }
                else {
                  uVar7 = FUN_00450478(plVar24,uVar13,param_4,local_40);
                  if (uVar7 != 0) {
LAB_004557b8:
                    return (ulong)uVar7;
                  }
                  if ((-1 < (int)uVar19) &&
                     (uVar20 = (ulong)*(uint *)(param_4 + 4), 0 < (int)*(uint *)(param_4 + 4))) {
                    lVar11 = *(long *)(param_4 + 8);
LAB_00455684:
                    iVar23 = 0;
                    while( true ) {
                      uVar7 = *(uint *)(lVar11 + (long)iVar23 * 4);
                      uVar16 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
                      iVar5 = FUN_0044dc20(*(undefined4 *)(plVar24[7] + uVar16 + 4),
                                           plVar24[7] + uVar16 + 8,uVar19);
                      if ((iVar5 == 0) &&
                         (iVar5 = FUN_0044dc20(*(undefined4 *)(plVar24[6] + uVar16 + 4),
                                               plVar24[6] + uVar16 + 8,uVar19), iVar5 == 0)) {
                        iVar23 = iVar23 + -1;
                        uVar7 = FUN_00450478(plVar24,extraout_x8 & 0xffffffff,param_4,local_40);
                        if (uVar7 != 0) goto LAB_004557b8;
                        uVar20 = (ulong)*(uint *)(param_4 + 4);
                      }
                      iVar23 = iVar23 + 1;
                      if ((int)uVar20 <= iVar23) break;
                      lVar11 = *(long *)(param_4 + 8);
                    }
                  }
                }
              }
            }
            else if (0 < (int)uVar7) {
              lVar22 = 0;
              do {
                uVar7 = *(uint *)(*(long *)(param_4 + 8) + lVar22 * 4);
                uVar16 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
                if ((*(byte *)(lVar14 + uVar16 + 8) - 8 < 2) &&
                   (iVar23 == *(int *)(lVar14 + uVar16))) {
                  uVar7 = FUN_00450478(plVar24,(ulong)uVar7,param_4,local_40);
                  if (uVar7 != 0) goto LAB_004557b8;
                  uVar20 = (ulong)*(uint *)(param_4 + 4);
                  if ((int)*(uint *)(param_4 + 4) <= (int)lVar22 + 1) break;
                }
                else if ((int)uVar20 <= (int)lVar22 + 1) break;
                lVar22 = lVar22 + 1;
                lVar14 = *plVar24;
              } while( true );
            }
          }
          iVar23 = (int)lVar9;
          lVar9 = lVar9 + 1;
        } while (iVar23 + 1 < *(int *)((long)param_2 + 0x1c));
      }
      local_2c = 0;
      uVar20 = *param_2;
      uVar10 = FUN_0044f270(&local_2c,plVar24,param_4);
      *(undefined8 *)(uVar20 + lVar21 * 8) = uVar10;
      if (local_2c != 0) {
        return (ulong)local_2c;
      }
      bVar4 = *(byte *)(*(long *)(*(long *)(param_1 + 0x88) + lVar21 * 8) + 0x50);
      goto joined_r0x00455168;
    }
  }
  *(undefined8 *)(*param_2 + lVar21 * 8) = 0;
  if (local_40 == 0) {
    return 0;
  }
  bVar4 = *(byte *)(*(long *)(*(long *)(param_1 + 0x88) + lVar21 * 8) + 0x50);
joined_r0x00455168:
  if ((bVar4 >> 6 & 1) != 0) {
    local_2c = 0;
    local_4c = 0;
    iVar23 = *(int *)(param_1 + 0x94);
    while (local_4c < iVar23) {
      iVar5 = (local_4c + iVar23) / 2;
      iVar12 = iVar5;
      if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar5 * 0x14 + 4) < param_3) {
      }
      else {
        while( true ) {
          if (iVar12 <= local_4c) goto LAB_00455208;
          iVar5 = (local_4c + iVar12) / 2;
          iVar23 = iVar12;
          if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar5 * 0x14 + 4) < param_3) break;
          iVar12 = iVar5;
        }
      }
      local_4c = iVar5 + 1;
    }
LAB_00455208:
    if ((local_4c < *(int *)(param_1 + 0x94)) &&
       (lVar8 = (long)local_4c * 0x14, param_3 == *(int *)(*(long *)(param_1 + 0xa0) + lVar8 + 4)))
    {
      if (local_4c == -1) {
        return 0;
      }
      iVar23 = *(int *)(local_40 + 4);
      local_28 = 0;
      plVar24 = *(long **)(param_1 + 0x70);
      if (0 < iVar23) {
        lVar9 = 0;
        iVar5 = 0;
        do {
          while( true ) {
            iVar12 = *(int *)(*(long *)(local_40 + 8) + lVar9);
            lVar22 = (long)iVar12 * 0x10;
            cVar3 = *(char *)(*plVar24 + lVar22 + 8);
            if (iVar12 != (int)param_2[2]) break;
            if ((param_3 == *(int *)((long)param_2 + 0x14)) || (cVar3 != '\x04')) goto LAB_00455288;
LAB_004552d8:
            piVar15 = (int *)(*(long *)(param_1 + 0xa0) + lVar8);
            lVar11 = lVar8;
            iVar23 = local_4c;
            do {
              while (iVar12 != *piVar15) {
LAB_00455308:
                piVar1 = piVar15 + 4;
                iVar23 = iVar23 + 1;
                piVar15 = piVar15 + 5;
                lVar11 = lVar11 + 0x14;
                if ((char)*piVar1 == '\0') goto LAB_00455444;
              }
              iVar6 = param_3 + (piVar15[3] - piVar15[2]);
              if (piVar15[3] - piVar15[2] == 0) {
                uVar18 = **(undefined4 **)(plVar24[5] + lVar22 + 8);
              }
              else {
                uVar18 = *(undefined4 *)(plVar24[3] + (long)iVar12 * 4);
              }
              if ((((*(int *)((long)param_2 + 0x14) < iVar6) ||
                   (lVar14 = *(long *)(*param_2 + (long)iVar6 * 8), lVar14 == 0)) ||
                  (iVar6 = FUN_0044dc20(*(undefined4 *)(lVar14 + 0xc),lVar14 + 0x10,uVar18),
                  iVar6 == 0)) ||
                 (iVar6 = FUN_0044c528(param_1,param_2 + 3,iVar12,param_3,extraout_x14 & 0xffffffff,
                                       extraout_x13 & 0xffffffff), iVar6 != 0)) goto LAB_00455308;
              if (local_28 == 0) {
                local_8 = param_2[4];
                local_28 = *param_2;
                uStack_20 = param_2[1];
                local_18 = param_2[2];
                uStack_10 = param_2[3];
                uVar7 = FUN_0044ed70(&uStack_10,param_2 + 3);
                uVar20 = (ulong)uVar7;
                if (uVar7 != 0) goto LAB_0045579c;
              }
              local_18 = CONCAT44(param_3,iVar12);
              iVar6 = FUN_0044ca00(&uStack_10,iVar23);
              if (iVar6 < 0) {
                uVar20 = 0xc;
LAB_0045579c:
                if (local_28 == 0) {
                  return uVar20;
                }
                FUN_00437fd0(local_8);
                return uVar20;
              }
              uVar10 = *(undefined8 *)(local_28 + lVar21 * 8);
              uVar7 = FUN_00453bd8(param_1,&local_28);
              uVar20 = (ulong)uVar7;
              if (uVar7 != 0) goto LAB_0045579c;
              if (param_2[1] != 0) {
                uVar7 = FUN_0044f4a8(plVar24,param_2[1],local_28,param_3 + 1);
                uVar20 = (ulong)uVar7;
                if (uVar7 != 0) goto LAB_0045579c;
              }
              iVar17 = (int)(uStack_10 >> 0x20);
              *(undefined8 *)(local_28 + lVar21 * 8) = uVar10;
              iVar6 = FUN_0044dc20(uStack_10 >> 0x20,&local_8,iVar23);
              iVar6 = iVar6 + -1;
              if ((iVar6 >= 0 && iVar17 != iVar6) && (iVar6 < 0 || iVar6 <= iVar17)) {
                uStack_10 = CONCAT44(iVar17 + -1,(undefined4)uStack_10);
                FUN_0044ddb8(&uStack_10);
              }
              iVar23 = iVar23 + 1;
              lVar14 = *(long *)(param_1 + 0xa0) + lVar11;
              lVar11 = lVar11 + 0x14;
              piVar15 = (int *)(lVar14 + 0x14);
            } while (*(char *)(lVar14 + 0x10) != '\0');
LAB_00455444:
            iVar5 = iVar5 + 1;
            lVar9 = lVar9 + 4;
            iVar23 = *(int *)(local_40 + 4);
            if (iVar23 <= iVar5) goto LAB_0045545c;
          }
          if (cVar3 == '\x04') goto LAB_004552d8;
LAB_00455288:
          iVar5 = iVar5 + 1;
          lVar9 = lVar9 + 4;
        } while (iVar5 < iVar23);
LAB_0045545c:
        if (local_28 != 0) {
          FUN_00437fd0(local_8);
        }
      }
    }
  }
  return 0;
}

