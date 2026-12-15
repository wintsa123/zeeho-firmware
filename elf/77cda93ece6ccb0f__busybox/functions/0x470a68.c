// 功能：功能未能确认；可见将 1 写入 plVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00470a68
// address: 0x470a68
// body: available
// range: 0x470a68-0x470d2b inclusive
// range: 0x470d30-0x470d3b inclusive
// range: 0x470d40-0x470df3 inclusive
// range: 0x470df8-0x470e63 inclusive
// range: 0x470e68-0x471303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00470a68(char *param_1,char *param_2,long param_3,long param_4,long *param_5,ulong *param_6)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  code *pcVar17;
  long *plVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  long *plVar22;
  long local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 *local_118 [3];
  long local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8 [3];
  undefined1 **local_40;
  long *local_38;
  long local_20;
  char *pcStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_3;
  if (param_4 != 0) {
    local_20 = param_4;
  }
  pcStack_18 = param_1;
  if (param_2 != (char *)0x0) {
    pcStack_18 = param_2;
  }
  local_10 = 0;
  uStack_8 = 0;
  plVar5 = (long *)FUN_00461ba0(&local_20,&DAT_00528d70,FUN_00470970);
  if (plVar5 != (long *)0x0) {
    lVar14 = *(long *)(*plVar5 + 0x10);
    *param_5 = lVar14;
    uVar15 = *(ulong *)(*plVar5 + 0x18);
    *param_6 = uVar15;
    plVar5 = (long *)(lVar14 + uVar15 * 0x68 + -0x68);
    uVar13 = uVar15;
    do {
      if (uVar13 == 0) {
        return 0;
      }
      lVar6 = plVar5[2];
      *(int *)(plVar5 + 2) = (int)lVar6 + 1;
      if ((int)lVar6 == 0) {
        if (plVar5[1] == 0) {
          uVar11 = plVar5[7];
        }
        else {
          lVar6 = FUN_00478598(plVar5[1]);
          *plVar5 = lVar6;
          if (lVar6 == 0) {
            *(int *)(plVar5 + 2) = (int)plVar5[2] + -1;
            if (uVar13 < uVar15) {
              lVar14 = lVar14 + uVar13 * 0x68;
              do {
                uVar13 = uVar13 + 1;
                FUN_004709d8(lVar14);
                lVar14 = lVar14 + 0x68;
              } while (uVar15 != uVar13);
            }
            return 1;
          }
          plVar5[5] = *(long *)(lVar6 + 0x18);
          uVar11 = *(ulong *)(lVar6 + 0x20);
          plVar5[7] = uVar11;
          lVar6 = *(long *)(lVar6 + 0x28);
          plVar5[6] = 0;
          plVar5[8] = lVar6;
        }
        if (uVar11 != 0) {
          pcVar17 = (code *)(uVar11 ^ DAT_00525058);
          FUN_0046fd28(pcVar17);
          (*pcVar17)(plVar5);
          if (plVar5[6] != 0) {
            plVar5[6] = plVar5[6] ^ DAT_00525058;
          }
        }
      }
      uVar13 = uVar13 - 1;
      plVar5 = plVar5 + -0xd;
    } while( true );
  }
  if (param_4 == 0) {
    plVar5 = &local_100;
    local_100 = param_3;
    local_f8 = FUN_00401240(param_3);
    local_ec = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_40 = local_d8;
    local_d8[0] = (undefined1 *)0x0;
  }
  else {
    local_100 = param_4;
    local_f8 = FUN_00401240(param_4);
    plVar5 = &local_140;
    local_f0 = 0;
    local_ec = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8[0] = (undefined1 *)0x0;
    local_140 = param_3;
    local_138 = FUN_00401240();
    local_40 = local_118;
    local_d8[0] = (undefined1 *)&local_140;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118[0] = (undefined1 *)0x0;
  }
  local_38 = &local_100;
  iVar20 = 0x7fffffff;
  iVar19 = 0x7fffffff;
  iVar4 = 0;
  puVar16 = (undefined8 *)0x0;
  plVar18 = local_38;
  do {
    if (iVar19 < iVar4) {
LAB_00470c48:
      plVar18 = (long *)plVar18[5];
    }
    else {
      if ((iVar4 != iVar19) || ((int)plVar18[2] < iVar20)) {
        if (DAT_00529e68 != (undefined8 *)0x0) {
          lVar14 = *plVar18;
          puVar12 = DAT_00529e68;
          do {
            while( true ) {
              iVar2 = FUN_00400fc0(lVar14,*puVar12);
              if (iVar2 == 0) goto LAB_00470cbc;
              if (iVar2 < 0) break;
              puVar12 = (undefined8 *)puVar12[6];
              if (puVar12 == (undefined8 *)0x0) goto LAB_00470c48;
            }
            puVar12 = (undefined8 *)puVar12[4];
          } while (puVar12 != (undefined8 *)0x0);
        }
        goto LAB_00470c48;
      }
      plVar18 = (long *)plVar18[5];
    }
    if (plVar18 == (long *)0x0) goto LAB_00470ebc;
    iVar4 = *(int *)((long)plVar18 + 0x14);
  } while( true );
LAB_00470cbc:
  pcVar9 = (char *)puVar12[1];
  if ((*pcVar9 == '-') && (pcVar9[1] == '\0')) {
    if (param_2 == (char *)0x0) {
      iVar4 = iVar4 + *(int *)(puVar12 + 2);
      iVar2 = (int)plVar18[2] + *(int *)((long)puVar12 + 0x14);
      pcVar9 = param_1;
    }
    else {
      iVar4 = iVar4 + *(int *)(puVar12 + 2);
      iVar2 = *(int *)((long)puVar12 + 0x14) + (int)plVar18[2];
      pcVar9 = param_2;
    }
joined_r0x00470c6c:
    if (puVar16 != (undefined8 *)0x0) {
      puVar21 = puVar16;
      do {
        iVar3 = FUN_00400fc0(pcVar9,*puVar21);
        if (iVar3 == 0) {
          iVar3 = *(int *)((long)puVar21 + 0x14);
          if ((iVar3 != iVar4 && iVar4 <= iVar3) ||
             ((iVar3 == iVar4 && (iVar2 < *(int *)(puVar21 + 2))))) {
            *(int *)(puVar21 + 2) = iVar2;
            *(int *)((long)puVar21 + 0x14) = iVar4;
            puVar21[3] = puVar12;
            puVar21[4] = plVar18;
          }
          goto joined_r0x00470ca4;
        }
        puVar21 = (undefined8 *)puVar21[5];
      } while (puVar21 != (undefined8 *)0x0);
    }
    puVar1 = (undefined8 *)((long)plVar5 + -0x40);
    *(char **)((long)plVar5 + -0x40) = pcVar9;
    uVar10 = FUN_00401240(pcVar9);
    *(undefined8 **)((long)plVar5 + -0x18) = puVar16;
    *(undefined8 *)((long)plVar5 + -0x38) = uVar10;
    *(int *)((long)plVar5 + -0x30) = iVar2;
    *(int *)((long)plVar5 + -0x2c) = iVar4;
    *(undefined8 **)((long)plVar5 + -0x28) = puVar12;
    *(long **)((long)plVar5 + -0x20) = plVar18;
    plVar5 = (long *)((long)plVar5 + -0x40);
    puVar16 = puVar1;
joined_r0x00470ca4:
    if (iVar4 < iVar19) {
      iVar19 = iVar4;
      iVar20 = iVar2;
    }
    else {
      if (iVar19 == iVar4 && iVar2 < iVar20) {
        iVar20 = iVar2;
      }
    }
  }
  else {
    iVar4 = iVar4 + *(int *)(puVar12 + 2);
    iVar2 = *(int *)((long)puVar12 + 0x14) + (int)plVar18[2];
    iVar3 = FUN_00400fc0(pcVar9,param_1);
    if ((iVar3 == 0) ||
       ((param_2 != (char *)0x0 && (iVar3 = FUN_00400fc0(pcVar9,param_2), iVar3 == 0))))
    goto joined_r0x00470c6c;
    if ((iVar4 < iVar19) || (iVar19 == iVar4 && iVar2 < iVar20)) {
      plVar22 = local_38;
      do {
        iVar3 = FUN_00400fc0(pcVar9,*plVar22);
        if (iVar3 == 0) {
          if ((iVar4 < *(int *)((long)plVar22 + 0x14)) ||
             ((iVar4 == *(int *)((long)plVar22 + 0x14) && (iVar2 < (int)plVar22[2])))) {
            plVar22[3] = (long)puVar12;
            plVar22[4] = (long)plVar18;
            plVar22 = local_38;
            do {
              lVar14 = plVar22[3];
              if (lVar14 != 0) {
                lVar6 = plVar22[4];
                iVar2 = *(int *)(lVar14 + 0x10);
                iVar4 = *(int *)(lVar14 + 0x14);
                lVar14 = *(long *)(lVar6 + 0x18);
                while (lVar14 != 0) {
                  lVar6 = *(long *)(lVar6 + 0x20);
                  iVar4 = iVar4 + *(int *)(lVar14 + 0x14);
                  iVar2 = iVar2 + *(int *)(lVar14 + 0x10);
                  lVar14 = *(long *)(lVar6 + 0x18);
                }
                *(int *)(plVar22 + 2) = iVar4;
                *(int *)((long)plVar22 + 0x14) = iVar2;
              }
              plVar22 = (long *)plVar22[5];
            } while (plVar22 != (long *)0x0);
            if (puVar16 != (undefined8 *)0x0) {
              puVar21 = puVar16;
              do {
                iVar4 = *(int *)(puVar21[3] + 0x10) + *(int *)(puVar21[4] + 0x14);
                iVar2 = *(int *)(puVar21[3] + 0x14) + *(int *)(puVar21[4] + 0x10);
                *(int *)(puVar21 + 2) = iVar2;
                *(int *)((long)puVar21 + 0x14) = iVar4;
                if (iVar4 < iVar19) {
                  iVar19 = iVar4;
                  iVar20 = iVar2;
                }
                else if (iVar2 < iVar20 && iVar4 == iVar19) {
                  iVar20 = iVar2;
                }
                puVar21 = (undefined8 *)puVar21[5];
              } while (puVar21 != (undefined8 *)0x0);
            }
          }
          goto LAB_00470cb0;
        }
        plVar22 = (long *)plVar22[5];
      } while (plVar22 != (long *)0x0);
      *(char **)((long)plVar5 + -0x40) = pcVar9;
      uVar10 = FUN_00401240(pcVar9);
      *(undefined8 *)((long)plVar5 + -0x38) = uVar10;
      *(int *)((long)plVar5 + -0x30) = iVar2;
      *(int *)((long)plVar5 + -0x2c) = iVar4;
      *(undefined8 **)((long)plVar5 + -0x28) = puVar12;
      *(long **)((long)plVar5 + -0x20) = plVar18;
      *(undefined8 *)((long)plVar5 + -0x18) = 0;
      *local_40 = (undefined1 *)((long)plVar5 + -0x40);
      local_40 = (undefined1 **)((long)plVar5 + -0x18);
      plVar5 = (long *)((long)plVar5 + -0x40);
    }
  }
LAB_00470cb0:
  puVar12 = (undefined8 *)puVar12[5];
  if (puVar12 == (undefined8 *)0x0) goto LAB_00470c48;
  iVar4 = *(int *)((long)plVar18 + 0x14);
  goto LAB_00470cbc;
LAB_00470ebc:
  if (puVar16 == (undefined8 *)0x0) {
    uVar13 = 0;
    lVar14 = 0;
    iVar4 = 1;
    *param_5 = 0;
    *param_6 = 0;
    goto LAB_00471078;
  }
  puVar12 = (undefined8 *)puVar16[5];
  if (puVar12 != (undefined8 *)0x0) {
    if (*(int *)((long)puVar12 + 0x14) < *(int *)((long)puVar16 + 0x14)) {
      puVar16 = puVar12;
    }
    else if ((*(int *)((long)puVar12 + 0x14) == *(int *)((long)puVar16 + 0x14)) &&
            (*(int *)(puVar12 + 2) < *(int *)(puVar16 + 2))) {
      puVar16 = puVar12;
    }
  }
  lVar6 = param_3;
  if (param_4 != 0) {
    lVar6 = param_4;
  }
  lVar14 = puVar16[4];
  if (lVar14 == 0) {
    lVar14 = FUN_00437870(0);
    if (lVar14 == 0) goto LAB_0047115c;
    uVar13 = 0;
    *param_6 = 0;
  }
  else {
    uVar13 = 0;
    while( true ) {
      lVar14 = *(long *)(lVar14 + 0x20);
      uVar15 = uVar13 + 1;
      if (lVar14 == 0) break;
      uVar13 = uVar15;
    }
    lVar7 = FUN_00437870(uVar15 * 0x68);
    if (lVar7 == 0) {
LAB_0047115c:
      uVar13 = 0;
      *param_6 = 0;
      lVar14 = 0;
      iVar4 = 3;
      *param_5 = 0;
      goto LAB_00471078;
    }
    *param_6 = uVar15;
    lVar14 = lVar7;
    if (uVar15 == 0) {
      uVar13 = 0;
    }
    else {
      plVar5 = (long *)(lVar7 + uVar13 * 0x68);
      if (uVar13 == 0) goto LAB_00470fac;
LAB_00470f40:
      uVar11 = *param_6;
      plVar5[3] = *(long *)puVar16[4];
      if (uVar11 == uVar15) goto LAB_00470fc4;
LAB_00470f58:
      lVar8 = *(long *)(lVar7 + uVar15 * 0x68 + 0x18);
      plVar5[0xc] = 0;
      plVar5[4] = lVar8;
      *(undefined4 *)(plVar5 + 2) = 1;
      pcVar9 = *(char **)(puVar16[3] + 0x18);
      uVar11 = uVar15;
      uVar15 = uVar13;
      if (*pcVar9 == '/') goto LAB_00470fec;
LAB_00470f88:
      FUN_00472470(pcVar9,plVar5);
      uVar15 = uVar13;
LAB_00470f90:
      puVar16 = (undefined8 *)puVar16[4];
      if (uVar15 != 0) {
        do {
          plVar5 = plVar5 + -0xd;
          uVar13 = uVar15 - 1;
          if (uVar13 != 0) goto LAB_00470f40;
LAB_00470fac:
          lVar8 = FUN_00439e78(lVar6);
          plVar5[3] = lVar8;
          if (*param_6 != uVar15) goto LAB_00470f58;
LAB_00470fc4:
          lVar8 = FUN_00439e78(*puVar16);
          plVar5[0xc] = 0;
          plVar5[4] = lVar8;
          *(undefined4 *)(plVar5 + 2) = 1;
          pcVar9 = *(char **)(puVar16[3] + 0x18);
          uVar11 = uVar15;
          uVar15 = uVar13;
          if (*pcVar9 != '/') goto LAB_00470f88;
LAB_00470fec:
          plVar18 = (long *)FUN_00478598();
          if (plVar18 == (long *)0x0) {
            uVar15 = uVar15 + 1;
            iVar4 = 0;
            if (uVar15 < *param_6) {
LAB_004711fc:
              lVar14 = lVar7 + uVar15 * 0x68;
              do {
                uVar15 = uVar15 + 1;
                FUN_004709d8(lVar14);
                lVar14 = lVar14 + 0x68;
              } while (uVar15 < *param_6);
              uVar13 = 0;
              lVar14 = 0;
              FUN_00437fd0(lVar7);
              *param_6 = 0;
              *param_5 = 0;
              if (iVar4 == 0) {
                iVar4 = 1;
              }
            }
            else {
              uVar13 = 0;
              lVar14 = 0;
              iVar4 = 1;
              FUN_00437fd0(lVar7);
              *param_6 = 0;
              *param_5 = 0;
            }
            goto LAB_00471078;
          }
          *plVar5 = (long)plVar18;
          plVar5[1] = *plVar18;
          plVar5[5] = plVar18[3];
          uVar13 = plVar18[4];
          plVar5[7] = uVar13;
          lVar8 = plVar18[5];
          plVar5[6] = 0;
          plVar5[8] = lVar8;
          if (uVar13 == 0) goto LAB_00470f90;
          pcVar17 = (code *)(uVar13 ^ DAT_00525058);
          FUN_0046fd28(pcVar17);
          iVar4 = (*pcVar17)(plVar5);
          if (iVar4 != 0) {
            uVar13 = *param_6;
            uVar15 = uVar11 - 1;
            *(undefined8 *)(lVar7 + (uVar11 - 2) * 0x68 + 0x40) = 0;
            if (uVar15 < uVar13) goto LAB_004711fc;
            uVar13 = 0;
            lVar14 = 0;
            FUN_00437fd0(lVar7);
            *param_6 = 0;
            *param_5 = 0;
            goto LAB_00471078;
          }
          if (plVar5[6] == 0) goto LAB_00470f90;
          plVar5[6] = plVar5[6] ^ DAT_00525058;
          puVar16 = (undefined8 *)puVar16[4];
          if (uVar15 == 0) break;
        } while( true );
      }
      uVar13 = *param_6;
    }
  }
  iVar4 = 0;
  *param_5 = lVar14;
LAB_00471078:
  if (param_4 != 0) {
    param_3 = param_4;
  }
  if (param_2 != (char *)0x0) {
    param_1 = param_2;
  }
  lVar6 = FUN_00401240(param_3);
  lVar7 = FUN_00401240(param_1);
  plVar5 = (long *)FUN_00437870(lVar6 + 1 + lVar7 + 1 + 0x20);
  if (plVar5 != (long *)0x0) {
    *plVar5 = (long)(plVar5 + 4);
    uVar10 = FUN_0043b060(plVar5 + 4,param_3,lVar6 + 1);
    lVar6 = FUN_00401d00(uVar10,param_1,lVar7 + 1);
    plVar5[1] = lVar6;
    plVar5[2] = lVar14;
    plVar5[3] = uVar13;
    lVar14 = FUN_004619f8(plVar5,&DAT_00528d70,FUN_00470970);
    if (lVar14 == 0) {
      FUN_00437fd0(plVar5);
    }
  }
  return iVar4;
}

