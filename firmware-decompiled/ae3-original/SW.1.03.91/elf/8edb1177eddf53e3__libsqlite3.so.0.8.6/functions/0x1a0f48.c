// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_result_blob 的调用。
// rea decompile_all
// name: FUN_001a0f48
// address: 0x1a0f48
// body: available
// range: 0x1a0f48-0x1a177f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a0f48(undefined8 param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  undefined1 *__s;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x9;
  long *plVar19;
  long lVar20;
  code *pcVar21;
  int *__dest;
  long lVar22;
  byte *local_70;
  int local_5c;
  long *local_58;
  undefined8 local_50;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 uStack_30;
  undefined1 local_28 [8];
  int local_20;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined4 local_c;
  undefined8 uStack_8;
  
  iVar5 = FUN_0015609c(param_1,"matchinfo",*param_3,&local_58);
  if (iVar5 != 0) {
    return;
  }
  if (param_2 < 2) {
LAB_001a0f98:
    local_70 = &DAT_001b69cf;
    plVar19 = local_58;
  }
  else {
    local_70 = (byte *)sqlite3_value_text(param_3[1]);
    plVar19 = local_58;
    if (local_70 == (byte *)0x0) goto LAB_001a0f98;
  }
  if (plVar19[3] == 0) {
    sqlite3_result_blob(param_1,"",0,0);
    return;
  }
  lVar22 = *plVar19;
  lVar20 = plVar19[0xf];
  local_1c = 0;
  uStack_14 = 0;
  local_c = 0;
  uStack_8._0_4_ = 0;
  uStack_8._4_4_ = 0;
  local_20 = *(int *)(lVar22 + 0x30);
  if ((lVar20 != 0) && (iVar5 = strcmp(*(char **)(lVar20 + 0x10),(char *)local_70), iVar5 != 0)) {
    FUN_0011ff38(lVar20);
    plVar19[0xf] = 0;
  }
  bVar4 = false;
  if (plVar19[0xf] == 0) {
    local_38 = (long *)((ulong)local_38 & 0xffffffff00000000);
    FUN_00117858(plVar19[3],&LAB_001178a8,&local_38);
    uVar16 = 0xc20001;
    uVar15 = 99;
    *(undefined4 *)((long)plVar19 + 0x24) = local_38._0_4_;
    local_1c = CONCAT44(local_1c._4_4_,local_38._0_4_);
    iVar5 = 0;
    pbVar12 = local_70;
    while (bVar2 = *pbVar12, bVar2 != 0) {
      local_38 = (long *)0x0;
      if (bVar2 != 0x70 && (uint)bVar2 != (uint)uVar15) {
        uVar11 = (uint)bVar2;
        if ((bVar2 == 0x6e) || (uVar11 == 0x61)) {
          cVar3 = *(char *)(lVar22 + 0x1c4);
LAB_001a1138:
          if (cVar3 != '\0') goto LAB_001a11a0;
        }
        else if (uVar11 == 0x6c) {
          cVar3 = *(char *)(lVar22 + 0x1c6);
          goto LAB_001a1138;
        }
        uVar11 = uVar11 - 0x62 & 0xff;
        if ((0x17 < uVar11) || ((uVar16 >> ((ulong)uVar11 & 0x3f) & 1) == 0)) {
          FUN_001525d4(&local_38,"unrecognized matchinfo request: %c");
          sqlite3_result_error(param_1,local_38,0xffffffff);
          sqlite3_free(local_38);
          goto LAB_001a117c;
        }
      }
LAB_001a11a0:
      pbVar13 = pbVar12 + 1;
      iVar6 = FUN_0011ff58(local_28,*pbVar12);
      iVar5 = iVar5 + iVar6;
      pbVar12 = pbVar13;
    }
    iVar6 = iVar5 * 8 + 0x24;
    sVar7 = strlen((char *)local_70);
    __s = (undefined1 *)sqlite3_malloc(iVar6 + (int)sVar7 + 1);
    if (__s != (undefined1 *)0x0) {
      memset(__s,0,(long)iVar6);
      *(undefined4 *)(__s + 0x18) = 0x1c;
      *(int *)(__s + (long)(iVar5 + 1) * 4 + 0x18) = (iVar5 + 1) * 4 + 0x1c;
      *(int *)(__s + 4) = iVar5;
      *(undefined1 **)(__s + 0x10) = __s + iVar6;
      memcpy(__s + iVar6,local_70,(long)((int)sVar7 + 1));
      *__s = 1;
    }
    bVar4 = true;
    *(undefined4 *)(plVar19 + 0xe) = 1;
    plVar19[0xf] = (long)__s;
    if (__s != (undefined1 *)0x0) goto LAB_001a11b4;
    __dest = (int *)0x0;
LAB_001a1110:
    pcVar21 = (code *)0x0;
    iVar5 = 7;
  }
  else {
LAB_001a11b4:
    lVar20 = plVar19[0xf];
    if (*(char *)(lVar20 + 1) == '\0') {
      __dest = (int *)(lVar20 + 0x1c);
      *(undefined1 *)(lVar20 + 1) = 1;
LAB_001a11cc:
      pcVar21 = (code *)&LAB_0011c0fc;
    }
    else {
      if (*(char *)(lVar20 + 2) == '\0') {
        *(undefined1 *)(lVar20 + 2) = 1;
        __dest = (int *)(lVar20 + (long)(*(int *)(lVar20 + 4) + 2) * 4 + 0x18);
        goto LAB_001a11cc;
      }
      __dest = (int *)sqlite3_malloc(*(int *)(lVar20 + 4) << 2);
      if (__dest == (int *)0x0) goto LAB_001a1110;
      if (*(int *)(lVar20 + 8) != 0) {
        memcpy(__dest,(void *)(lVar20 + 0x1c),(long)*(int *)(lVar20 + 4) << 2);
      }
      pcVar21 = sqlite3_free;
    }
    local_1c = CONCAT44(local_1c._4_4_,*(undefined4 *)((long)plVar19 + 0x24));
    lVar20 = *plVar19;
    local_5c = 0;
    local_50 = 0;
    uStack_8 = __dest;
    for (; (local_5c == 0 && (*local_70 != 0)); local_70 = local_70 + 1) {
      uStack_14._0_5_ = CONCAT14(*local_70,(undefined4)uStack_14);
      switch(*local_70) {
      case 0x61:
        if (bVar4) {
          local_5c = FUN_0018fb28(lVar20,&local_50,&local_48,&local_40);
          if (local_5c == 0) {
            for (lVar14 = 0; (int)lVar14 < local_20; lVar14 = lVar14 + 1) {
              iVar5 = FUN_00116ce8(local_40,&local_38);
              local_40 = local_40 + iVar5;
              lVar18 = 0;
              if (extraout_x8 != 0) {
                lVar18 = local_48 / extraout_x8;
              }
              iVar5 = 0;
              if (local_48 != 0) {
                iVar5 = (int)((long)(((ulong)local_38 & 0xffffffff) + lVar18) / local_48);
              }
              uStack_8[lVar14] = iVar5;
            }
          }
        }
        break;
      case 0x62:
      case 0x79:
        iVar5 = FUN_0011ff58(local_28);
        memset(uStack_8,0,(long)(iVar5 << 2));
        FUN_00117980(plVar19[3],local_28);
        break;
      case 99:
        if (bVar4) {
          iVar5 = local_20;
LAB_001a12ac:
          *uStack_8 = iVar5;
        }
        break;
      default:
        lVar14 = plVar19[3];
        uStack_30 = 0;
        local_38 = plVar19;
        local_5c = FUN_00117858(lVar14,&LAB_00117880,&local_38);
        if (local_5c == 0) {
          if (bVar4) {
            iVar5 = 0;
            if (plVar19[5] != 0) {
              local_5c = FUN_0018fb28(lVar20,&local_50,(long)&local_1c + 4,0);
              iVar5 = local_5c;
              if (local_5c != 0) break;
            }
            local_5c = iVar5;
            local_5c = FUN_00117858(lVar14,FUN_001a18bc,local_28);
            FUN_0018fc6c(plVar19,&local_5c);
            if (local_5c != 0) break;
          }
          FUN_00117858(lVar14,FUN_001a0e98,local_28);
        }
        break;
      case 0x6c:
        lVar14 = plVar19[6];
        local_38 = (long *)0x0;
        iVar5 = FUN_00188918(lVar20,0x15,&local_38,0);
        if (iVar5 == 0) {
          sqlite3_bind_int64(local_38,1,lVar14);
          iVar6 = sqlite3_step(local_38);
          if (iVar6 == 100) {
            iVar6 = sqlite3_column_type(local_38,0);
            if (iVar6 == 4) goto LAB_001a1454;
          }
          iVar5 = sqlite3_reset(local_38);
          if (iVar5 == 0) {
            iVar5 = 0x10b;
          }
          local_38 = (long *)0x0;
        }
LAB_001a1454:
        plVar8 = local_38;
        local_5c = iVar5;
        if (iVar5 == 0) {
          lVar14 = sqlite3_column_blob(local_38,0);
          for (lVar18 = 0; (int)lVar18 < local_20; lVar18 = lVar18 + 1) {
            iVar5 = FUN_00116ce8(lVar14,&local_38);
            lVar14 = extraout_x8_00 + iVar5;
            uStack_8[lVar18] = (int)local_38;
          }
        }
        sqlite3_reset(plVar8);
        break;
      case 0x6e:
        if (bVar4) {
          local_38 = (long *)0x0;
          local_5c = FUN_0018fb28(lVar20,&local_50,&local_38,0);
          iVar5 = (int)local_38;
          goto LAB_001a12ac;
        }
        break;
      case 0x70:
        if (bVar4) {
          iVar5 = (int)local_1c;
          goto LAB_001a12ac;
        }
        break;
      case 0x73:
        uStack_30 = 0;
        local_38 = plVar19;
        local_5c = FUN_00117858(plVar19[3],&LAB_00117880,&local_38);
        if (local_5c == 0) {
          plVar8 = (long *)sqlite3_malloc(*(int *)((long)plVar19 + 0x24) << 5);
          if (plVar8 == (long *)0x0) {
            iVar5 = 7;
          }
          else {
            memset(plVar8,0,(long)*(int *)((long)plVar19 + 0x24) << 5);
            FUN_00117858(plVar19[3],&LAB_00117ad8,plVar8);
            iVar6 = 0;
            plVar9 = plVar8;
            for (iVar5 = 0; iVar5 < (int)local_1c; iVar5 = iVar5 + 1) {
              iVar6 = iVar6 - *(int *)(*(long *)(*plVar9 + 0x20) + 0x50);
              *(int *)(plVar9 + 1) = iVar6;
              plVar9 = plVar9 + 4;
            }
            for (lVar14 = 0; (int)lVar14 < local_20; lVar14 = lVar14 + 1) {
              iVar6 = 0;
              plVar9 = plVar8;
              for (iVar17 = 0; iVar17 < (int)local_1c; iVar17 = iVar17 + 1) {
                iVar5 = FUN_001a0a38(plVar19,*plVar9,(int)lVar14,plVar9 + 2);
                if (iVar5 != 0) goto LAB_001a1554;
                if (plVar9[2] != 0) {
                  iVar6 = iVar6 + 1;
                  *(int *)(plVar9 + 3) = (int)plVar9[1];
                  FUN_00117ae8(plVar9);
                }
                plVar9 = plVar9 + 4;
              }
              uVar16 = 0;
              for (; iVar6 != 0; iVar6 = iVar6 - (uint)(iVar5 != 0)) {
                uVar11 = 0;
                plVar10 = (long *)0x0;
                plVar9 = plVar8;
                for (iVar5 = 0; iVar5 < (int)local_1c; iVar5 = iVar5 + 1) {
                  if (plVar9[2] == 0) {
                    uVar11 = 0;
                  }
                  else {
                    if (plVar10 == (long *)0x0) {
                      plVar10 = plVar9;
                    }
                    else {
                      if ((int)plVar9[3] < (int)plVar10[3]) {
                        plVar10 = plVar9;
                      }
                    }
                    if ((uVar11 == 0) || ((int)plVar9[3] == (int)plVar9[-1])) {
                      uVar11 = uVar11 + 1;
                    }
                    else {
                      uVar11 = 1;
                    }
                    uVar1 = (uint)uVar16;
                    if ((int)(uint)uVar16 < (int)uVar11) {
                      uVar1 = uVar11;
                    }
                    uVar16 = (ulong)uVar1;
                  }
                  plVar9 = plVar9 + 4;
                }
                iVar5 = FUN_00117ae8();
                uVar16 = extraout_x9;
              }
              uStack_8[lVar14] = (int)uVar16;
            }
            sqlite3_free(plVar8);
            iVar5 = 0;
          }
LAB_001a1554:
          local_5c = iVar5;
        }
      }
      iVar5 = FUN_0011ff58(local_28,*local_70);
      uStack_8 = uStack_8 + iVar5;
    }
    sqlite3_reset(local_50);
    iVar5 = local_5c;
    if (bVar4) {
      lVar14 = plVar19[0xf];
      *(undefined4 *)(lVar14 + 8) = 1;
      lVar20 = ((long)(*(int *)(lVar14 + 4) + 2) + 6) * 4;
      memcpy((void *)(lVar14 + lVar20),(void *)(lVar14 + 0x1c),lVar20 - 0x20);
    }
    if (iVar5 == 0) {
      sqlite3_result_blob(param_1,__dest,*(int *)(plVar19[0xf] + 4) << 2,pcVar21);
      goto LAB_001a117c;
    }
  }
  sqlite3_result_error_code(param_1,iVar5);
  if (pcVar21 != (code *)0x0) {
    (*pcVar21)(__dest);
  }
LAB_001a117c:
  FUN_00165d20(lVar22 + 0x1d8);
  return;
}

