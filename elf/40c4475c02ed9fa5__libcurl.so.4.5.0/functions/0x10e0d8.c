// 功能：功能未能确认；可见对 time、strlen 的调用。
// rea decompile_all
// name: FUN_0010e0d8
// address: 0x10e0d8
// body: available
// range: 0x10e0d8-0x10ec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0010e0d8(undefined8 param_1,long param_2,char param_3,char param_4,char *param_5,char *param_6,
            char *param_7,char param_8)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  time_t tVar11;
  undefined8 *puVar12;
  size_t sVar13;
  char *pcVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  char *pcVar18;
  undefined8 *puVar19;
  void *__dest;
  char *pcVar20;
  size_t sVar21;
  undefined8 *__dest_00;
  char cVar22;
  long lVar23;
  char cVar24;
  char *local_2020;
  char local_2000 [4095];
  char cStack_1001;
  undefined8 local_1000;
  
  tVar11 = time((time_t *)0x0);
  puVar12 = (undefined8 *)(*(code *)PTR_calloc_00161b38)(1,0x68);
  if (puVar12 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_3 != '\0') {
    sVar13 = strlen(param_5);
    if (sVar13 < 0x1389) {
      pcVar14 = strchr(param_5,0x3b);
      for (; (cVar22 = *param_5, cVar22 != '\0' && (cVar22 == '\t' || cVar22 == ' '));
          param_5 = param_5 + 1) {
      }
      local_2020 = ":";
      cVar22 = '\0';
LAB_0010e1e8:
      local_2000[0] = '\0';
      local_1000 = (char *)((ulong)local_1000 & 0xffffffffffffff00);
      iVar9 = __isoc99_sscanf(param_5,&DAT_00149dab,local_2000,&local_1000);
      cVar1 = cVar22;
      if (0 < iVar9) {
        sVar13 = strlen((char *)&local_1000);
        uVar15 = strlen(local_2000);
        if ((0xffe < uVar15 || 0xffe < sVar13) || (0x1000 < sVar13 + uVar15)) goto LAB_0010e254;
        cVar7 = param_5[uVar15];
        if ((uVar15 != 0) && (cVar24 = (param_5 + uVar15)[-1], cVar24 == ' ' || cVar24 == '\t')) {
          for (; ((cVar24 = param_5[uVar15 - 1], cVar24 != '\0' && (cVar24 == ' ' || cVar24 == '\t')
                  ) && (uVar15 != 0)); uVar15 = uVar15 - 1) {
          }
          local_2000[uVar15] = '\0';
        }
        while ((sVar13 != 0 &&
               (sVar21 = sVar13 - 1, cVar24 = *(char *)((long)&local_1000 + sVar21),
               cVar24 == ' ' || cVar24 == '\t'))) {
          *(char *)((long)&local_1000 + sVar21) = '\0';
          sVar13 = sVar21;
        }
        lVar17 = 0;
        do {
          lVar23 = lVar17;
          cVar24 = *(char *)((long)&local_1000 + lVar23);
          pcVar20 = (char *)((long)&local_1000 + lVar23);
          if (cVar24 == '\0') break;
          lVar17 = lVar23 + 1;
        } while (cVar24 == ' ' || cVar24 == '\t');
        if (((3 < uVar15) && (local_2000[0] == '_')) && (local_2000[1] == '_')) {
          iVar9 = FUN_00121fdc("__Secure-",local_2000,9);
          if (iVar9 == 0) {
            iVar9 = FUN_00121fdc("__Host-",local_2000,7);
            if (iVar9 == 0) goto LAB_0010e330;
            bVar6 = *(byte *)(puVar12 + 0xc) | 2;
          }
          else {
            bVar6 = *(byte *)(puVar12 + 0xc) | 1;
          }
          *(byte *)(puVar12 + 0xc) = bVar6;
        }
LAB_0010e330:
        cVar24 = param_3;
        if (puVar12[1] == 0) {
          if (cVar7 != '=') goto LAB_0010e43c;
          uVar16 = (*(code *)PTR_strdup_00161b30)(local_2000);
          puVar12[1] = uVar16;
          lVar17 = (*(code *)PTR_strdup_00161b30)(pcVar20);
          puVar12[2] = lVar17;
          if (puVar12[1] == 0) goto LAB_0010e43c;
        }
        else {
          if (sVar13 == 0) {
            iVar9 = FUN_00121f5c("secure",local_2000);
            if (iVar9 == 0) {
              iVar9 = FUN_00121f5c("httponly",local_2000);
              if (iVar9 == 0) {
                if (cVar7 == '=') goto LAB_0010e3c8;
              }
              else {
                *(undefined1 *)((long)puVar12 + 0x5a) = 1;
              }
              goto LAB_0010e57c;
            }
            if ((param_8 == '\0') && (cVar24 = *(char *)(param_2 + 0x808), cVar24 != '\0'))
            goto LAB_0010e43c;
            *(undefined1 *)(puVar12 + 0xb) = 1;
            goto LAB_0010e57c;
          }
LAB_0010e3c8:
          iVar9 = FUN_00121f5c(&DAT_00149dd7,local_2000);
          if (iVar9 == 0) {
            iVar9 = FUN_00121f5c("domain",local_2000);
            if (iVar9 != 0) {
              if (*pcVar20 == '.') {
                pcVar20 = local_2000 + lVar23 + 0x1001;
              }
              pcVar18 = strchr(pcVar20,0x2e);
              if ((pcVar18 == (char *)0x0) &&
                 (iVar9 = FUN_00121f5c(pcVar20,"localhost"), iVar9 == 0)) {
                pcVar18 = local_2020;
                param_6 = local_2020;
              }
              else {
                pcVar18 = pcVar20;
                if (param_6 != (char *)0x0) {
                  pcVar18 = param_6;
                }
              }
              cVar7 = FUN_0010dfd0(pcVar18);
              if (param_6 != (char *)0x0) {
                if (cVar7 == '\0') {
                  cVar8 = FUN_0010dda0(pcVar20);
                  cVar1 = param_3;
                  if (cVar8 != '\0') goto LAB_0010e428;
                }
                else {
                  iVar9 = strcmp(pcVar20,param_6);
                  cVar1 = cVar7;
                  if (iVar9 == 0) goto LAB_0010e428;
                }
                goto LAB_0010e57c;
              }
LAB_0010e428:
              FUN_0010dbb4(puVar12 + 5,pcVar20);
              if (puVar12[5] == 0) goto LAB_0010e43c;
              cVar1 = cVar22;
              if (cVar7 == '\0') {
                *(undefined1 *)(puVar12 + 8) = 1;
              }
              goto LAB_0010e57c;
            }
            iVar9 = FUN_00121f5c("version",local_2000);
            if (iVar9 == 0) {
              iVar9 = FUN_00121f5c("max-age",local_2000);
              if (iVar9 == 0) {
                iVar9 = FUN_00121f5c("expires",local_2000);
                if (iVar9 == 0) goto LAB_0010e57c;
                FUN_0010dbb4(puVar12 + 7,pcVar20);
                lVar17 = puVar12[7];
              }
              else {
                FUN_0010dbb4(puVar12 + 10,pcVar20);
                lVar17 = puVar12[10];
              }
            }
            else {
              FUN_0010dbb4(puVar12 + 9,pcVar20);
              lVar17 = puVar12[9];
            }
          }
          else {
            FUN_0010dbb4(puVar12 + 3,pcVar20);
            if (puVar12[3] == 0) goto LAB_0010e43c;
            (*(code *)PTR_free_00161b20)(puVar12[4]);
            lVar17 = FUN_0010de20(puVar12[3]);
            puVar12[4] = lVar17;
          }
        }
        if (lVar17 == 0) goto LAB_0010e43c;
      }
LAB_0010e57c:
      cVar24 = cVar1;
      if ((pcVar14 == (char *)0x0) || (param_5 = pcVar14, *pcVar14 == '\0')) goto LAB_0010e43c;
      do {
        param_5 = param_5 + 1;
        cVar1 = *param_5;
        if (cVar1 == '\0') break;
      } while (cVar1 == ' ' || cVar1 == '\t');
      pcVar14 = strchr(param_5,0x3b);
      cVar22 = cVar24;
      if (pcVar14 != (char *)0x0) goto LAB_0010e1e8;
      if (cVar1 == '\0') goto LAB_0010e43c;
      sVar13 = strlen(param_5);
      pcVar14 = param_5 + sVar13;
      if (pcVar14 == (char *)0x0) goto LAB_0010e43c;
      goto LAB_0010e1e8;
    }
LAB_0010e164:
    (*(code *)PTR_free_00161b20)(puVar12);
    return (undefined8 *)0x0;
  }
  local_1000 = (char *)0x0;
  iVar9 = strncmp(param_5,"#HttpOnly_",10);
  if (iVar9 == 0) {
    param_5 = param_5 + 10;
    *(undefined1 *)((long)puVar12 + 0x5a) = 1;
  }
  if (*param_5 == '#') goto LAB_0010e164;
  pcVar14 = strchr(param_5,0xd);
  if (pcVar14 != (char *)0x0) {
    *pcVar14 = '\0';
  }
  pcVar14 = strchr(param_5,10);
  if (pcVar14 != (char *)0x0) {
    *pcVar14 = '\0';
  }
  pcVar14 = strtok_r(param_5,"\t",(char **)&local_1000);
  bVar5 = false;
  iVar9 = 0;
  while ((bool)(pcVar14 != (char *)0x0 & (bVar5 ^ 1U))) {
    bVar5 = true;
    switch(iVar9) {
    case 0:
      if (*pcVar14 == '.') {
        pcVar14 = pcVar14 + 1;
      }
      lVar17 = (*(code *)PTR_strdup_00161b30)(pcVar14);
      puVar12[5] = lVar17;
      goto LAB_0010e940;
    case 1:
      iVar10 = FUN_00121f5c(pcVar14,&DAT_00149d8c);
      *(bool *)(puVar12 + 8) = iVar10 != 0;
    default:
      bVar5 = false;
      break;
    case 2:
      iVar10 = strcmp("TRUE",pcVar14);
      puVar3 = PTR_strdup_00161b30;
      if ((iVar10 == 0) || (iVar10 = strcmp("FALSE",pcVar14), iVar10 == 0)) {
        lVar17 = (*(code *)puVar3)(&DAT_0014d9b2);
        puVar12[3] = lVar17;
        lVar23 = (*(code *)PTR_strdup_00161b30)(&DAT_0014d9b2);
        puVar12[4] = lVar23;
        if (lVar23 == 0) {
          bVar2 = bVar5;
        }
        else {
          bVar2 = lVar17 == 0;
        }
        goto LAB_0010ea04;
      }
      lVar17 = (*(code *)puVar3)(pcVar14);
      puVar12[3] = lVar17;
      if (lVar17 != 0) {
        lVar17 = FUN_0010de20();
        puVar12[4] = lVar17;
        goto LAB_0010e940;
      }
      break;
    case 3:
      bVar2 = false;
LAB_0010ea04:
      *(undefined1 *)(puVar12 + 0xb) = 0;
      iVar9 = FUN_00121f5c(pcVar14,&DAT_00149d8c);
      bVar4 = bVar2;
      if ((iVar9 != 0) && ((param_8 != '\0' || (bVar4 = bVar5, *(char *)(param_2 + 0x808) != '\0')))
         ) {
        *(undefined1 *)(puVar12 + 0xb) = 1;
        bVar4 = bVar2;
      }
      bVar5 = bVar4;
      iVar9 = 3;
      break;
    case 4:
      iVar10 = FUN_00129d08(pcVar14,0,10,puVar12 + 6);
      bVar5 = iVar10 != 0;
      break;
    case 5:
      lVar17 = (*(code *)PTR_strdup_00161b30)(pcVar14);
      bVar5 = lVar17 == 0;
      puVar12[1] = lVar17;
      iVar10 = FUN_00121fdc("__Secure-",lVar17,9);
      if (iVar10 == 0) {
        iVar10 = FUN_00121fdc("__Host-",puVar12[1],7);
        if (iVar10 == 0) break;
        bVar6 = *(byte *)(puVar12 + 0xc) | 2;
      }
      else {
        bVar6 = *(byte *)(puVar12 + 0xc) | 1;
      }
      *(byte *)(puVar12 + 0xc) = bVar6;
      break;
    case 6:
      lVar17 = (*(code *)PTR_strdup_00161b30)(pcVar14);
      puVar12[2] = lVar17;
LAB_0010e940:
      bVar5 = lVar17 == 0;
    }
    pcVar14 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
    iVar9 = iVar9 + 1;
  }
  if (iVar9 == 6) {
    lVar17 = (*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
    puVar12[2] = lVar17;
    if (lVar17 == 0) {
      bVar5 = true;
    }
    else {
      iVar9 = 7;
    }
  }
  if (((bool)(iVar9 != 7 & (bVar5 ^ 1U))) || (bVar5)) goto LAB_0010e254;
LAB_0010e4b4:
  if (((((*(byte *)(puVar12 + 0xc) & 1) == 0) || (*(char *)(puVar12 + 0xb) != '\0')) &&
      (((*(byte *)(puVar12 + 0xc) >> 1 & 1) == 0 ||
       ((((*(char *)(puVar12 + 0xb) != '\0' && ((char *)puVar12[3] != (char *)0x0)) &&
         (iVar9 = strcmp((char *)puVar12[3],"/"), iVar9 == 0)) && (*(char *)(puVar12 + 8) == '\0')))
       ))) && (((*(char *)(param_2 + 0x808) != '\0' || (*(char *)(param_2 + 0x818) == '\0')) ||
               (puVar12[6] != 0)))) {
    *(char *)((long)puVar12 + 0x59) = *(char *)(param_2 + 0x808);
    iVar9 = *(int *)(param_2 + 0x81c) + 1;
    *(int *)(param_2 + 0x81c) = iVar9;
    *(int *)((long)puVar12 + 0x5c) = iVar9;
    if (param_4 == '\0') {
      FUN_0010dc20(param_2);
    }
    lVar17 = FUN_0010e020(puVar12[5]);
    puVar19 = (undefined8 *)0x0;
    __dest_00 = *(undefined8 **)(param_2 + lVar17 * 8);
    do {
      if (__dest_00 == (undefined8 *)0x0) {
        if (puVar19 == (undefined8 *)0x0) {
          *(undefined8 **)(param_2 + lVar17 * 8) = puVar12;
        }
        else {
          *puVar19 = puVar12;
        }
        *(long *)(param_2 + 0x810) = *(long *)(param_2 + 0x810) + 1;
        return puVar12;
      }
      iVar9 = FUN_00121f5c(__dest_00[1],puVar12[1]);
      if (iVar9 != 0) {
        if (__dest_00[5] == 0) {
          if (puVar12[5] == 0) goto LAB_0010eb40;
        }
        else if (((puVar12[5] != 0) && (iVar9 = FUN_00121f5c(), iVar9 != 0)) &&
                (*(char *)(__dest_00 + 8) == *(char *)(puVar12 + 8))) {
LAB_0010eb40:
          pcVar14 = (char *)__dest_00[4];
          lVar23 = puVar12[4];
          if (pcVar14 == (char *)0x0) {
            if (lVar23 == 0) goto LAB_0010eba8;
          }
          else if (lVar23 != 0) {
            if (((*(char *)(__dest_00 + 0xb) == '\0') || (*(char *)(puVar12 + 0xb) != '\0')) ||
               (param_8 != '\0')) {
              iVar9 = FUN_00121f5c(pcVar14,lVar23);
              if (iVar9 == 0) goto LAB_0010eb58;
            }
            else {
              pcVar20 = strchr(pcVar14 + 1,0x2f);
              if (pcVar20 == (char *)0x0) {
                sVar13 = strlen(pcVar14);
              }
              else {
                sVar13 = (long)pcVar20 - (long)pcVar14;
              }
              iVar9 = FUN_00121fdc(pcVar14,lVar23,sVar13);
              if (iVar9 != 0) break;
            }
LAB_0010eba8:
            puVar3 = PTR_free_00161b20;
            if ((*(char *)((long)puVar12 + 0x59) != '\0') ||
               (*(char *)((long)__dest_00 + 0x59) == '\0')) {
              *puVar12 = *__dest_00;
              *(undefined4 *)((long)puVar12 + 0x5c) = *(undefined4 *)((long)__dest_00 + 0x5c);
              (*(code *)puVar3)(__dest_00[1]);
              (*(code *)PTR_free_00161b20)(__dest_00[2]);
              (*(code *)PTR_free_00161b20)(__dest_00[5]);
              (*(code *)PTR_free_00161b20)(__dest_00[3]);
              (*(code *)PTR_free_00161b20)(__dest_00[4]);
              (*(code *)PTR_free_00161b20)(__dest_00[7]);
              (*(code *)PTR_free_00161b20)(__dest_00[9]);
              (*(code *)PTR_free_00161b20)(__dest_00[10]);
              memcpy(__dest_00,puVar12,0x68);
              (*(code *)PTR_free_00161b20)(puVar12);
              puVar12 = __dest_00;
              do {
                puVar12 = (undefined8 *)*puVar12;
              } while (puVar12 != (undefined8 *)0x0);
              return __dest_00;
            }
            break;
          }
        }
      }
LAB_0010eb58:
      puVar19 = __dest_00;
      __dest_00 = (undefined8 *)*__dest_00;
    } while( true );
  }
LAB_0010e254:
  FUN_0010db28(puVar12);
  return (undefined8 *)0x0;
LAB_0010e43c:
  pcVar14 = (char *)puVar12[10];
  if (pcVar14 == (char *)0x0) {
    if (puVar12[7] != 0) {
      lVar17 = curl_getdate(puVar12[7],0);
      bVar5 = lVar17 == 0;
      if (lVar17 < 0) {
        lVar17 = 0;
      }
      if (bVar5) {
        lVar17 = 1;
      }
      goto LAB_0010e470;
    }
  }
  else {
    if (*pcVar14 == '\"') {
      pcVar14 = pcVar14 + 1;
    }
    iVar9 = FUN_00129d08(pcVar14,0,10,puVar12 + 6);
    if (iVar9 == 1) {
      lVar17 = 0x7fffffffffffffff;
    }
    else {
      if (iVar9 != 0) goto LAB_0010e474;
      lVar23 = puVar12[6];
      if (lVar23 == 0) {
        lVar17 = 1;
      }
      else {
        lVar17 = 0x7fffffffffffffff;
        if (lVar23 <= 0x7fffffffffffffff - tVar11) {
          lVar17 = lVar23 + tVar11;
        }
      }
    }
LAB_0010e470:
    puVar12[6] = lVar17;
  }
LAB_0010e474:
  if (cVar24 != '\0') goto LAB_0010e254;
  if ((puVar12[5] == 0) && (param_6 != (char *)0x0)) {
    lVar17 = (*(code *)PTR_strdup_00161b30)(param_6);
    puVar12[5] = lVar17;
    if (lVar17 == 0) goto LAB_0010e254;
  }
  if ((puVar12[3] == 0) && (param_7 != (char *)0x0)) {
    pcVar14 = strchr(param_7,0x3f);
    if (pcVar14 == (char *)0x0) {
      pcVar14 = strrchr(param_7,0x2f);
    }
    else {
      pcVar14 = (char *)FUN_0012d734(param_7,0x2f,(long)pcVar14 - (long)param_7);
    }
    if (pcVar14 != (char *)0x0) {
      __dest = (void *)(*(code *)PTR_malloc_00161b18)(pcVar14 + (2 - (long)param_7));
      puVar12[3] = __dest;
      if (__dest == (void *)0x0) goto LAB_0010e254;
      memcpy(__dest,param_7,(size_t)(pcVar14 + (1 - (long)param_7)));
      (pcVar14 + (1 - (long)param_7))[puVar12[3]] = '\0';
      lVar17 = FUN_0010de20(puVar12[3]);
      puVar12[4] = lVar17;
      if (lVar17 == 0) goto LAB_0010e254;
    }
  }
  if (puVar12[1] == 0) goto LAB_0010e254;
  goto LAB_0010e4b4;
}

