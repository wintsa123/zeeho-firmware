// 功能：功能未能确认；可见对 getenv、strcmp 的调用。
// rea decompile_all
// name: FUN_00401e64
// address: 0x401e64
// body: available
// range: 0x401e64-0x402997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fe67047f3c12359e873684d29500f64ce819da26808143fbb91818bee80e6d51
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00401e64(int param_1,undefined8 *param_2,char *param_3,undefined8 *param_4,int *param_5,
                 int param_6,int *param_7,int param_8)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 *puVar11;
  size_t sVar12;
  undefined8 uVar13;
  uint *puVar14;
  int iVar15;
  char *__s1;
  uint uVar16;
  undefined8 *puVar17;
  uchar *puVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  undefined8 *__ptr;
  undefined8 **ppuVar21;
  char *__s2;
  int local_20;
  char *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  iVar2 = param_7[1];
  if (param_1 < 1) {
    return 0xffffffff;
  }
  param_7[4] = 0;
  param_7[5] = 0;
  if (*param_7 == 0) {
    *param_7 = 1;
LAB_00401f00:
    param_7[8] = 0;
    param_7[9] = 0;
    param_7[0xc] = *param_7;
    param_7[0xd] = *param_7;
    if (param_8 == 0) {
      pcVar9 = getenv("POSIXLY_CORRECT");
      uVar16 = (uint)(pcVar9 != (char *)0x0);
    }
    else {
      uVar16 = 1;
    }
    param_7[0xb] = uVar16;
    if (*param_3 == '-') {
      param_7[10] = 2;
LAB_00401f3c:
      param_3 = param_3 + 1;
    }
    else {
      if (*param_3 == '+') {
        param_7[10] = 0;
        goto LAB_00401f3c;
      }
      param_7[10] = uVar16 ^ 1;
    }
    param_7[6] = 1;
  }
  else {
    if (param_7[6] == 0) goto LAB_00401f00;
    param_3 = param_3 + (*param_3 == '-' || *param_3 == '+');
  }
  if (*param_3 == ':') {
    iVar2 = 0;
  }
  if ((*(char **)(param_7 + 8) == (char *)0x0) || (**(char **)(param_7 + 8) == '\0')) {
    iVar15 = *param_7;
    if (iVar15 < param_7[0xd]) {
      param_7[0xd] = iVar15;
    }
    if (iVar15 < param_7[0xc]) {
      param_7[0xc] = iVar15;
    }
    if (param_7[10] == 1) {
      if (param_7[0xc] == param_7[0xd]) {
        if (iVar15 != param_7[0xc]) {
          param_7[0xc] = iVar15;
        }
      }
      else if (iVar15 != param_7[0xd]) {
        FUN_00401db4(param_2,param_7);
      }
      while ((iVar15 = *param_7, iVar15 < param_1 &&
             ((*(char *)param_2[iVar15] != '-' || (((char *)param_2[iVar15])[1] == '\0'))))) {
        *param_7 = iVar15 + 1;
      }
      param_7[0xd] = iVar15;
    }
    iVar15 = *param_7;
    if ((iVar15 != param_1) && (iVar7 = strcmp((char *)param_2[iVar15],"--"), iVar7 == 0)) {
      iVar15 = iVar15 + 1;
      *param_7 = iVar15;
      if (param_7[0xc] == param_7[0xd]) {
        param_7[0xc] = iVar15;
      }
      else if (iVar15 != param_7[0xd]) {
        FUN_00401db4(param_2,param_7);
      }
      *param_7 = param_1;
      param_7[0xd] = param_1;
    }
    iVar15 = *param_7;
    if (iVar15 == param_1) {
      if (param_7[0xc] != param_7[0xd]) {
        *param_7 = param_7[0xc];
      }
      return 0xffffffff;
    }
    pcVar9 = (char *)param_2[iVar15];
    if ((*pcVar9 != '-') || (pcVar9[1] == '\0')) {
      if (param_7[10] == 0) {
        return 0xffffffff;
      }
      *param_7 = iVar15 + 1;
      *(char **)(param_7 + 4) = pcVar9;
      return 1;
    }
    if (param_4 == (undefined8 *)0x0) {
      uVar16 = 0;
    }
    else {
      uVar16 = (uint)(pcVar9[1] == '-');
    }
    *(char **)(param_7 + 8) = pcVar9 + (long)(int)uVar16 + 1;
  }
  if (param_4 != (undefined8 *)0x0) {
    uVar16 = (uint)*(byte *)(param_2[*param_7] + 1);
    if ((uVar16 == 0x2d) ||
       ((param_6 != 0 &&
        ((*(char *)(param_2[*param_7] + 2) != '\0' ||
         (pcVar9 = strchr(param_3,uVar16), pcVar9 == (char *)0x0)))))) {
      for (local_18 = *(char **)(param_7 + 8); *local_18 != '=' && *local_18 != '\0';
          local_18 = local_18 + 1) {
      }
      uVar10 = (long)local_18 - (long)*(char **)(param_7 + 8);
      bVar6 = false;
      __ptr = (undefined8 *)0x0;
      puVar17 = (undefined8 *)0x0;
      iVar15 = 0;
      local_20 = -1;
      for (puVar20 = param_4; pcVar9 = (char *)*puVar20, pcVar9 != (char *)0x0;
          puVar20 = puVar20 + 4) {
        iVar7 = strncmp(pcVar9,*(char **)(param_7 + 8),uVar10 & 0xffffffff);
        if (iVar7 == 0) {
          sVar12 = strlen(pcVar9);
          if ((int)uVar10 == (int)sVar12) {
            bVar5 = true;
            local_20 = iVar15;
            goto LAB_00402170;
          }
          if (puVar17 == (undefined8 *)0x0) {
            puVar17 = puVar20;
            local_20 = iVar15;
          }
          else if (!bVar6) {
            if ((((param_6 == 0) && (*(int *)(puVar17 + 1) == *(int *)(puVar20 + 1))) &&
                (puVar17[2] == puVar20[2])) && (*(int *)(puVar17 + 3) == *(int *)(puVar20 + 3))) {
              bVar6 = false;
            }
            else {
              puVar11 = malloc(0x10);
              if (puVar11 == (undefined8 *)0x0) {
                while (__ptr != (undefined8 *)0x0) {
                  puVar11 = (undefined8 *)__ptr[1];
                  free(__ptr);
                  __ptr = puVar11;
                }
                bVar6 = true;
              }
              else {
                *puVar11 = puVar20;
                puVar11[1] = __ptr;
                __ptr = puVar11;
              }
            }
          }
        }
        iVar15 = iVar15 + 1;
      }
      bVar5 = false;
      puVar20 = puVar17;
LAB_00402170:
      if (bVar6 || __ptr != (undefined8 *)0x0) {
        if (!bVar5) {
          if (__ptr == (undefined8 *)0x0 || iVar2 == 0) {
            if (bVar6 && iVar2 != 0) {
              fprintf(stderr,"%s: option \'%s\' is ambiguous\n",(char *)*param_2,
                      (char *)param_2[*param_7]);
            }
          }
          else {
            ppuVar21 = &local_10;
            local_10 = puVar20;
            local_8 = __ptr;
            fprintf(stderr,"%s: option \'%s\' is ambiguous; possibilities:",(char *)*param_2,
                    (char *)param_2[*param_7]);
            do {
              fprintf(stderr," \'--%s\'",(char *)**ppuVar21);
              ppuVar21 = (undefined8 **)ppuVar21[1];
            } while (ppuVar21 != (undefined8 **)0x0);
            fputc(10,stderr);
            __ptr = (undefined8 *)0x0;
          }
          pcVar9 = *(char **)(param_7 + 8);
          sVar12 = strlen(pcVar9);
          *(char **)(param_7 + 8) = pcVar9 + sVar12;
          param_7[2] = 0;
          *param_7 = *param_7 + 1;
          while (__ptr != (undefined8 *)0x0) {
            puVar20 = (undefined8 *)__ptr[1];
            free(__ptr);
            __ptr = puVar20;
          }
          return 0x3f;
        }
        while (__ptr != (undefined8 *)0x0) {
          puVar17 = (undefined8 *)__ptr[1];
          free(__ptr);
          __ptr = puVar17;
        }
      }
      iVar15 = *param_7;
      if (puVar20 != (undefined8 *)0x0) {
        iVar7 = iVar15 + 1;
        iVar8 = *(int *)(puVar20 + 1);
        *param_7 = iVar7;
        if (*local_18 == '\0') {
          if (iVar8 == 1) {
            if (param_1 <= iVar7) {
              if (iVar2 != 0) {
                fprintf(stderr,"%s: option \'--%s\' requires an argument\n",(char *)*param_2,
                        (char *)*puVar20);
              }
              pcVar9 = *(char **)(param_7 + 8);
              sVar12 = strlen(pcVar9);
              *(char **)(param_7 + 8) = pcVar9 + sVar12;
              param_7[2] = *(int *)(puVar20 + 3);
              goto LAB_00402514;
            }
            *param_7 = iVar15 + 2;
            *(undefined8 *)(param_7 + 4) = param_2[iVar7];
          }
        }
        else {
          if (iVar8 == 0) {
            if (iVar2 != 0) {
              if (((uchar *)param_2[(long)iVar7 + -1])[1] == '-') {
                fprintf(stderr,"%s: option \'--%s\' doesn\'t allow an argument\n",(char *)*param_2,
                        (char *)*puVar20);
              }
              else {
                fprintf(stderr,"%s: option \'%c%s\' doesn\'t allow an argument\n",(char *)*param_2,
                        *(uchar *)param_2[(long)iVar7 + -1],(char *)*puVar20);
              }
            }
            pcVar9 = *(char **)(param_7 + 8);
            sVar12 = strlen(pcVar9);
            *(char **)(param_7 + 8) = pcVar9 + sVar12;
            param_7[2] = *(int *)(puVar20 + 3);
            return 0x3f;
          }
          *(char **)(param_7 + 4) = local_18 + 1;
        }
        pcVar9 = *(char **)(param_7 + 8);
        sVar12 = strlen(pcVar9);
        *(char **)(param_7 + 8) = pcVar9 + sVar12;
        if (param_5 != (int *)0x0) {
          *param_5 = local_20;
        }
        uVar16 = *(uint *)(puVar20 + 3);
        puVar14 = (uint *)puVar20[2];
        goto LAB_00402430;
      }
      if (param_6 == 0) {
        if (iVar2 == 0) goto LAB_0040255c;
        puVar18 = (uchar *)param_2[iVar15];
        if (puVar18[1] != '-') goto LAB_004021bc;
      }
      else {
        puVar18 = (uchar *)param_2[iVar15];
        if (puVar18[1] != '-') {
          pcVar9 = strchr(param_3,(uint)**(byte **)(param_7 + 8));
          if (pcVar9 == (char *)0x0) {
            if (iVar2 == 0) goto LAB_0040255c;
LAB_004021bc:
            fprintf(stderr,"%s: unrecognized option \'%c%s\'\n",(char *)*param_2,*puVar18,
                    *(char **)(param_7 + 8));
            goto LAB_0040255c;
          }
          goto LAB_0040257c;
        }
        if (iVar2 == 0) goto LAB_0040255c;
      }
      fprintf(stderr,"%s: unrecognized option \'--%s\'\n",(char *)*param_2,*(char **)(param_7 + 8));
LAB_0040255c:
      *(char **)(param_7 + 8) = "";
      param_7[2] = 0;
      *param_7 = *param_7 + 1;
      return 0x3f;
    }
  }
LAB_0040257c:
  pbVar19 = *(byte **)(param_7 + 8);
  pbVar1 = pbVar19 + 1;
  *(byte **)(param_7 + 8) = pbVar1;
  bVar3 = *pbVar19;
  uVar16 = (uint)bVar3;
  pcVar9 = strchr(param_3,(uint)bVar3);
  if (pbVar19[1] == 0) {
    *param_7 = *param_7 + 1;
  }
  if (pcVar9 == (char *)0x0 || (bVar3 - 0x3a & 0xff) < 2) {
    if (iVar2 != 0) {
      fprintf(stderr,"%s: invalid option -- \'%c\'\n",(char *)*param_2,bVar3);
    }
    param_7[2] = (uint)bVar3;
    return 0x3f;
  }
  if ((*pcVar9 == 'W') && (pcVar9[1] == ';')) {
    if (param_4 != (undefined8 *)0x0) {
      iVar15 = *param_7;
      if (pbVar19[1] == 0) {
        if (param_1 == iVar15) {
          if (iVar2 != 0) {
            fprintf(stderr,"%s: option requires an argument -- \'%c\'\n",(char *)*param_2,bVar3);
          }
          param_7[2] = (uint)bVar3;
          uVar16 = 0x3f;
          if (*param_3 == ':') {
            uVar16 = 0x3a;
          }
          return uVar16;
        }
        uVar13 = param_2[iVar15];
        *param_7 = iVar15 + 1;
        *(undefined8 *)(param_7 + 4) = uVar13;
      }
      else {
        *param_7 = iVar15 + 1;
        *(byte **)(param_7 + 4) = pbVar1;
      }
      __s2 = *(char **)(param_7 + 4);
      *(char **)(param_7 + 8) = __s2;
      for (pcVar9 = __s2; cVar4 = *pcVar9, cVar4 != '=' && cVar4 != '\0'; pcVar9 = pcVar9 + 1) {
      }
      iVar15 = 0;
      iVar7 = 0;
      bVar6 = false;
      puVar20 = (undefined8 *)0x0;
      for (; __s1 = (char *)*param_4, __s1 != (char *)0x0; param_4 = param_4 + 4) {
        iVar8 = strncmp(__s1,__s2,(long)pcVar9 - (long)__s2);
        if (iVar8 == 0) {
          sVar12 = strlen(__s1);
          if (((long)pcVar9 - (long)__s2 & 0xffffffffU) == sVar12) {
            bVar3 = 1;
            goto LAB_00402668;
          }
          if (puVar20 == (undefined8 *)0x0) {
            puVar20 = param_4;
            iVar7 = iVar15;
          }
          else if (((param_6 == 0) && (*(int *)(puVar20 + 1) == *(int *)(param_4 + 1))) &&
                  (puVar20[2] == param_4[2])) {
            if (*(int *)(puVar20 + 3) != *(int *)(param_4 + 3)) {
              bVar6 = true;
            }
          }
          else {
            bVar6 = true;
          }
        }
        iVar15 = iVar15 + 1;
      }
      bVar3 = 0;
      param_4 = puVar20;
      iVar15 = iVar7;
LAB_00402668:
      bVar5 = (bool)(bVar3 ^ 1);
      if (!bVar6) {
        bVar5 = false;
      }
      if (bVar5) {
        if (iVar2 != 0) {
          fprintf(stderr,"%s: option \'-W %s\' is ambiguous\n",(char *)*param_2,__s2);
        }
        pcVar9 = *(char **)(param_7 + 8);
        sVar12 = strlen(pcVar9);
        *(char **)(param_7 + 8) = pcVar9 + sVar12;
        *param_7 = *param_7 + 1;
        return 0x3f;
      }
      if (param_4 != (undefined8 *)0x0) {
        if (cVar4 == '\0') {
          if (*(int *)(param_4 + 1) == 1) {
            iVar7 = *param_7;
            if (param_1 <= iVar7) {
              if (iVar2 != 0) {
                fprintf(stderr,"%s: option \'-W %s\' requires an argument\n",(char *)*param_2,
                        (char *)*param_4);
              }
              pcVar9 = *(char **)(param_7 + 8);
              sVar12 = strlen(pcVar9);
              *(char **)(param_7 + 8) = pcVar9 + sVar12;
LAB_00402514:
              if (*param_3 == ':') {
                return 0x3a;
              }
              return 0x3f;
            }
            uVar13 = param_2[iVar7];
            *param_7 = iVar7 + 1;
            *(undefined8 *)(param_7 + 4) = uVar13;
          }
          else {
            param_7[4] = 0;
            param_7[5] = 0;
          }
        }
        else {
          if (*(int *)(param_4 + 1) == 0) {
            if (iVar2 != 0) {
              fprintf(stderr,"%s: option \'-W %s\' doesn\'t allow an argument\n",(char *)*param_2,
                      (char *)*param_4);
            }
            pcVar9 = *(char **)(param_7 + 8);
            sVar12 = strlen(pcVar9);
            *(char **)(param_7 + 8) = pcVar9 + sVar12;
            return 0x3f;
          }
          *(char **)(param_7 + 4) = pcVar9 + 1;
        }
        sVar12 = strlen(__s2);
        *(char **)(param_7 + 8) = __s2 + sVar12;
        if (param_5 != (int *)0x0) {
          *param_5 = iVar15;
        }
        uVar16 = *(uint *)(param_4 + 3);
        puVar14 = (uint *)param_4[2];
LAB_00402430:
        if (puVar14 == (uint *)0x0) {
          return uVar16;
        }
        *puVar14 = uVar16;
        return 0;
      }
    }
    param_7[8] = 0;
    param_7[9] = 0;
    return 0x57;
  }
  if (pcVar9[1] != ':') {
    return uVar16;
  }
  if (pcVar9[2] == ':') {
    if (pbVar19[1] == 0) {
      param_7[4] = 0;
      param_7[5] = 0;
      goto LAB_00402918;
    }
    iVar15 = *param_7;
    *(byte **)(param_7 + 4) = pbVar1;
  }
  else {
    iVar15 = *param_7;
    if (pbVar19[1] == 0) {
      if (param_1 == iVar15) {
        if (iVar2 != 0) {
          fprintf(stderr,"%s: option requires an argument -- \'%c\'\n",(char *)*param_2,bVar3);
        }
        param_7[2] = (uint)bVar3;
        uVar16 = 0x3f;
        if (*param_3 == ':') {
          uVar16 = 0x3a;
        }
      }
      else {
        uVar13 = param_2[iVar15];
        *param_7 = iVar15 + 1;
        *(undefined8 *)(param_7 + 4) = uVar13;
      }
      goto LAB_00402918;
    }
    *(byte **)(param_7 + 4) = pbVar1;
  }
  *param_7 = iVar15 + 1;
LAB_00402918:
  param_7[8] = 0;
  param_7[9] = 0;
  return uVar16;
}

