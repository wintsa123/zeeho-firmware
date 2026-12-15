// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0019f480
// address: 0x19f480
// body: available
// range: 0x19f480-0x1a00af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0019f480(long param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong *puVar11;
  char **ppcVar12;
  long extraout_x8;
  int extraout_w9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  long extraout_x10;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar13;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong uVar14;
  ulong extraout_x14;
  undefined8 uVar15;
  void *pvVar16;
  ulong uVar17;
  ulong uVar18;
  void *pvVar19;
  void *pvVar20;
  long lVar21;
  ulong local_a8;
  uint local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70 [3];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_a0 = 0;
  local_9c = 0;
  if (1 < param_2) {
    iVar2 = sqlite3_value_type(*param_3);
    if ((iVar2 == 5) &&
       (iVar2 = sqlite3_value_type(param_3[(long)*(int *)(param_1 + 0x30) + 2]), iVar2 != 5)) {
      uVar15 = param_3[(long)*(int *)(param_1 + 0x30) + 2];
      lVar8 = sqlite3_value_text(uVar15);
      iVar2 = sqlite3_value_bytes(uVar15);
      if (lVar8 == 0) {
        uVar7 = 7;
        goto LAB_0019f954;
      }
      if (iVar2 == 8) {
        iVar3 = sqlite3_strnicmp(lVar8,"optimize",8);
        if (iVar3 == 0) {
          uVar4 = FUN_0019d8fc(param_1,0);
          goto LAB_0019f538;
        }
LAB_0019f560:
        iVar3 = sqlite3_strnicmp(lVar8,"merge=",6);
        if (iVar3 == 0) {
          local_58 = (char *)(lVar8 + 6);
          ppcVar12 = &local_58;
          uVar5 = FUN_001176e4(ppcVar12);
          if ((*local_58 == ',') && (local_58[1] != '\0')) {
            local_58 = local_58 + 1;
            iVar2 = FUN_001176e4(ppcVar12);
          }
          else {
            iVar2 = 8;
          }
          if ((*local_58 != '\0') || (iVar2 < 2)) {
            uVar5 = 1;
            goto LAB_0019f6e8;
          }
          local_70[0] = local_70[0] & 0xffffffff00000000;
          if (*(char *)(param_1 + 0x1c5) == '\0') {
            FUN_0018d26c(local_70,param_1);
          }
          if ((uint)local_70[0] == 0) {
            uVar5 = FUN_0019ddc4(param_1,uVar5,iVar2);
            local_70[0] = CONCAT44(local_70[0]._4_4_,uVar5);
          }
          FUN_00165d20(param_1 + 0x1d8);
          goto LAB_0019f6ec;
        }
        if ((iVar2 < 0xb) || (iVar2 = sqlite3_strnicmp(lVar8,"automerge=",10), iVar2 != 0)) {
LAB_0019fcb4:
          uVar7 = 1;
        }
        else {
          local_70[0] = lVar8 + 10;
          local_78 = local_78 & 0xffffffff00000000;
          local_58 = (char *)0x0;
          iVar2 = FUN_001176e4(local_70);
          if (iVar2 == 1 || 0x10 < iVar2) {
            iVar2 = 8;
          }
          *(int *)(param_1 + 0x60) = iVar2;
          if (*(char *)(param_1 + 0x1c5) == '\0') {
            FUN_0018d26c(&local_78,param_1);
            uVar7 = (uint)local_78;
            if ((uint)local_78 != 0) goto LAB_0019f954;
          }
          uVar7 = FUN_00188918(param_1,0x17,&local_58,0);
          local_78 = CONCAT44(local_78._4_4_,uVar7);
          if (uVar7 == 0) {
            sqlite3_bind_int(local_58,1,2);
            sqlite3_bind_int(local_58,2,*(undefined4 *)(param_1 + 0x60));
            sqlite3_step(local_58);
            uVar4 = sqlite3_reset(local_58);
            goto LAB_0019f538;
          }
        }
      }
      else {
        if (iVar2 != 7) {
          if (iVar2 != 0xf) {
            if (6 < iVar2) goto LAB_0019f560;
            goto LAB_0019fcb4;
          }
          iVar3 = sqlite3_strnicmp(lVar8,"integrity-check",0xf);
          if (iVar3 != 0) goto LAB_0019f560;
          local_90 = 0;
          uVar4 = FUN_00188918(param_1,0x1b,&local_90,0);
          if (uVar4 == 0) {
            sqlite3_bind_int(local_90,1,*(undefined4 *)(param_1 + 0x200));
            sqlite3_bind_int(local_90,2,*(undefined4 *)(param_1 + 0x1e0));
            local_a8 = 0;
            do {
              iVar2 = sqlite3_step(local_90);
              if (iVar2 != 100) {
                uVar7 = 0;
                break;
              }
              uVar7 = 0;
              uVar5 = sqlite3_column_int(local_90,0);
              for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x1e0); iVar2 = iVar2 + 1) {
                local_58 = (char *)0x0;
                uStack_50 = 0;
                local_48 = 0;
                uStack_40 = 0;
                local_38 = 0;
                uStack_30 = 0;
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                local_10 = 0;
                local_70[0] = 0;
                local_70[1] = 0;
                local_70[2] = 0x13;
                local_8 = 0;
                uVar7 = FUN_0019bd24(param_1,uVar5,iVar2,0xfffffffe,0,0,0,1,&local_58);
                if (uVar7 == 0) {
                  uVar18 = 0;
                  uVar7 = FUN_0019cbdc(param_1,&local_58,local_70);
                  if (uVar7 == 0) {
LAB_0019fa10:
                    uVar7 = FUN_0019c3e4(param_1,&local_58);
                    if (uVar7 == 100) {
                      local_88 = 0;
                      puVar11 = &local_88;
                      uVar17 = local_10;
                      do {
                        local_80 = 0;
                        iVar3 = FUN_00116ce8(uVar17,puVar11);
                        uVar17 = uVar17 + (long)iVar3;
                        uVar10 = extraout_x9;
                        while( true ) {
                          while( true ) {
                            do {
                              if (uVar10 <= uVar17) goto LAB_0019fa10;
                              local_78 = 0;
                              iVar3 = FUN_00116ce8(uVar17,&local_78);
                              uVar17 = uVar17 + (long)iVar3;
                              uVar10 = extraout_x9_00;
                            } while (extraout_x9_00 <= uVar17);
                            if (local_78 < 2) break;
                            uVar10 = FUN_00117730(local_20,local_18 & 0xffffffff,uVar5,iVar2,
                                                  local_88,local_80 & 0xffffffff,
                                                  extraout_x8 + (local_78 - 2) & 0xffffffff);
                            uVar18 = uVar18 ^ uVar10;
                            uVar10 = extraout_x9_02;
                          }
                          local_80 = 0;
                          if (local_78 != 0) break;
                          iVar3 = FUN_00116ce8(uVar17);
                          uVar17 = uVar17 + (long)iVar3;
                          local_88 = local_88 + local_78;
                          uVar10 = extraout_x9_01;
                        }
                        puVar11 = &local_80;
                      } while( true );
                    }
                  }
                }
                else {
                  uVar18 = 0;
                }
                FUN_001658dc(&local_58);
                local_a8 = local_a8 ^ uVar18;
              }
            } while (uVar7 == 0);
            uVar4 = sqlite3_reset(local_90);
            if (uVar7 == 0) {
              if (uVar4 != 0) goto LAB_0019f538;
              lVar21 = **(long **)(param_1 + 0x48);
              local_78 = 0;
              lVar8 = sqlite3_mprintf("SELECT %s",*(undefined8 *)(param_1 + 0x1b0));
              if (lVar8 == 0) {
                uVar7 = 7;
                uVar18 = 0;
              }
              else {
                uVar7 = sqlite3_prepare_v2(*(undefined8 *)(param_1 + 0x18),lVar8,0xffffffff,
                                           &local_78,0);
                sqlite3_free(lVar8);
                uVar18 = 0;
LAB_0019f934:
                if (uVar7 == 0) {
                  while (iVar2 = sqlite3_step(local_78), iVar2 == 100) {
                    uVar15 = sqlite3_column_int64(local_78,0);
                    if (*(long *)(param_1 + 0x58) == 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = sqlite3_column_int(local_78,*(int *)(param_1 + 0x30) + 1);
                    }
                    uVar17 = 0;
                    while( true ) {
                      if (*(int *)(param_1 + 0x30) <= (int)uVar17) break;
                      iVar2 = (int)uVar17 + 1;
                      if (*(char *)(*(long *)(param_1 + 0x40) + uVar17) == '\0') {
                        uVar9 = sqlite3_column_text(local_78,iVar2);
                        uVar6 = sqlite3_column_bytes(local_78,iVar2);
                        local_70[0] = 0;
                        uVar4 = FUN_00117240(*(undefined8 *)(param_1 + 0x48),uVar5,uVar9,uVar6,
                                             local_70);
                        while (uVar4 == 0) {
                          local_98 = 0;
                          uStack_94 = 0;
                          local_88 = local_88 & 0xffffffff00000000;
                          local_80 = local_80 & 0xffffffff00000000;
                          uVar4 = (**(code **)(lVar21 + 0x28))
                                            (local_70[0],&local_58,&local_98,&uStack_94,&local_88,
                                             &local_80);
                          if (uVar4 == 0) {
                            uVar10 = FUN_00117730(local_58,local_98,uVar5,0,uVar15,
                                                  uVar17 & 0xffffffff,local_80 & 0xffffffff);
                            uVar18 = uVar18 ^ uVar10;
                            uVar14 = (ulong)*(uint *)(param_1 + 0x1e0);
                            lVar8 = 0x28;
                            uVar9 = extraout_x11;
                            uVar13 = extraout_x12;
                            uVar10 = extraout_x13;
                            for (iVar2 = 1; iVar2 < (int)uVar14; iVar2 = iVar2 + 1) {
                              iVar3 = *(int *)(*(long *)(param_1 + 0x1e8) + lVar8);
                              if (iVar3 <= (int)uVar13) {
                                uVar10 = FUN_00117730(uVar9,iVar3,uVar5,iVar2,uVar15,
                                                      uVar17 & 0xffffffff,uVar10 & 0xffffffff);
                                uVar18 = uVar18 ^ uVar10;
                                lVar8 = extraout_x10;
                                uVar9 = extraout_x11_00;
                                uVar13 = extraout_x12_00;
                                uVar10 = extraout_x13_00;
                                uVar14 = extraout_x14;
                                iVar2 = extraout_w9;
                              }
                              lVar8 = lVar8 + 0x28;
                            }
                          }
                        }
                        if (local_70[0] != 0) {
                          (**(code **)(lVar21 + 0x20))();
                        }
                        if (uVar4 == 0x65) {
                          uVar4 = 0;
                        }
                      }
                      else {
                        uVar4 = 0;
                      }
                      uVar17 = uVar17 + 1;
                      if (uVar4 != 0) {
                        uVar7 = uVar4;
                        goto LAB_0019f934;
                      }
                    }
                  }
                }
              }
              sqlite3_finalize(local_78);
              if ((uVar7 == 0) && (uVar7 = 0, uVar18 != local_a8)) {
                uVar7 = 0x10b;
              }
            }
            goto LAB_0019f954;
          }
LAB_0019f538:
          uVar7 = uVar4;
          goto LAB_0019f954;
        }
        iVar3 = sqlite3_strnicmp(lVar8,"rebuild",7);
        if (iVar3 != 0) goto LAB_0019f560;
        iVar2 = FUN_00190cd8(param_1,0);
        local_70[0] = CONCAT44(local_70[0]._4_4_,iVar2);
        if (iVar2 != 0) goto LAB_0019f6ec;
        local_58 = (char *)0x0;
        lVar8 = sqlite3_mprintf("SELECT %s",*(undefined8 *)(param_1 + 0x1b0));
        if (lVar8 == 0) {
          local_70[0] = CONCAT44(local_70[0]._4_4_,7);
        }
        else {
          uVar5 = sqlite3_prepare_v2(*(undefined8 *)(param_1 + 0x18),lVar8,0xffffffff,&local_58,0);
          local_70[0] = CONCAT44(local_70[0]._4_4_,uVar5);
          sqlite3_free(lVar8);
        }
        if ((uint)local_70[0] == 0) {
          iVar2 = *(int *)(param_1 + 0x30) * 0xc + 0xc;
          pvVar19 = (void *)sqlite3_malloc(iVar2);
          if (pvVar19 == (void *)0x0) {
            local_70[0] = CONCAT44(local_70[0]._4_4_,7);
            goto LAB_0019f638;
          }
          memset(pvVar19,0,(long)iVar2);
          lVar8 = (long)*(int *)(param_1 + 0x30) + 1;
          pvVar20 = (void *)((long)pvVar19 + lVar8 * 4);
          pvVar16 = (void *)((long)pvVar19 + lVar8 * 8);
          iVar2 = 0;
          while (((uint)local_70[0] == 0 && (iVar3 = sqlite3_step(local_58), iVar3 == 100))) {
            uVar5 = 0;
            if (*(long *)(param_1 + 0x58) != 0) {
              uVar5 = sqlite3_column_int(local_58,*(int *)(param_1 + 0x30) + 1);
            }
            uVar15 = sqlite3_column_int64(local_58,0);
            uVar6 = FUN_0019d62c(param_1,0,uVar5,uVar15);
            local_70[0] = CONCAT44(local_70[0]._4_4_,uVar6);
            uVar7 = *(int *)(param_1 + 0x30) + 1;
            memset(pvVar19,0,-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
            for (uVar18 = 0; ((uint)local_70[0] == 0 && ((int)uVar18 < *(int *)(param_1 + 0x30)));
                uVar18 = uVar18 + 1) {
              iVar3 = (int)uVar18 + 1;
              if (*(char *)(*(long *)(param_1 + 0x40) + uVar18) == '\0') {
                uVar15 = sqlite3_column_text(local_58,iVar3);
                uVar6 = FUN_00134528(param_1,uVar5,uVar15,uVar18 & 0xffffffff,
                                     (void *)((long)pvVar19 + uVar18 * 4));
                local_70[0] = CONCAT44(local_70[0]._4_4_,uVar6);
                iVar3 = sqlite3_column_bytes(local_58,iVar3);
                lVar8 = (long)*(int *)(param_1 + 0x30) * 4;
                *(int *)((long)pvVar19 + lVar8) = *(int *)((long)pvVar19 + lVar8) + iVar3;
              }
            }
            if (*(char *)(param_1 + 0x1c6) != '\0') {
              FUN_00190ee8(local_70,param_1,pvVar19);
            }
            if ((uint)local_70[0] == 0) {
              iVar2 = iVar2 + 1;
              for (lVar8 = 0; (int)lVar8 <= *(int *)(param_1 + 0x30); lVar8 = lVar8 + 1) {
                *(int *)((long)pvVar20 + lVar8 * 4) =
                     *(int *)((long)pvVar20 + lVar8 * 4) + *(int *)((long)pvVar19 + lVar8 * 4);
              }
            }
            else {
              sqlite3_finalize(local_58);
              local_58 = (char *)0x0;
            }
          }
        }
        else {
LAB_0019f638:
          iVar2 = 0;
          pvVar16 = (void *)0x0;
          pvVar20 = (void *)0x0;
          pvVar19 = (void *)0x0;
        }
        if (*(char *)(param_1 + 0x1c4) != '\0') {
          FUN_00190fd8(local_70,param_1,pvVar20,pvVar16,iVar2);
        }
        sqlite3_free(pvVar19);
        if (local_58 != (char *)0x0) {
          uVar5 = sqlite3_finalize();
          if ((uint)local_70[0] == 0) {
LAB_0019f6e8:
            local_70[0] = CONCAT44(local_70[0]._4_4_,uVar5);
          }
        }
LAB_0019f6ec:
        uVar7 = (uint)local_70[0];
      }
LAB_0019f954:
      local_a0 = uVar7;
    }
    else {
      iVar2 = sqlite3_value_int(param_3[(long)(*(int *)(param_1 + 0x30) + 2) + 2]);
      if (-1 < iVar2) goto LAB_0019fdcc;
      local_a0 = 0x13;
    }
    pvVar19 = (void *)0x0;
    goto LAB_0019f95c;
  }
LAB_0019fdcc:
  pvVar19 = (void *)sqlite3_malloc((*(int *)(param_1 + 0x30) + 1) * 8);
  if (pvVar19 == (void *)0x0) {
    local_a0 = 7;
    goto LAB_0019f95c;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  uVar7 = iVar2 + 1;
  memset(pvVar19,0,-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
  if (*(int *)(param_1 + 500) == 0) {
    uVar7 = FUN_00188918(param_1,0x10,&local_58,0);
    if (uVar7 == 0) {
      sqlite3_bind_null(local_58,1);
      sqlite3_step(local_58);
      uVar7 = sqlite3_reset(local_58);
    }
    local_a0 = uVar7;
    if (uVar7 != 0) goto LAB_0019f95c;
  }
  else {
    local_a0 = 0;
  }
  if (param_2 < 2) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_1 + 0x50) == 0) {
      uVar15 = param_3[*(int *)(param_1 + 0x30) + 3];
      iVar3 = sqlite3_value_type(uVar15);
      if (iVar3 == 5) {
        uVar15 = param_3[1];
      }
      iVar3 = sqlite3_value_type(uVar15);
      if (iVar3 == 5) goto LAB_0019fe68;
      iVar3 = sqlite3_value_type(*param_3);
      if (iVar3 != 5) {
        lVar8 = sqlite3_value_int64(*param_3);
        lVar21 = sqlite3_value_int64(uVar15);
        if (lVar8 == lVar21) goto LAB_0019fe68;
      }
      iVar3 = sqlite3_vtab_on_conflict(*(undefined8 *)(param_1 + 0x18));
      if (iVar3 == 5) {
        local_a0 = FUN_0019d6b0(param_1,uVar15,&local_9c,pvVar19);
        goto LAB_0019fe68;
      }
      bVar1 = true;
      local_a0 = FUN_00190d88(param_1,param_3,param_4);
    }
    else {
LAB_0019fe68:
      bVar1 = false;
    }
    if (local_a0 != 0) goto LAB_0019f95c;
  }
  iVar3 = sqlite3_value_type(*param_3);
  if (iVar3 != 5) {
    local_a0 = FUN_0019d6b0(param_1,*param_3,&local_9c,pvVar19);
  }
  lVar8 = (long)pvVar19 + (long)iVar2 * 4 + 4;
  if (local_a0 == 0 && 1 < param_2) {
    uVar5 = sqlite3_value_int(param_3[(long)(*(int *)(param_1 + 0x30) + 2) + 2]);
    if (((!bVar1) && (local_a0 = FUN_00190d88(param_1,param_3,param_4), local_a0 == 0x13)) &&
       (*(long *)(param_1 + 0x50) == 0)) {
      local_a0 = 0x10b;
    }
    if (local_a0 == 0) {
      local_a0 = FUN_0019d62c(param_1,0,uVar5,*param_4);
    }
    if (local_a0 == 0) {
      for (uVar18 = 0; (int)uVar18 + 2 <= *(int *)(param_1 + 0x30) + 1; uVar18 = uVar18 + 1) {
        if (*(char *)(*(long *)(param_1 + 0x40) + uVar18) == '\0') {
          uVar15 = sqlite3_value_text(param_3[uVar18 + 2]);
          uVar7 = FUN_00134528(param_1,uVar5,uVar15,uVar18 & 0xffffffff,lVar8 + uVar18 * 4);
          if (uVar7 != 0) goto LAB_001a0040;
          iVar2 = sqlite3_value_bytes(param_3[uVar18 + 2]);
          lVar21 = (long)*(int *)(param_1 + 0x30) * 4;
          *(int *)(lVar8 + lVar21) = *(int *)(lVar8 + lVar21) + iVar2;
        }
      }
      uVar7 = 0;
LAB_001a0040:
      local_a0 = uVar7;
    }
    if (*(char *)(param_1 + 0x1c6) != '\0') {
      FUN_00190ee8(&local_a0,param_1,lVar8);
    }
    local_9c = local_9c + 1;
  }
  if (*(char *)(param_1 + 0x1c4) != '\0') {
    FUN_00190fd8(&local_a0,param_1,lVar8,pvVar19,local_9c);
  }
LAB_0019f95c:
  sqlite3_free(pvVar19);
  FUN_00165d20(param_1 + 0x1d8);
  return local_a0;
}

