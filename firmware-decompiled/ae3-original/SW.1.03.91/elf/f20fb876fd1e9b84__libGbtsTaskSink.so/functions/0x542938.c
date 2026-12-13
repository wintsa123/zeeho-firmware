// 功能：功能未能确认；可见对 builtin_strncpy、ABS 的调用。
// rea decompile_all
// name: FUN_00542938
// address: 0x542938
// body: available
// range: 0x542400-0x5425af inclusive
// range: 0x5425e0-0x5431bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5429e8 to 0x5415f8 FUN_005415f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x542a7c to 0x5415f8 FUN_005415f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x542aa0 to 0x541560 FUN_00541560 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x542ab0 to 0x541560 FUN_00541560 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x542ac0 to 0x541560 FUN_00541560 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00542938(long param_1,uint param_2,int param_3,long *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t sVar11;
  char *pcVar12;
  char *pcVar13;
  size_t sVar14;
  long lVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulong uVar23;
  long *plVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  
  if (param_1 == 0) {
    return (char *)0x0;
  }
  if (param_4 != (long *)0x0) {
    switch(*(undefined1 *)(param_1 + 0x18)) {
    case 0:
      pcVar12 = (char *)FUN_00541420(param_4,6);
      if (pcVar12 != (char *)0x0) {
        builtin_strncpy(pcVar12,"false",6);
        return pcVar12;
      }
      break;
    case 1:
      pcVar12 = (char *)FUN_00541420(param_4,5);
      if (pcVar12 != (char *)0x0) {
        builtin_strncpy(pcVar12,"true",5);
        return pcVar12;
      }
      break;
    case 2:
      pcVar12 = (char *)FUN_00541420(param_4,5);
      if (pcVar12 != (char *)0x0) {
        builtin_strncpy(pcVar12,"null",5);
        return pcVar12;
      }
      break;
    case 3:
      dVar28 = *(double *)(param_1 + 0x30);
      goto LAB_00542400;
    case 4:
      pcVar12 = (char *)FUN_005415f8(*(undefined8 *)(param_1 + 0x20),param_4);
      return pcVar12;
    case 5:
      goto switchD_00542974_caseD_5;
    case 6:
      goto switchD_00542974_caseD_6;
    }
switchD_00542974_default:
    return (char *)0x0;
  }
  switch(*(undefined1 *)(param_1 + 0x18)) {
  case 0:
    pcVar12 = (char *)FUN_00541560("false");
    return pcVar12;
  case 1:
    pcVar12 = (char *)FUN_00541560(&DAT_005f4aa8);
    return pcVar12;
  case 2:
    pcVar12 = (char *)FUN_00541560("null");
    return pcVar12;
  case 3:
    dVar28 = *(double *)(param_1 + 0x30);
    param_4 = (long *)0x0;
LAB_00542400:
    if (dVar28 == 0.0) {
      if (param_4 == (long *)0x0) {
        pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(2);
      }
      else {
        pcVar12 = (char *)FUN_00541420(param_4,2);
      }
      if (pcVar12 != (char *)0x0) {
        pcVar12[0] = '0';
        pcVar12[1] = '\0';
      }
    }
    else if ((dVar28 < -2147483648.0 || 2147483647.0 < dVar28) ||
            (2.220446049250313e-16 < ABS((double)*(int *)(param_1 + 0x28) - dVar28))) {
      if (param_4 == (long *)0x0) {
        pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(0x40);
      }
      else {
        pcVar12 = (char *)FUN_00541420(param_4,0x40);
      }
      if (pcVar12 != (char *)0x0) {
        dVar29 = ABS(dVar28);
        if ((2.220446049250313e-16 < ABS((double)(long)dVar28 - dVar28)) || (1e+60 <= dVar29)) {
          if ((1e-06 <= dVar29) && (dVar29 <= 1000000000.0)) {
            sprintf(pcVar12,"%f");
            return pcVar12;
          }
          sprintf(pcVar12,"%e");
          return pcVar12;
        }
        sprintf(pcVar12,"%.0f");
      }
    }
    else {
      if (param_4 == (long *)0x0) {
        pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(0x15);
      }
      else {
        pcVar12 = (char *)FUN_00541420(param_4,0x15);
      }
      if (pcVar12 != (char *)0x0) {
        sprintf(pcVar12,"%d",*(int *)(param_1 + 0x28));
      }
    }
    return pcVar12;
  case 4:
    pcVar12 = (char *)FUN_005415f8(*(undefined8 *)(param_1 + 0x20),0);
    return pcVar12;
  case 5:
    param_4 = (long *)0x0;
switchD_00542974_caseD_5:
    plVar24 = (long *)(param_1 + 0x10);
    plVar6 = (long *)*plVar24;
    if (plVar6 == (long *)0x0) {
      if (param_4 == (long *)0x0) {
        pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(3);
      }
      else {
        pcVar12 = (char *)FUN_00541420(param_4,3);
      }
      if (pcVar12 != (char *)0x0) {
        pcVar12[0] = '[';
        pcVar12[1] = ']';
        pcVar12[2] = '\0';
        return pcVar12;
      }
    }
    else {
      uVar23 = 0;
      do {
        plVar6 = (long *)*plVar6;
        iVar4 = (int)uVar23;
        uVar27 = iVar4 + 1;
        uVar23 = (ulong)uVar27;
      } while (plVar6 != (long *)0x0);
      if (param_4 == (long *)0x0) {
        uVar23 = -(ulong)(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar23 << 3;
        puVar9 = (undefined8 *)(*(code *)PTR_CsrPmemAlloc_0070c788)(uVar23);
        if (puVar9 != (undefined8 *)0x0) {
          memset(puVar9,0,uVar23);
          plVar24 = (long *)*plVar24;
          if (plVar24 == (long *)0x0) {
            lVar19 = 5;
          }
          else {
            iVar17 = 5;
            puVar10 = puVar9;
            do {
              pcVar12 = (char *)FUN_00542938(plVar24,param_2 + 1,param_3,0);
              *puVar10 = pcVar12;
              if (pcVar12 == (char *)0x0) goto LAB_005427e0;
              sVar14 = strlen(pcVar12);
              plVar24 = (long *)*plVar24;
              iVar17 = (param_3 != 0) + 2 + iVar17 + (int)sVar14;
              puVar10 = puVar10 + 1;
            } while (plVar24 != (long *)0x0);
            lVar19 = (long)iVar17;
          }
          pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(lVar19);
          if (pcVar12 != (char *)0x0) {
            lVar19 = 0;
            *pcVar12 = '[';
            pcVar12[1] = '\0';
            pcVar13 = pcVar12 + 1;
            do {
              pcVar16 = (char *)puVar9[lVar19];
              sVar14 = strlen(pcVar16);
              memcpy(pcVar13,pcVar16,sVar14);
              pcVar16 = pcVar13 + sVar14;
              if (iVar4 != (int)lVar19) {
                pcVar13[sVar14] = ',';
                pcVar13 = pcVar16 + 2;
                if (param_3 == 0) {
                  pcVar13 = pcVar16 + 1;
                }
                else {
                  pcVar16[1] = ' ';
                }
                *pcVar13 = '\0';
                pcVar16 = pcVar13;
              }
              puVar10 = puVar9 + lVar19;
              lVar19 = lVar19 + 1;
              (*(code *)PTR_CsrPmemFree_0070c790)(*puVar10);
              pcVar13 = pcVar16;
            } while ((int)lVar19 < (int)uVar27);
            (*(code *)PTR_CsrPmemFree_0070c790)(puVar9);
            pcVar16[1] = '\0';
            *pcVar16 = ']';
            return pcVar12;
          }
LAB_005427e0:
          lVar19 = 0;
          do {
            plVar24 = puVar9 + lVar19;
            lVar19 = lVar19 + 1;
            if (*plVar24 != 0) {
              (*(code *)PTR_CsrPmemFree_0070c790)(*plVar24);
            }
          } while ((int)lVar19 < (int)uVar27);
          (*(code *)PTR_CsrPmemFree_0070c790)(puVar9);
        }
      }
      else {
        iVar4 = *(int *)((long)param_4 + 0xc);
        puVar7 = (undefined1 *)FUN_00541420(param_4,1);
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0x5b;
          plVar24 = (long *)*plVar24;
          *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 1;
          while (plVar24 != (long *)0x0) {
            FUN_00542938(plVar24,param_2 + 1,param_3,param_4);
            uVar2 = FUN_005415b4(param_4);
            lVar19 = *plVar24;
            *(undefined4 *)((long)param_4 + 0xc) = uVar2;
            if (lVar19 == 0) break;
            if (param_3 == 0) {
              puVar5 = (undefined1 *)FUN_00541420(param_4,2);
              puVar7 = puVar5 + 1;
              iVar17 = 1;
              if (puVar5 == (undefined1 *)0x0) {
                return (char *)0x0;
              }
              *puVar5 = 0x2c;
            }
            else {
              puVar5 = (undefined1 *)FUN_00541420(param_4,3);
              iVar17 = 2;
              if (puVar5 == (undefined1 *)0x0) {
                return (char *)0x0;
              }
              puVar7 = puVar5 + 2;
              *puVar5 = 0x2c;
              puVar5[1] = 0x20;
            }
            *puVar7 = 0;
            plVar24 = (long *)*plVar24;
            *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + iVar17;
          }
          puVar7 = (undefined1 *)FUN_00541420(param_4,2);
          if (puVar7 != (undefined1 *)0x0) {
            puVar7[1] = 0;
            *puVar7 = 0x5d;
            return (char *)(*param_4 + (long)iVar4);
          }
        }
      }
    }
    return (char *)0x0;
  case 6:
    param_4 = (long *)0x0;
    break;
  default:
    goto switchD_00542974_default;
  }
switchD_00542974_caseD_6:
  plVar24 = (long *)(param_1 + 0x10);
  plVar6 = (long *)*plVar24;
  lVar19 = (long)(int)param_2;
  if (plVar6 == (long *)0x0) {
    if (param_4 == (long *)0x0) {
      lVar19 = 3;
      if (param_3 != 0) {
        lVar19 = (long)(int)(param_2 + 4);
      }
      pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)(lVar19);
    }
    else {
      iVar4 = param_2 + 4;
      if (param_3 == 0) {
        iVar4 = 3;
      }
      pcVar12 = (char *)FUN_00541420(param_4,iVar4);
    }
    if (pcVar12 == (char *)0x0) {
      return (char *)0x0;
    }
    *pcVar12 = '{';
    pcVar13 = pcVar12 + 1;
    if (param_3 != 0) {
      pcVar12[1] = '\n';
      pcVar13 = pcVar12 + 2;
      if (0 < (int)(param_2 - 1)) {
        lVar19 = 0;
        do {
          pcVar13[lVar19] = '\t';
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 < (int)(param_2 - 1));
        pcVar13 = pcVar13 + (ulong)(param_2 - 2) + 1;
      }
    }
    pcVar13[1] = '\0';
    *pcVar13 = '}';
    return pcVar12;
  }
  uVar23 = 0;
  do {
    plVar6 = (long *)*plVar6;
    uVar22 = (uint)uVar23;
    uVar27 = uVar22 + 1;
    uVar23 = (ulong)uVar27;
  } while (plVar6 != (long *)0x0);
  if (param_4 == (long *)0x0) {
    uVar23 = -(ulong)(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar23 << 3;
    puVar9 = (undefined8 *)(*(code *)PTR_CsrPmemAlloc_0070c788)(uVar23);
    if (puVar9 == (undefined8 *)0x0) {
      return (char *)0x0;
    }
    puVar10 = (undefined8 *)(*(code *)PTR_CsrPmemAlloc_0070c788)(uVar23);
    if (puVar10 == (undefined8 *)0x0) {
      (*(code *)PTR_CsrPmemFree_0070c790)(puVar9);
      return (char *)0x0;
    }
    iVar4 = param_2 + 8;
    memset(puVar9,0,uVar23);
    memset(puVar10,0,uVar23);
    plVar24 = (long *)*plVar24;
    if (param_3 == 0) {
      iVar4 = 7;
    }
    if (plVar24 != (long *)0x0) {
      iVar17 = param_2 + 3;
      if (param_3 == 0) {
        iVar17 = 0;
      }
      bVar1 = false;
      puVar20 = puVar10;
      puVar21 = puVar9;
      do {
        pcVar12 = (char *)FUN_005415f8(plVar24[7],0);
        *puVar20 = pcVar12;
        pcVar13 = (char *)FUN_00542938(plVar24,param_2 + 1,param_3,0);
        *puVar21 = pcVar13;
        if ((pcVar13 == (char *)0x0) || (pcVar12 == (char *)0x0)) {
          bVar1 = true;
        }
        else {
          sVar14 = strlen(pcVar13);
          sVar11 = strlen(pcVar12);
          iVar4 = (int)sVar11 + (int)sVar14 + iVar17 + 2 + iVar4;
        }
        plVar24 = (long *)*plVar24;
        puVar20 = puVar20 + 1;
        puVar21 = puVar21 + 1;
      } while (plVar24 != (long *)0x0);
      if (bVar1) goto LAB_00542df0;
    }
    pcVar12 = (char *)(*(code *)PTR_CsrPmemAlloc_0070c788)((long)iVar4);
    if (pcVar12 != (char *)0x0) {
      *pcVar12 = '{';
      if (param_3 == 0) {
        pcVar13 = pcVar12 + 1;
      }
      else {
        pcVar13 = pcVar12 + 2;
        pcVar12[1] = '\n';
      }
      *pcVar13 = '\0';
      uVar25 = 0;
      puVar20 = puVar9;
      puVar21 = puVar10;
      do {
        if (param_3 == 0) {
          pcVar16 = (char *)*puVar21;
          sVar14 = strlen(pcVar16);
          memcpy(pcVar13,pcVar16,sVar14);
          pcVar13[sVar14] = ':';
          pcVar16 = pcVar13 + sVar14 + 1;
          strcpy(pcVar16,(char *)*puVar20);
          sVar14 = strlen((char *)*puVar20);
          pcVar13 = pcVar16 + sVar14;
          if (uVar22 != uVar25) {
            pcVar16[sVar14] = ',';
            pcVar13 = pcVar13 + 1;
          }
        }
        else {
          if (0 < (int)(param_2 + 1)) {
            pcVar16 = pcVar13 + (ulong)param_2 + 1;
            pcVar18 = pcVar13;
            do {
              pcVar26 = pcVar18 + 1;
              *pcVar18 = '\t';
              pcVar18 = pcVar26;
              pcVar13 = pcVar16;
            } while (pcVar26 != pcVar16);
          }
          pcVar16 = (char *)*puVar21;
          sVar14 = strlen(pcVar16);
          memcpy(pcVar13,pcVar16,sVar14);
          pcVar13[sVar14] = ':';
          pcVar16 = pcVar13 + sVar14 + 2;
          pcVar13[sVar14 + 1] = '\t';
          strcpy(pcVar16,(char *)*puVar20);
          sVar14 = strlen((char *)*puVar20);
          pcVar18 = pcVar16 + sVar14;
          if (uVar22 != uVar25) {
            pcVar18 = pcVar18 + 1;
            pcVar16[sVar14] = ',';
          }
          pcVar13 = pcVar18 + 1;
          *pcVar18 = '\n';
        }
        *pcVar13 = '\0';
        uVar25 = uVar25 + 1;
        (*(code *)PTR_CsrPmemFree_0070c790)(*puVar21);
        (*(code *)PTR_CsrPmemFree_0070c790)(*puVar20);
        puVar20 = puVar20 + 1;
        puVar21 = puVar21 + 1;
      } while (uVar25 != uVar27);
      (*(code *)PTR_CsrPmemFree_0070c790)(puVar10);
      (*(code *)PTR_CsrPmemFree_0070c790)(puVar9);
      if ((param_3 != 0) && (0 < (int)param_2)) {
        lVar19 = 0;
        do {
          pcVar13[lVar19] = '\t';
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 < (int)param_2);
        pcVar13 = pcVar13 + (ulong)(param_2 - 1) + 1;
      }
      pcVar13[1] = '\0';
      *pcVar13 = '}';
      return pcVar12;
    }
LAB_00542df0:
    lVar19 = 0;
    do {
      if (puVar10[lVar19] != 0) {
        (*(code *)PTR_CsrPmemFree_0070c790)(puVar10[lVar19]);
      }
      plVar24 = puVar9 + lVar19;
      lVar19 = lVar19 + 1;
      if (*plVar24 != 0) {
        (*(code *)PTR_CsrPmemFree_0070c790)(*plVar24);
      }
    } while ((int)lVar19 < (int)uVar27);
    (*(code *)PTR_CsrPmemFree_0070c790)(puVar10);
    (*(code *)PTR_CsrPmemFree_0070c790)(puVar9);
    return (char *)0x0;
  }
  iVar4 = *(int *)((long)param_4 + 0xc);
  if (param_3 == 0) {
    puVar7 = (undefined1 *)FUN_00541420(param_4,2);
    if (puVar7 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    puVar7[1] = 0;
    *puVar7 = 0x7b;
    plVar24 = (long *)*plVar24;
    *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 1;
    if (plVar24 != (long *)0x0) goto LAB_00542b58;
LAB_00542d94:
    puVar7 = (undefined1 *)FUN_00541420(param_4,2);
    if (puVar7 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    lVar19 = (long)iVar4;
  }
  else {
    puVar7 = (undefined1 *)FUN_00541420(param_4,3);
    if (puVar7 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    puVar7[2] = 0;
    *puVar7 = 0x7b;
    puVar7[1] = 10;
    plVar24 = (long *)*plVar24;
    *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 2;
    if (plVar24 != (long *)0x0) {
LAB_00542b58:
      iVar17 = param_2 + 1;
      do {
        if (param_3 == 0) {
          FUN_005415f8(plVar24[7],param_4);
          uVar2 = FUN_005415b4(param_4);
          *(undefined4 *)((long)param_4 + 0xc) = uVar2;
          puVar7 = (undefined1 *)FUN_00541420(param_4,1);
          if (puVar7 == (undefined1 *)0x0) {
            return (char *)0x0;
          }
          *puVar7 = 0x3a;
          iVar3 = 1;
        }
        else {
          lVar8 = FUN_00541420(param_4,iVar17);
          if (lVar8 == 0) {
            return (char *)0x0;
          }
          lVar15 = 0;
          if (0 < iVar17) {
            do {
              *(undefined1 *)(lVar8 + lVar15) = 9;
              lVar15 = lVar15 + 1;
            } while ((int)lVar15 < iVar17);
          }
          lVar8 = plVar24[7];
          *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + iVar17;
          FUN_005415f8(lVar8,param_4);
          uVar2 = FUN_005415b4(param_4);
          *(undefined4 *)((long)param_4 + 0xc) = uVar2;
          puVar7 = (undefined1 *)FUN_00541420(param_4,2);
          if (puVar7 == (undefined1 *)0x0) {
            return (char *)0x0;
          }
          *puVar7 = 0x3a;
          puVar7[1] = 9;
          iVar3 = 2;
        }
        *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + iVar3;
        FUN_00542938(plVar24,iVar17,param_3,param_4);
        uVar2 = FUN_005415b4(param_4);
        lVar8 = *plVar24;
        *(undefined4 *)((long)param_4 + 0xc) = uVar2;
        uVar27 = (uint)(param_3 != 0);
        if (lVar8 != 0) {
          uVar27 = uVar27 + 1;
        }
        puVar7 = (undefined1 *)FUN_00541420(param_4,uVar27 + 1);
        if (puVar7 == (undefined1 *)0x0) {
          return (char *)0x0;
        }
        if (*plVar24 != 0) {
          *puVar7 = 0x2c;
          puVar7 = puVar7 + 1;
        }
        puVar5 = puVar7;
        if (param_3 != 0) {
          puVar5 = puVar7 + 1;
          *puVar7 = 10;
        }
        *puVar5 = 0;
        plVar24 = (long *)*plVar24;
        *(uint *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + uVar27;
      } while (plVar24 != (long *)0x0);
      if (param_3 == 0) goto LAB_00542d94;
    }
    puVar7 = (undefined1 *)FUN_00541420(param_4,param_2 + 2);
    if (puVar7 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    if ((int)param_2 < 1) {
      lVar19 = 0;
    }
    else {
      lVar8 = 0;
      do {
        puVar7[lVar8] = 9;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)param_2);
      puVar7 = puVar7 + (ulong)(param_2 - 1) + 1;
    }
  }
  puVar7[1] = 0;
  *puVar7 = 0x7d;
  return (char *)(*param_4 + lVar19);
}

