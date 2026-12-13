// 功能：功能未能确认；检查条件 param_1 < 1。
// rea decompile_all
// name: FUN_00459ca0
// address: 0x459ca0
// body: available
// range: 0x459ca0-0x459e1b inclusive
// range: 0x459e20-0x45a07b inclusive
// range: 0x45a080-0x45a1f3 inclusive
// range: 0x45a1f8-0x45a213 inclusive
// range: 0x45a218-0x45a56b inclusive
// range: 0x45a570-0x45a583 inclusive
// range: 0x45a588-0x45a76b inclusive
// range: 0x45a770-0x45ac73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00459ca0(int param_1,undefined8 *param_2,char *param_3,long *param_4,int *param_5,
                 int param_6,int *param_7,uint param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  byte *pbVar17;
  long **pplVar18;
  byte *pbVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  undefined8 local_f0 [4];
  int local_58;
  int local_54;
  int local_48;
  long *local_40;
  undefined1 *local_30;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  long *local_10;
  undefined1 *local_8;
  
  puVar5 = local_f0 + 4;
  local_24 = param_7[1];
  if (param_1 < 1) {
    return 0xffffffff;
  }
  iVar10 = *param_7;
  param_7[4] = 0;
  param_7[5] = 0;
  if (iVar10 == 0) {
    iVar10 = 1;
    *param_7 = 1;
LAB_00459cf8:
    param_7[0xc] = iVar10;
    param_7[0xd] = iVar10;
    param_7[8] = 0;
    param_7[9] = 0;
    lVar11 = FUN_0041a800("POSIXLY_CORRECT");
    param_8 = lVar11 != 0 | param_8;
    param_7[0xb] = param_8;
    if (*param_3 == '-') {
      param_3 = param_3 + 1;
      param_7[10] = 2;
    }
    else if (*param_3 == '+') {
      param_3 = param_3 + 1;
      param_7[10] = 0;
    }
    else if (param_8 == 0) {
      param_7[10] = 1;
    }
    else {
      param_7[10] = 0;
    }
    param_7[6] = 1;
    cVar7 = *param_3;
LAB_00459d48:
    pbVar17 = *(byte **)(param_7 + 8);
    if (cVar7 == ':') {
      local_24 = 0;
    }
    if (pbVar17 == (byte *)0x0) goto LAB_00459e5c;
LAB_00459d60:
    if (*pbVar17 == 0) goto LAB_00459e5c;
  }
  else {
    if (param_7[6] == 0) goto LAB_00459cf8;
    cVar7 = *param_3;
    if ((cVar7 - 0x2bU & 0xfd) != 0) goto LAB_00459d48;
    pcVar13 = param_3 + 1;
    param_3 = param_3 + 1;
    pbVar17 = *(byte **)(param_7 + 8);
    if (*pcVar13 == ':') {
      local_24 = 0;
    }
    if (pbVar17 != (byte *)0x0) goto LAB_00459d60;
LAB_00459e5c:
    iVar10 = *param_7;
    if (iVar10 < param_7[0xd]) {
      param_7[0xd] = iVar10;
    }
    if (iVar10 < param_7[0xc]) {
      param_7[0xc] = iVar10;
    }
    if (param_7[10] == 1) {
      iVar8 = param_7[0xd];
      if (param_7[0xc] == iVar8) {
        if (iVar10 != iVar8) {
          param_7[0xc] = iVar10;
          iVar8 = iVar10;
        }
      }
      else if (iVar10 != iVar8) {
        FUN_00459bf8(param_2,param_7);
        iVar8 = *param_7;
      }
      puVar15 = param_2 + iVar8;
      if (iVar8 < param_1) {
        do {
          pcVar13 = (char *)*puVar15;
          puVar15 = puVar15 + 1;
          if ((*pcVar13 == '-') && (pcVar13[1] != '\0')) {
            param_7[0xd] = iVar8;
            iVar10 = *param_7;
            goto joined_r0x0045a1e8;
          }
          iVar8 = iVar8 + 1;
          *param_7 = iVar8;
        } while (param_1 != iVar8);
        param_7[0xd] = param_1;
        iVar10 = param_1;
      }
      else {
        param_7[0xd] = iVar8;
        iVar10 = iVar8;
      }
    }
joined_r0x0045a1e8:
    if (param_1 == iVar10) {
      iVar10 = param_7[0xc];
      param_1 = param_7[0xd];
LAB_00459ef0:
      if (iVar10 != param_1) {
        *param_7 = iVar10;
      }
      return 0xffffffff;
    }
    pcVar13 = (char *)param_2[iVar10];
    if (*pcVar13 != '-') {
LAB_00459f50:
      if (param_7[10] == 0) {
        return 0xffffffff;
      }
      *(char **)(param_7 + 4) = pcVar13;
      *param_7 = iVar10 + 1;
      return 1;
    }
    if ((pcVar13[1] == '-') && (pcVar13[2] == '\0')) {
      iVar10 = iVar10 + 1;
      *param_7 = iVar10;
      if (param_7[0xc] == param_7[0xd]) {
        param_7[0xc] = iVar10;
      }
      else {
        bVar6 = iVar10 != param_7[0xd];
        iVar10 = param_7[0xc];
        if (bVar6) {
          FUN_00459bf8(param_2,param_7);
          iVar10 = param_7[0xc];
        }
      }
      *param_7 = param_1;
      param_7[0xd] = param_1;
      goto LAB_00459ef0;
    }
    if (pcVar13[1] == '\0') goto LAB_00459f50;
    pbVar17 = (byte *)(pcVar13 + (ulong)(pcVar13[1] == '-' && param_4 != (long *)0x0) + 1);
    *(byte **)(param_7 + 8) = pbVar17;
  }
  if (param_4 == (long *)0x0) {
LAB_00459dbc:
    pbVar19 = pbVar17 + 1;
    *(byte **)(param_7 + 8) = pbVar19;
    bVar3 = *pbVar17;
    pcVar13 = (char *)FUN_00401f70(param_3,bVar3);
    if (pbVar17[1] == 0) {
      *param_7 = *param_7 + 1;
    }
    uVar9 = (uint)bVar3;
    if ((byte)(bVar3 - 0x3a) < 2 || pcVar13 == (char *)0x0) {
      if (local_24 != 0) {
        uVar16 = FUN_00415540(&DAT_005047d0,"%s: invalid option -- \'%c\'\n",5);
        iVar10 = FUN_00429770(&local_10,uVar16,*param_2,bVar3);
        if (-1 < iVar10) {
          uVar2 = *(uint *)(PTR_DAT_00525940 + 0x74);
          *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2 | 2;
          FUN_0042a040(0,"%s",local_10);
          *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2;
          FUN_00437fd0(local_10);
        }
      }
      param_7[2] = uVar9;
      return 0x3f;
    }
    if ((*pcVar13 != 'W') || (pcVar13[1] != ';')) {
      if (pcVar13[1] != ':') {
        return uVar9;
      }
      if (pcVar13[2] == ':') {
        if (pbVar17[1] == 0) {
          param_7[4] = 0;
          param_7[5] = 0;
          param_7[8] = 0;
          param_7[9] = 0;
        }
        else {
          *(byte **)(param_7 + 4) = pbVar19;
          param_7[8] = 0;
          param_7[9] = 0;
          *param_7 = *param_7 + 1;
        }
        return uVar9;
      }
      uVar9 = (uint)bVar3;
      if (pbVar17[1] != 0) {
        *(byte **)(param_7 + 4) = pbVar19;
        param_7[8] = 0;
        param_7[9] = 0;
        *param_7 = *param_7 + 1;
        return uVar9;
      }
      iVar10 = *param_7;
      if (param_1 != iVar10) {
        uVar16 = param_2[iVar10];
        *param_7 = iVar10 + 1;
        *(undefined8 *)(param_7 + 4) = uVar16;
        param_7[8] = 0;
        param_7[9] = 0;
        return uVar9;
      }
      if (local_24 != 0) {
        uVar16 = FUN_00415540(&DAT_005047d0,"%s: option requires an argument -- \'%c\'\n",5);
        iVar10 = FUN_00429770(&local_10,uVar16,*param_2,uVar9);
        if (-1 < iVar10) {
          uVar2 = *(uint *)(PTR_DAT_00525940 + 0x74);
          *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2 | 2;
          FUN_0042a040(0,"%s",local_10);
          *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2;
          FUN_00437fd0(local_10);
        }
      }
      param_7[2] = uVar9;
      cVar7 = *param_3;
      param_7[8] = 0;
      param_7[9] = 0;
      uVar9 = 0x3f;
      if (cVar7 == ':') {
        uVar9 = 0x3a;
      }
      return uVar9;
    }
    if (param_4 != (long *)0x0) {
      if (pbVar17[1] == 0) {
        iVar10 = *param_7;
        if (param_1 == iVar10) {
          if (local_24 != 0) {
            uVar16 = FUN_00415540(&DAT_005047d0,"%s: option requires an argument -- \'%c\'\n",5);
            iVar10 = FUN_00429770(&local_10,uVar16,*param_2,uVar9);
            if (-1 < iVar10) {
              uVar2 = *(uint *)(PTR_DAT_00525940 + 0x74);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2 | 2;
              FUN_0042a040(0,"%s",local_10);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar2;
              FUN_00437fd0(local_10);
            }
          }
          param_7[2] = uVar9;
          uVar9 = 0x3f;
          if (*param_3 == ':') {
            uVar9 = 0x3a;
          }
          return uVar9;
        }
        pbVar19 = (byte *)param_2[iVar10];
        *param_7 = iVar10 + 1;
        *(byte **)(param_7 + 4) = pbVar19;
      }
      else {
        *(byte **)(param_7 + 4) = pbVar19;
        *param_7 = *param_7 + 1;
      }
      *(byte **)(param_7 + 8) = pbVar19;
      bVar3 = *pbVar19;
      pbVar17 = pbVar19;
      if (bVar3 != 0 && bVar3 != 0x3d) {
        do {
          pbVar17 = pbVar17 + 1;
          bVar3 = *pbVar17;
        } while (bVar3 != 0 && bVar3 != 0x3d);
      }
      lVar11 = *param_4;
      if (lVar11 != 0) {
        iVar10 = 0;
        plVar21 = (long *)0x0;
        local_54 = 0;
        bVar6 = false;
        local_40 = param_4;
        do {
          iVar8 = FUN_0040141c(lVar11,pbVar19,(long)pbVar17 - (long)pbVar19);
          if (iVar8 == 0) {
            uVar14 = FUN_00401240(lVar11);
            if (((long)pbVar17 - (long)pbVar19 & 0xffffffffU) == uVar14) goto LAB_0045a930;
            if (plVar21 == (long *)0x0) {
              plVar21 = local_40;
              local_54 = iVar10;
            }
            else if (((param_6 == 0) && ((int)plVar21[1] == (int)local_40[1])) &&
                    (plVar21[2] == local_40[2])) {
              if ((int)plVar21[3] != (int)local_40[3]) {
                bVar6 = true;
              }
            }
            else {
              bVar6 = true;
            }
          }
          iVar10 = iVar10 + 1;
          local_40 = local_40 + 4;
          lVar11 = *local_40;
        } while (lVar11 != 0);
        if (bVar6) {
          if (local_24 != 0) {
            uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'-W %s\' is ambiguous\n",5);
            iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*(undefined8 *)(param_7 + 4));
            if (-1 < iVar10) {
              uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
              FUN_0042a040(0,"%s",local_10);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
              FUN_00437fd0(local_10);
            }
            pbVar19 = *(byte **)(param_7 + 8);
          }
          lVar11 = FUN_00401240(pbVar19);
          *(byte **)(param_7 + 8) = pbVar19 + lVar11;
          *param_7 = *param_7 + 1;
          return 0x3f;
        }
        if (plVar21 != (long *)0x0) {
          iVar10 = local_54;
          local_40 = plVar21;
LAB_0045a930:
          if (bVar3 != 0) {
            if ((int)local_40[1] == 0) {
              if (local_24 != 0) {
                uVar16 = FUN_00415540(&DAT_005047d0,
                                      "%s: option \'-W %s\' doesn\'t allow an argument\n",5);
                iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*local_40);
                if (-1 < iVar10) {
                  uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
                  *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
                  FUN_0042a040(0,"%s",local_10);
                  *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
                  FUN_00437fd0(local_10);
                }
              }
              lVar12 = *(long *)(param_7 + 8);
              lVar11 = FUN_00401240(lVar12);
              *(long *)(param_7 + 8) = lVar12 + lVar11;
              return 0x3f;
            }
            *(byte **)(param_7 + 4) = pbVar17 + 1;
LAB_0045aa78:
            lVar11 = FUN_00401240(pbVar19);
            *(byte **)(param_7 + 8) = pbVar19 + lVar11;
            if (param_5 != (int *)0x0) {
              *param_5 = iVar10;
            }
            if ((undefined4 *)local_40[2] == (undefined4 *)0x0) {
              return *(uint *)(local_40 + 3);
            }
            *(undefined4 *)local_40[2] = (int)local_40[3];
            return 0;
          }
          if ((int)local_40[1] != 1) {
            param_7[4] = 0;
            param_7[5] = 0;
            goto LAB_0045aa78;
          }
          iVar8 = *param_7;
          if (iVar8 < param_1) {
            uVar16 = param_2[iVar8];
            *param_7 = iVar8 + 1;
            *(undefined8 *)(param_7 + 4) = uVar16;
            goto LAB_0045aa78;
          }
          if (local_24 != 0) {
            uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'-W %s\' requires an argument\n",5);
            iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*local_40);
            if (-1 < iVar10) {
              uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
              FUN_0042a040(0,"%s",local_10);
              *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
              FUN_00437fd0(local_10);
            }
          }
          lVar12 = *(long *)(param_7 + 8);
          lVar11 = FUN_00401240(lVar12);
          *(long *)(param_7 + 8) = lVar12 + lVar11;
          if (*param_3 != ':') {
            return 0x3f;
          }
          goto LAB_0045a728;
        }
      }
    }
    uVar9 = 0x57;
    param_7[8] = 0;
    param_7[9] = 0;
  }
  else {
    local_54 = *param_7;
    lVar11 = param_2[local_54];
    if ((*(char *)(lVar11 + 1) != '-') &&
       ((param_6 == 0 ||
        ((*(char *)(lVar11 + 2) == '\0' && (lVar12 = FUN_00401f70(param_3), lVar12 != 0))))))
    goto LAB_00459dbc;
    pbVar19 = pbVar17;
    if (*pbVar17 == 0x3d || *pbVar17 == 0) {
      uVar14 = 0;
      local_48 = 0;
    }
    else {
      do {
        pbVar19 = pbVar19 + 1;
      } while (*pbVar19 != 0 && *pbVar19 != 0x3d);
      uVar14 = (long)pbVar19 - (long)pbVar17;
      local_48 = (int)uVar14;
    }
    lVar12 = *param_4;
    if (lVar12 == 0) {
LAB_0045a5a0:
      if (param_6 == 0) {
        if (local_24 == 0) goto LAB_0045a640;
        if (*(char *)(lVar11 + 1) != '-') goto LAB_0045a5c0;
LAB_0045a848:
        uVar16 = FUN_00415540(&DAT_005047d0,"%s: unrecognized option \'--%s\'\n",5);
        iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*(undefined8 *)(param_7 + 8));
      }
      else {
        if (*(char *)(lVar11 + 1) == '-') {
          if (local_24 == 0) goto LAB_0045a640;
          goto LAB_0045a848;
        }
        lVar11 = FUN_00401f70(param_3,*pbVar17);
        if (lVar11 != 0) goto LAB_00459dbc;
        if (local_24 == 0) goto LAB_0045a640;
LAB_0045a5c0:
        uVar16 = FUN_00415540(&DAT_005047d0,"%s: unrecognized option \'%c%s\'\n",5);
        iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*(undefined1 *)param_2[*param_7],
                              *(undefined8 *)(param_7 + 8));
      }
      if (-1 < iVar10) {
        uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
        *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
        FUN_0042a040(0,"%s",local_10);
        *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
        FUN_00437fd0(local_10);
      }
      local_54 = *param_7;
LAB_0045a640:
      param_7[2] = 0;
      *(char **)(param_7 + 8) = "";
      *param_7 = local_54 + 1;
      return 0x3f;
    }
    local_58 = -1;
    local_30 = (undefined1 *)0x0;
    plVar21 = (long *)0x0;
    plVar22 = param_4;
    iVar10 = 0;
LAB_0045a0a0:
    do {
      iVar8 = iVar10;
      plVar20 = plVar22;
      iVar10 = FUN_0040141c(lVar12,pbVar17,uVar14 & 0xffffffff);
      if (iVar10 == 0) {
        iVar10 = FUN_00401240(lVar12);
        if (local_48 == iVar10) goto LAB_0045a234;
        if (plVar21 == (long *)0x0) {
          lVar12 = plVar20[4];
          plVar21 = plVar20;
          plVar22 = plVar20 + 4;
          iVar10 = iVar8 + 1;
          local_58 = iVar8;
          if (lVar12 == 0) break;
          goto LAB_0045a0a0;
        }
        if ((((param_6 != 0) || ((int)plVar21[1] != (int)plVar20[1])) || (plVar21[2] != plVar20[2]))
           || ((int)plVar21[3] != (int)plVar20[3])) {
          puVar4 = (undefined1 *)((long)puVar5 + -0x20);
          *(long **)((long)puVar5 + -0x20) = plVar20;
          *(undefined1 **)((long)puVar5 + -0x18) = local_30;
          puVar5 = (undefined8 *)((long)puVar5 + -0x20);
          local_30 = puVar4;
        }
      }
      plVar22 = plVar20 + 4;
      lVar12 = *plVar22;
      plVar20 = plVar21;
      iVar10 = iVar8 + 1;
    } while (lVar12 != 0);
    if (local_30 != (undefined1 *)0x0) {
      if (local_24 != 0) {
        local_20 = 0;
        local_8 = local_30;
        local_18 = 0;
        local_10 = plVar20;
        lVar11 = FUN_004891f8(&local_20);
        if (lVar11 != 0) {
          pplVar18 = &local_10;
          uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'%s\' is ambiguous; possibilities:",5);
          FUN_00429598(lVar11,uVar16,*param_2,param_2[*param_7]);
          while( true ) {
            FUN_00429598(lVar11," \'--%s\'",*plVar20);
            pplVar18 = (long **)pplVar18[1];
            if (pplVar18 == (long **)0x0) break;
            plVar20 = *pplVar18;
          }
          puVar1 = *(undefined1 **)(lVar11 + 0x28);
          if (puVar1 < *(undefined1 **)(lVar11 + 0x30)) {
            *(undefined1 **)(lVar11 + 0x28) = puVar1 + 1;
            *puVar1 = 10;
          }
          else {
            FUN_00431788(lVar11,10);
          }
          iVar10 = FUN_0042a198(lVar11);
          if (iVar10 != -1) {
            uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
            *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
            FUN_0042a040(0,"%s",local_20);
            *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
            FUN_00437fd0(local_20);
          }
        }
        local_54 = *param_7;
        pbVar17 = *(byte **)(param_7 + 8);
      }
      lVar11 = FUN_00401240(pbVar17);
      *(byte **)(param_7 + 8) = pbVar17 + lVar11;
      param_7[2] = 0;
      *param_7 = local_54 + 1;
      return 0x3f;
    }
    if (plVar20 == (long *)0x0) goto LAB_0045a5a0;
    iVar8 = local_58;
LAB_0045a234:
    *param_7 = local_54 + 1;
    if (*pbVar19 != 0) {
      if ((int)plVar20[1] == 0) {
        if (local_24 != 0) {
          if (*(char *)(param_2[local_54] + 1) == '-') {
            uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'--%s\' doesn\'t allow an argument\n",5
                                 );
            iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*plVar20);
          }
          else {
            uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'%c%s\' doesn\'t allow an argument\n",5
                                 );
            iVar10 = FUN_00429770(&local_10,uVar16,*param_2,
                                  *(undefined1 *)param_2[(long)*param_7 + -1],*plVar20);
          }
          if (-1 < iVar10) {
            uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
            *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
            FUN_0042a040(0,"%s",local_10);
            *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
            FUN_00437fd0(local_10);
          }
          pbVar17 = *(byte **)(param_7 + 8);
        }
        lVar12 = FUN_00401240(pbVar17);
        lVar11 = plVar20[3];
        *(byte **)(param_7 + 8) = pbVar17 + lVar12;
        param_7[2] = (int)lVar11;
        return 0x3f;
      }
      *(byte **)(param_7 + 4) = pbVar19 + 1;
LAB_0045a254:
      lVar11 = FUN_00401240(pbVar17);
      *(byte **)(param_7 + 8) = pbVar17 + lVar11;
      if (param_5 != (int *)0x0) {
        *param_5 = iVar8;
      }
      if ((undefined4 *)plVar20[2] == (undefined4 *)0x0) {
        return *(uint *)(plVar20 + 3);
      }
      *(undefined4 *)plVar20[2] = (int)plVar20[3];
      return 0;
    }
    if ((int)plVar20[1] != 1) goto LAB_0045a254;
    if (local_54 + 1 < param_1) {
      *param_7 = local_54 + 2;
      *(undefined8 *)(param_7 + 4) = param_2[(long)local_54 + 1];
      goto LAB_0045a254;
    }
    if (local_24 != 0) {
      uVar16 = FUN_00415540(&DAT_005047d0,"%s: option \'--%s\' requires an argument\n",5);
      iVar10 = FUN_00429770(&local_10,uVar16,*param_2,*plVar20);
      if (-1 < iVar10) {
        uVar9 = *(uint *)(PTR_DAT_00525940 + 0x74);
        *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9 | 2;
        FUN_0042a040(0,"%s",local_10);
        *(uint *)(PTR_DAT_00525940 + 0x74) = uVar9;
        FUN_00437fd0(local_10);
      }
      pbVar17 = *(byte **)(param_7 + 8);
    }
    lVar12 = FUN_00401240(pbVar17);
    lVar11 = plVar20[3];
    *(byte **)(param_7 + 8) = pbVar17 + lVar12;
    param_7[2] = (int)lVar11;
    if (*param_3 != ':') {
      return 0x3f;
    }
LAB_0045a728:
    uVar9 = 0x3a;
  }
  return uVar9;
}

