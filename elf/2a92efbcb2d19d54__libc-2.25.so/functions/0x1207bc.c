// 功能：功能未能确认；可见对 tfind、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001207bc
// address: 0x1207bc
// body: available
// range: 0x1207bc-0x1207bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001207bc(char *param_1,char *param_2,char *param_3,char *param_4,long *param_5,
                ulong *param_6)

{
  char *__s;
  char *__s_00;
  char **ppcVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  void *pvVar11;
  char *pcVar12;
  long *plVar13;
  size_t sVar14;
  size_t sVar15;
  void *pvVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  char *pcVar20;
  code *pcVar21;
  char **ppcVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  char **ppcVar27;
  char *pcStack_140;
  size_t sStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 *apuStack_118 [3];
  char *pcStack_100;
  size_t sStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 *apuStack_d8 [3];
  undefined1 **ppuStack_50;
  char **ppcStack_40;
  char *pcStack_20;
  char *pcStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  __s = param_3;
  if (param_4 != (char *)0x0) {
    __s = param_4;
  }
  __s_00 = param_1;
  if (param_2 != (char *)0x0) {
    __s_00 = param_2;
  }
  uStack_10 = 0;
  uStack_8 = 0;
  pcStack_20 = __s;
  pcStack_18 = __s_00;
  plVar6 = tfind(&pcStack_20,(void **)&DAT_00248728,FUN_001206b8);
  if (plVar6 != (long *)0x0) {
    lVar10 = *(long *)(*plVar6 + 0x10);
    uVar26 = *(ulong *)(*plVar6 + 0x18);
    *param_5 = lVar10;
    *param_6 = uVar26;
    plVar6 = (long *)(lVar10 + uVar26 * 0x68 + -0x68);
    uVar19 = uVar26;
    do {
      if (uVar19 == 0) {
        return 0;
      }
      lVar7 = plVar6[2];
      *(int *)(plVar6 + 2) = (int)lVar7 + 1;
      if ((int)lVar7 == 0) {
        if (plVar6[1] == 0) {
          uVar17 = plVar6[7];
        }
        else {
          lVar7 = FUN_00127f48(plVar6[1]);
          *plVar6 = lVar7;
          if (lVar7 == 0) {
            *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
            if (uVar19 < uVar26) {
              lVar7 = lVar10 + uVar19 * 0x68;
              do {
                lVar8 = lVar7 + 0x68;
                FUN_00120720(lVar7);
                lVar7 = lVar8;
              } while (lVar10 + uVar26 * 0x68 != lVar8);
            }
            return 1;
          }
          uVar17 = *(ulong *)(lVar7 + 0x20);
          lVar8 = *(long *)(lVar7 + 0x28);
          plVar6[5] = *(long *)(lVar7 + 0x18);
          plVar6[6] = 0;
          plVar6[7] = uVar17;
          plVar6[8] = lVar8;
        }
        if (uVar17 != 0) {
          pcVar21 = (code *)(uVar17 ^ ___pointer_chk_guard);
          _dl_mcount_wrapper_check(pcVar21);
          (*pcVar21)(plVar6);
          if (plVar6[6] != 0) {
            plVar6[6] = plVar6[6] ^ ___pointer_chk_guard;
          }
        }
      }
      uVar19 = uVar19 - 1;
      plVar6 = plVar6 + -0xd;
    } while( true );
  }
  if (param_4 == (char *)0x0) {
    ppcVar1 = &pcStack_100;
    pcStack_100 = param_3;
    sStack_f8 = strlen(param_3);
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    ppuStack_50 = apuStack_d8;
    apuStack_d8[0] = (undefined1 *)0x0;
  }
  else {
    pcStack_100 = param_4;
    sStack_f8 = strlen(param_4);
    ppcVar1 = &pcStack_140;
    uStack_f0 = 0;
    ppuStack_50 = apuStack_118;
    uStack_e8 = 0;
    uStack_e0 = 0;
    apuStack_d8[0] = (undefined1 *)0x0;
    pcStack_140 = param_3;
    sStack_138 = strlen(param_3);
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    apuStack_118[0] = (undefined1 *)0x0;
    apuStack_d8[0] = (undefined1 *)&pcStack_140;
  }
  ppcStack_40 = &pcStack_100;
  iVar24 = 0x7fffffff;
  iVar25 = 0x7fffffff;
  iVar5 = 0;
  puVar23 = (undefined8 *)0x0;
  ppcVar22 = ppcStack_40;
  do {
    if ((iVar5 <= iVar25) &&
       (((iVar5 != iVar25 || (*(int *)(ppcVar22 + 2) < iVar24)) && (DAT_0024bc90 != (char *)0x0))))
    {
      pcVar20 = *ppcVar22;
      pcVar18 = DAT_0024bc90;
      do {
        while( true ) {
          iVar3 = strcmp(pcVar20,*(char **)pcVar18);
          if (iVar3 == 0) goto LAB_001209e4;
          if (iVar3 < 0) break;
          pcVar18 = *(char **)(pcVar18 + 0x30);
          if (pcVar18 == (char *)0x0) goto LAB_00120998;
        }
        pcVar18 = *(char **)(pcVar18 + 0x20);
      } while (pcVar18 != (char *)0x0);
    }
LAB_00120998:
    ppcVar22 = (char **)ppcVar22[5];
    if (ppcVar22 == (char **)0x0) goto LAB_00120c04;
    iVar5 = *(int *)((long)ppcVar22 + 0x14);
  } while( true );
LAB_001209e4:
  pcVar20 = *(char **)(pcVar18 + 8);
  if ((*pcVar20 == '-') && (pcVar20[1] == '\0')) {
    pcVar20 = __s_00;
  }
  iVar5 = iVar5 + *(int *)(pcVar18 + 0x10);
  iVar3 = *(int *)(pcVar18 + 0x14) + *(int *)(ppcVar22 + 2);
  iVar4 = strcmp(pcVar20,param_1);
  if ((iVar4 == 0) || ((param_2 != (char *)0x0 && (iVar4 = strcmp(pcVar20,param_2), iVar4 == 0)))) {
    if (puVar23 != (undefined8 *)0x0) {
      puVar9 = puVar23;
      do {
        iVar4 = strcmp(pcVar20,(char *)*puVar9);
        if (iVar4 == 0) {
          iVar4 = *(int *)((long)puVar9 + 0x14);
          if ((iVar4 != iVar5 && iVar5 <= iVar4) ||
             ((iVar4 == iVar5 && (iVar3 < *(int *)(puVar9 + 2))))) {
            *(int *)(puVar9 + 2) = iVar3;
            *(int *)((long)puVar9 + 0x14) = iVar5;
            puVar9[3] = pcVar18;
            puVar9[4] = ppcVar22;
          }
          goto joined_r0x00120a5c;
        }
        puVar9 = (undefined8 *)puVar9[5];
      } while (puVar9 != (undefined8 *)0x0);
    }
    puVar2 = (undefined8 *)((long)ppcVar1 + -0x40);
    *(char **)((long)ppcVar1 + -0x40) = pcVar20;
    sVar14 = strlen(pcVar20);
    *(size_t *)((long)ppcVar1 + -0x38) = sVar14;
    *(int *)((long)ppcVar1 + -0x30) = iVar3;
    *(int *)((long)ppcVar1 + -0x2c) = iVar5;
    *(char **)((long)ppcVar1 + -0x28) = pcVar18;
    *(char ***)((long)ppcVar1 + -0x20) = ppcVar22;
    *(undefined8 **)((long)ppcVar1 + -0x18) = puVar23;
    ppcVar1 = (char **)((long)ppcVar1 + -0x40);
    puVar23 = puVar2;
joined_r0x00120a5c:
    if (iVar5 < iVar25) {
      iVar25 = iVar5;
      iVar24 = iVar3;
    }
    else {
      if (iVar25 == iVar5 && iVar3 < iVar24) {
        iVar24 = iVar3;
      }
    }
  }
  else if ((iVar5 < iVar25) || (iVar25 == iVar5 && iVar3 < iVar24)) {
    ppcVar27 = ppcStack_40;
    do {
      iVar4 = strcmp(pcVar20,*ppcVar27);
      if (iVar4 == 0) {
        if ((iVar5 < *(int *)((long)ppcVar27 + 0x14)) ||
           ((*(int *)((long)ppcVar27 + 0x14) == iVar5 && (iVar3 < *(int *)(ppcVar27 + 2))))) {
          ppcVar27[3] = pcVar18;
          ppcVar27[4] = (char *)ppcVar22;
          ppcVar27 = ppcStack_40;
          do {
            pcVar20 = ppcVar27[3];
            if (pcVar20 != (char *)0x0) {
              pcVar12 = ppcVar27[4];
              iVar5 = *(int *)(pcVar20 + 0x10);
              iVar3 = *(int *)(pcVar20 + 0x14);
              lVar10 = *(long *)(pcVar12 + 0x18);
              while (lVar10 != 0) {
                pcVar12 = *(char **)(pcVar12 + 0x20);
                iVar5 = iVar5 + *(int *)(lVar10 + 0x10);
                iVar3 = iVar3 + *(int *)(lVar10 + 0x14);
                lVar10 = *(long *)(pcVar12 + 0x18);
              }
              *(int *)(ppcVar27 + 2) = iVar3;
              *(int *)((long)ppcVar27 + 0x14) = iVar5;
            }
            ppcVar27 = (char **)ppcVar27[5];
          } while (ppcVar27 != (char **)0x0);
          if (puVar23 != (undefined8 *)0x0) {
            puVar9 = puVar23;
            iVar5 = iVar24;
            do {
              iVar3 = *(int *)(puVar9[3] + 0x10) + *(int *)(puVar9[4] + 0x14);
              iVar24 = *(int *)(puVar9[3] + 0x14) + *(int *)(puVar9[4] + 0x10);
              *(int *)(puVar9 + 2) = iVar24;
              *(int *)((long)puVar9 + 0x14) = iVar3;
              if (iVar3 < iVar25) {
                iVar25 = iVar3;
              }
              else if (iVar5 <= iVar24 || iVar3 != iVar25) {
                iVar24 = iVar5;
              }
              puVar9 = (undefined8 *)puVar9[5];
              iVar5 = iVar24;
            } while (puVar9 != (undefined8 *)0x0);
          }
        }
        goto LAB_001209d8;
      }
      ppcVar27 = (char **)ppcVar27[5];
    } while (ppcVar27 != (char **)0x0);
    *(char **)((long)ppcVar1 + -0x40) = pcVar20;
    sVar14 = strlen(pcVar20);
    *(size_t *)((long)ppcVar1 + -0x38) = sVar14;
    *(int *)((long)ppcVar1 + -0x30) = iVar3;
    *(int *)((long)ppcVar1 + -0x2c) = iVar5;
    *(char **)((long)ppcVar1 + -0x28) = pcVar18;
    *(char ***)((long)ppcVar1 + -0x20) = ppcVar22;
    *(undefined8 *)((long)ppcVar1 + -0x18) = 0;
    *ppuStack_50 = (undefined1 *)((long)ppcVar1 + -0x40);
    ppuStack_50 = (undefined1 **)((long)ppcVar1 + -0x18);
    ppcVar1 = (char **)((long)ppcVar1 + -0x40);
  }
LAB_001209d8:
  pcVar18 = *(char **)(pcVar18 + 0x28);
  if (pcVar18 == (char *)0x0) goto LAB_00120998;
  iVar5 = *(int *)((long)ppcVar22 + 0x14);
  goto LAB_001209e4;
LAB_00120e18:
  uVar26 = *param_6;
  goto LAB_00120e1c;
LAB_00120c04:
  if (puVar23 == (undefined8 *)0x0) {
    uVar26 = 0;
    pvVar11 = (void *)0x0;
    iVar5 = 1;
    *param_5 = 0;
    *param_6 = 0;
    goto LAB_00120e28;
  }
  puVar9 = (undefined8 *)puVar23[5];
  if (puVar9 != (undefined8 *)0x0) {
    if (*(int *)((long)puVar9 + 0x14) < *(int *)((long)puVar23 + 0x14)) {
      puVar23 = puVar9;
    }
    else if (*(int *)((long)puVar9 + 0x14) == *(int *)((long)puVar23 + 0x14)) {
      if (*(int *)(puVar9 + 2) < *(int *)(puVar23 + 2)) {
        puVar23 = puVar9;
      }
    }
  }
  lVar10 = puVar23[4];
  if (lVar10 == 0) {
    pvVar11 = malloc(0);
    if (pvVar11 == (void *)0x0) goto LAB_00120f88;
    uVar26 = 0;
    *param_6 = 0;
  }
  else {
    uVar19 = 0;
    while( true ) {
      lVar10 = *(long *)(lVar10 + 0x20);
      uVar17 = uVar19 + 1;
      if (lVar10 == 0) break;
      uVar19 = uVar17;
    }
    pvVar11 = malloc(uVar17 * 0x68);
    if (pvVar11 == (void *)0x0) {
LAB_00120f88:
      uVar26 = 0;
      *param_6 = 0;
      pvVar11 = (void *)0x0;
      iVar5 = 3;
      *param_5 = 0;
      goto LAB_00120e28;
    }
    *param_6 = uVar17;
    uVar26 = 0;
    if (uVar17 != 0) {
      pcVar18 = (char *)0x0;
      pcVar20 = (char *)0x0;
      plVar6 = (long *)((long)pvVar11 + uVar19 * 0x68);
      do {
        if (uVar19 == 0) {
          pcVar20 = strdup(__s);
          *(char **)((long)pvVar11 + 0x18) = pcVar20;
          if (pcVar20 != (char *)0x0) goto LAB_00120cac;
          uVar19 = 1;
LAB_00120d24:
          iVar5 = 0;
          if (uVar19 < *param_6) {
LAB_00120d34:
            pvVar16 = (void *)((long)pvVar11 + uVar19 * 0x68);
            do {
              FUN_00120720(pvVar16);
              uVar19 = uVar19 + 1;
              pvVar16 = (void *)((long)pvVar16 + 0x68);
            } while (uVar19 < *param_6);
            free(pvVar11);
            uVar26 = 0;
            free(pcVar20);
            free(pcVar18);
            pvVar11 = (void *)0x0;
            *param_6 = 0;
            *param_5 = 0;
            if (iVar5 == 0) {
              iVar5 = 1;
            }
          }
          else {
            free(pvVar11);
            free(pcVar20);
            free(pcVar18);
            uVar26 = 0;
            *param_6 = 0;
            pvVar11 = (void *)0x0;
            iVar5 = 1;
            *param_5 = 0;
          }
          goto LAB_00120e28;
        }
        plVar6[3] = *(long *)puVar23[4];
LAB_00120cac:
        if (*param_6 == uVar17) {
          pcVar18 = strdup((char *)*puVar23);
          plVar6[4] = (long)pcVar18;
          if (pcVar18 != (char *)0x0) goto LAB_00120ccc;
LAB_00120ef0:
          uVar19 = uVar19 + 1;
          goto LAB_00120d24;
        }
        plVar6[4] = *(long *)((long)pvVar11 + uVar17 * 0x68 + 0x18);
LAB_00120ccc:
        pcVar12 = *(char **)(puVar23[3] + 0x18);
        *(undefined4 *)(plVar6 + 2) = 1;
        plVar6[0xc] = 0;
        if (*pcVar12 == '/') {
          plVar13 = (long *)FUN_00127f48();
          if (plVar13 == (long *)0x0) goto LAB_00120ef0;
          lVar10 = plVar13[3];
          uVar26 = plVar13[4];
          lVar8 = *plVar13;
          lVar7 = plVar13[5];
          *plVar6 = (long)plVar13;
          plVar6[1] = lVar8;
          plVar6[5] = lVar10;
          plVar6[6] = 0;
          plVar6[7] = uVar26;
          plVar6[8] = lVar7;
          if (uVar26 == 0) goto LAB_00120cf0;
          pcVar21 = (code *)(uVar26 ^ ___pointer_chk_guard);
          _dl_mcount_wrapper_check(pcVar21);
          iVar5 = (*pcVar21)(plVar6);
          if (iVar5 == 0) {
            if (plVar6[6] == 0) goto LAB_00120cf0;
            puVar23 = (undefined8 *)puVar23[4];
            plVar6[6] = plVar6[6] ^ ___pointer_chk_guard;
            goto joined_r0x00120e14;
          }
          uVar26 = *param_6;
          uVar19 = uVar17 - 1;
          *(undefined8 *)((long)pvVar11 + (uVar17 - 2) * 0x68 + 0x40) = 0;
          if (uVar19 < uVar26) goto LAB_00120d34;
          free(pvVar11);
          uVar26 = 0;
          free(pcVar20);
          free(pcVar18);
          pvVar11 = (void *)0x0;
          *param_6 = 0;
          *param_5 = 0;
          goto LAB_00120e28;
        }
        FUN_00122288(pcVar12,plVar6);
LAB_00120cf0:
        puVar23 = (undefined8 *)puVar23[4];
joined_r0x00120e14:
        if (uVar19 == 0) goto LAB_00120e18;
        plVar6 = plVar6 + -0xd;
        uVar17 = uVar19;
        uVar19 = uVar19 - 1;
      } while( true );
    }
  }
LAB_00120e1c:
  iVar5 = 0;
  *param_5 = (long)pvVar11;
LAB_00120e28:
  sVar14 = strlen(__s);
  sVar14 = sVar14 + 1;
  sVar15 = strlen(__s_00);
  puVar23 = malloc(sVar14 + sVar15 + 1 + 0x20);
  if (puVar23 != (undefined8 *)0x0) {
    *puVar23 = puVar23 + 4;
    pvVar16 = memcpy(puVar23 + 4,__s,sVar14);
    memcpy((void *)((long)pvVar16 + sVar14),__s_00,sVar15 + 1);
    puVar23[1] = (void *)((long)pvVar16 + sVar14);
    puVar23[2] = pvVar11;
    puVar23[3] = uVar26;
    pvVar11 = tsearch(puVar23,(void **)&DAT_00248728,FUN_001206b8);
    if (pvVar11 == (void *)0x0) {
      free(puVar23);
    }
  }
  return iVar5;
}

