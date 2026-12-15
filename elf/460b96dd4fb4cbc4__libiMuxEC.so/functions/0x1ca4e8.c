// 功能：功能未能确认；可见对 plist_free、strncmp 的调用。
// rea decompile_all
// name: FUN_001ca4e8
// address: 0x1ca4e8
// body: available
// range: 0x1ca4e8-0x1cb327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ca4e8(ulong *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  double *pdVar8;
  long *plVar9;
  double dVar10;
  void *pvVar11;
  long lVar12;
  void *pvVar13;
  undefined8 *__ptr;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  void *__ptr_00;
  size_t __n;
  void *pvVar17;
  long lVar18;
  long lVar19;
  long local_b0;
  int local_84;
  size_t local_80;
  ulong local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  void *local_60;
  double local_58 [4];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  void *local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pcVar7 = (char *)*param_1;
  pcVar14 = (char *)param_1[1];
  local_b0 = 0;
  bVar4 = false;
  __ptr = (undefined8 *)0x0;
  __ptr_00 = (void *)0x0;
LAB_001ca530:
  puVar16 = __ptr;
  if ((pcVar14 <= pcVar7) || ((int)param_1[2] != 0)) {
LAB_001ca574:
    if (__ptr == (undefined8 *)0x0) {
LAB_001ca968:
      lVar18 = 0;
      pcVar14 = (char *)0x0;
LAB_001ca970:
      free(pcVar14);
      free(__ptr_00);
      plist_free(lVar18);
    }
    else {
      lVar18 = 0;
      pcVar14 = (char *)0x0;
      puVar15 = (undefined8 *)__ptr[1];
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_001ca780:
      free(pcVar14);
      free(__ptr_00);
      plist_free(lVar18);
      puVar16 = __ptr;
LAB_001ca66c:
      for (; free(puVar16), puVar15 != (undefined8 *)0x0; puVar15 = (undefined8 *)puVar15[1]) {
        puVar16 = puVar15;
      }
    }
LAB_001ca678:
    if ((int)param_1[2] != 0) {
      plist_free(*param_2);
      *param_2 = 0;
    }
    return;
  }
  while( true ) {
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    if (((cVar1 != ' ' && cVar1 != '\r') && cVar1 != '\t') &&
        ((cVar1 == ' ' || cVar1 == '\r') || cVar1 != '\n')) break;
    *param_1 = (ulong)pcVar6;
    pcVar7 = pcVar6;
    if (pcVar14 == pcVar6) goto LAB_001ca574;
  }
  if (cVar1 != '<') {
    FUN_001ca000(param_1,&LAB_002eebb0,4,0);
    goto LAB_001ca62c;
  }
  pcVar6 = pcVar7 + 1;
  *param_1 = (ulong)pcVar6;
  if (pcVar14 <= pcVar6) {
    lVar18 = 0;
    pcVar14 = (char *)0x0;
    *(undefined4 *)(param_1 + 2) = 1;
    goto LAB_001ca640;
  }
  if (pcVar7[1] == '?') {
    pcVar6 = "?>";
LAB_001ca7f0:
    FUN_001c9f30(param_1,pcVar6,2,1);
    pcVar7 = (char *)*param_1;
    pcVar14 = (char *)param_1[1];
    if ((pcVar14 + -2 < pcVar7) || (iVar5 = strncmp(pcVar7,pcVar6,2), iVar5 != 0)) {
LAB_001ca62c:
      lVar18 = 0;
      pcVar14 = (char *)0x0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      goto LAB_001ca640;
    }
    pcVar7 = pcVar7 + 2;
    *param_1 = (ulong)pcVar7;
    goto LAB_001ca530;
  }
  if (pcVar7[1] == '!') {
    if (3 < (long)pcVar14 - (long)pcVar6) {
      iVar5 = strncmp(pcVar6,"!--",3);
      if (iVar5 == 0) {
        *param_1 = (ulong)(pcVar7 + 4);
        FUN_001c9f30(param_1,&DAT_002eeb88,3,0);
        pcVar7 = (char *)*param_1;
        pcVar14 = (char *)param_1[1];
        if ((pcVar14 + -3 < pcVar7) || (iVar5 = strncmp(pcVar7,"-->",3), iVar5 != 0))
        goto LAB_001ca62c;
        pcVar7 = pcVar7 + 3;
        *param_1 = (ulong)pcVar7;
        goto LAB_001ca530;
      }
      if ((8 < (long)pcVar14 - (long)pcVar6) && (iVar5 = strncmp(pcVar6,"!DOCTYPE",8), iVar5 == 0))
      {
        pcVar7 = pcVar7 + 9;
        *param_1 = (ulong)pcVar7;
LAB_001ca85c:
        if (pcVar7 < pcVar14) {
          FUN_001ca000(param_1," \t\r\n[>",6,1);
          pcVar7 = (char *)*param_1;
          pcVar14 = (char *)param_1[1];
          if (pcVar14 <= pcVar7) goto LAB_001ca62c;
          cVar1 = *pcVar7;
          if (cVar1 == '[') {
            pcVar6 = "]>";
            goto LAB_001ca7f0;
          }
          if (cVar1 == '>') {
            pcVar7 = pcVar7 + 1;
            *param_1 = (ulong)pcVar7;
            goto LAB_001ca530;
          }
          if ((cVar1 == ' ' || cVar1 == '\r') || (cVar1 == '\t' || cVar1 == '\n')) {
            do {
              pcVar7 = pcVar7 + 1;
              *param_1 = (ulong)pcVar7;
              if (pcVar14 == pcVar7) break;
              cVar1 = *pcVar7;
            } while ((cVar1 == ' ' || cVar1 == '\r') || (byte)(cVar1 - 9U) < 2);
          }
          goto LAB_001ca85c;
        }
        goto LAB_001ca530;
      }
    }
    FUN_001ca000(param_1," \r\n\t>",5,1);
    goto LAB_001ca62c;
  }
  FUN_001ca000(param_1," \r\n\t<>",6,0);
  pcVar7 = (char *)*param_1;
  if ((char *)param_1[1] <= pcVar7) goto LAB_001ca62c;
  iVar5 = (int)((long)pcVar7 - (long)pcVar6);
  __n = (size_t)iVar5;
  pcVar14 = malloc((long)(iVar5 + 1));
  strncpy(pcVar14,pcVar6,__n);
  pcVar14[__n] = '\0';
  if (*pcVar7 != '>') {
    FUN_001ca000(param_1,&DAT_002eebf0,2,1);
    pcVar7 = (char *)*param_1;
    if ((pcVar7 < (char *)param_1[1]) && (*pcVar7 == '>')) goto LAB_001ca710;
LAB_001ca7d0:
    lVar18 = 0;
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    goto LAB_001ca640;
  }
LAB_001ca710:
  bVar3 = false;
  if (pcVar7[-1] == '/') {
    iVar2 = ((int)pcVar7 - (int)pcVar6) + -1;
    if (iVar2 < iVar5) {
      pcVar14[iVar2] = '\0';
      bVar3 = true;
    }
    else {
      bVar3 = true;
    }
  }
  pcVar7 = pcVar7 + 1;
  *param_1 = (ulong)pcVar7;
  iVar5 = strcmp(pcVar14,"plist");
  if (iVar5 == 0) {
    free(pcVar14);
    if ((__ptr == (undefined8 *)0x0) && (*param_2 != 0)) goto LAB_001ca968;
    if ((bVar3) || (puVar15 = malloc(0x10), puVar15 == (undefined8 *)0x0)) {
      lVar18 = 0;
      pcVar14 = (char *)0x0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      goto LAB_001ca640;
    }
    pcVar14 = (char *)param_1[1];
    *puVar15 = "plist";
    puVar15[1] = __ptr;
    bVar4 = false;
    __ptr = puVar15;
    goto LAB_001ca530;
  }
  iVar5 = strcmp(pcVar14,"/plist");
  if (iVar5 == 0) {
    if (!bVar4) goto LAB_001ca7d0;
    if (__ptr != (undefined8 *)0x0) {
      iVar5 = strcmp((char *)*__ptr,pcVar14 + 1);
      puVar15 = (undefined8 *)__ptr[1];
      if (iVar5 == 0) goto LAB_001caab0;
      lVar18 = 0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      goto LAB_001ca780;
    }
    lVar18 = 0;
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    goto LAB_001ca970;
  }
  pdVar8 = (double *)plist_new_plist_data();
  lVar18 = plist_new_node();
  iVar5 = strcmp(pcVar14,"dict");
  lVar19 = lVar18;
  if (iVar5 == 0) {
    *(undefined4 *)(pdVar8 + 2) = 5;
joined_r0x001ca9b8:
    if (lVar18 != 0) {
LAB_001ca9bc:
      if (*param_2 == 0) {
        iVar5 = *(int *)(pdVar8 + 2);
        *param_2 = lVar18;
        if (1 < iVar5 - 4U) {
          lVar18 = 0;
          goto LAB_001ca640;
        }
        if (!bVar3) goto LAB_001cabfc;
        lVar19 = 0;
        local_b0 = lVar18;
      }
      else {
        if (local_b0 != 0) {
          iVar5 = plist_get_node_type();
          if (iVar5 == 4) {
            plist_array_append_item(local_b0,lVar18);
          }
          else {
            if ((iVar5 != 5) || (__ptr_00 == (void *)0x0)) goto LAB_001cab8c;
            plist_dict_set_item(local_b0,__ptr_00,lVar18);
          }
        }
        if ((bVar3) || (iVar5 = *(int *)(pdVar8 + 2), 1 < iVar5 - 4U)) {
          lVar19 = 0;
        }
        else {
LAB_001cabfc:
          puVar15 = malloc(0x10);
          if (puVar15 == (undefined8 *)0x0) goto LAB_001cab8c;
          pcVar7 = "array";
          if (iVar5 == 5) {
            pcVar7 = "dict";
          }
          *puVar15 = pcVar7;
          puVar15[1] = __ptr;
          __ptr = puVar15;
          lVar19 = 0;
          local_b0 = lVar18;
        }
      }
    }
LAB_001caa10:
    free(pcVar14);
    free(__ptr_00);
    plist_free(lVar19);
    pcVar7 = (char *)*param_1;
    pcVar14 = (char *)param_1[1];
    bVar4 = true;
    __ptr_00 = (void *)0x0;
    goto LAB_001ca530;
  }
  iVar5 = strcmp(pcVar14,"array");
  if (iVar5 == 0) {
    *(undefined4 *)(pdVar8 + 2) = 4;
    goto joined_r0x001ca9b8;
  }
  iVar5 = strcmp(pcVar14,"integer");
  if (iVar5 == 0) {
    if (bVar3) {
LAB_001caa88:
      bVar3 = true;
      *pdVar8 = 0.0;
      pdVar8[1] = 3.95252516672997e-323;
LAB_001caa94:
      *(undefined4 *)(pdVar8 + 2) = 1;
      goto joined_r0x001ca9b8;
    }
    local_38 = 0;
    uStack_30 = 0;
    local_28 = local_28 & 0xffffffff00000000;
    local_20 = (void *)0x0;
    plVar9 = (long *)FUN_001ca0f8(param_1,pcVar14,__n,1,&local_38);
    if (plVar9 != (long *)0x0) {
      if (*plVar9 == 0) {
        pvVar11 = (void *)plVar9[3];
        bVar4 = true;
        if (pvVar11 == (void *)0x0) goto LAB_001caa88;
LAB_001cacf0:
        do {
          pvVar17 = *(void **)((long)pvVar11 + 0x18);
          free(pvVar11);
          pvVar11 = pvVar17;
        } while (pvVar17 != (void *)0x0);
        bVar3 = false;
        if (bVar4) goto LAB_001caa88;
      }
      else {
        local_58[0] = (double)((ulong)local_58[0] & 0xffffffff00000000);
        pcVar7 = (char *)FUN_001c9a08(plVar9,0,0);
        if (pcVar7 == (char *)0x0) {
          pvVar11 = local_20;
          while (pvVar11 != (void *)0x0) {
            pvVar17 = *(void **)((long)pvVar11 + 0x18);
            free(pvVar11);
            pvVar11 = pvVar17;
          }
          goto LAB_001cab8c;
        }
        cVar1 = *pcVar7;
        if ((cVar1 - 0x2bU & 0xfd) == 0) {
          dVar10 = (double)strtoull(pcVar7 + 1,(char **)0x0,0);
          *pdVar8 = dVar10;
          if (cVar1 != '-') goto LAB_001caccc;
          dVar10 = (double)-(long)dVar10;
LAB_001cacd0:
          *pdVar8 = dVar10;
          pdVar8[1] = 3.95252516672997e-323;
        }
        else {
          dVar10 = (double)strtoull(pcVar7,(char **)0x0,0);
          *pdVar8 = dVar10;
LAB_001caccc:
          if (-1 < (long)dVar10) goto LAB_001cacd0;
          pdVar8[1] = 7.90505033345994e-323;
        }
        if (local_58[0]._0_4_ != 0) {
          free(pcVar7);
        }
        bVar4 = false;
        pvVar11 = (void *)plVar9[3];
        if ((void *)plVar9[3] != (void *)0x0) goto LAB_001cacf0;
      }
      goto LAB_001caa94;
    }
    pvVar11 = local_20;
    while (pvVar11 != (void *)0x0) {
      pvVar17 = *(void **)((long)pvVar11 + 0x18);
      free(pvVar11);
      pvVar11 = pvVar17;
    }
LAB_001cab8c:
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_001ca640:
    free(pcVar14);
    free(__ptr_00);
    plist_free(lVar18);
    if (puVar16 == (undefined8 *)0x0) goto LAB_001ca678;
    puVar15 = (undefined8 *)puVar16[1];
    goto LAB_001ca66c;
  }
  iVar5 = strcmp(pcVar14,"real");
  if (iVar5 == 0) {
    if (!bVar3) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = local_28 & 0xffffffff00000000;
      local_20 = (void *)0x0;
      plVar9 = (long *)FUN_001ca0f8(param_1,pcVar14,__n,1,&local_38);
      if (plVar9 == (long *)0x0) {
        pvVar11 = local_20;
        while (pvVar11 != (void *)0x0) {
          pvVar17 = *(void **)((long)pvVar11 + 0x18);
          free(pvVar11);
          pvVar11 = pvVar17;
        }
        goto LAB_001cab8c;
      }
      if (*plVar9 != 0) {
        local_58[0] = (double)((ulong)local_58[0] & 0xffffffff00000000);
        pcVar7 = (char *)FUN_001c9a08(plVar9,0,0);
        if (pcVar7 == (char *)0x0) {
          pvVar11 = local_20;
          while (pvVar11 != (void *)0x0) {
            pvVar17 = *(void **)((long)pvVar11 + 0x18);
            free(pvVar11);
            pvVar11 = pvVar17;
          }
          goto LAB_001cab8c;
        }
        dVar10 = strtod(pcVar7,(char **)0x0);
        *pdVar8 = dVar10;
        if (local_58[0]._0_4_ != 0) {
          free(pcVar7);
        }
      }
      pvVar11 = (void *)plVar9[3];
      while (pvVar11 != (void *)0x0) {
        pvVar17 = *(void **)((long)pvVar11 + 0x18);
        free(pvVar11);
        pvVar11 = pvVar17;
      }
    }
    pdVar8[1] = 3.95252516672997e-323;
    *(undefined4 *)(pdVar8 + 2) = 2;
    goto joined_r0x001ca9b8;
  }
  iVar5 = strcmp(pcVar14,"true");
  if (iVar5 == 0) {
    if (!bVar3) {
      FUN_001ca0f8(param_1,pcVar14,__n,1,0);
    }
    *(undefined1 *)pdVar8 = 1;
    pdVar8[1] = 4.94065645841247e-324;
    *(undefined4 *)(pdVar8 + 2) = 0;
    goto joined_r0x001ca9b8;
  }
  iVar5 = strcmp(pcVar14,"false");
  if (iVar5 == 0) {
    if (!bVar3) {
      FUN_001ca0f8(param_1,pcVar14,__n,1,0);
    }
    *(undefined1 *)pdVar8 = 0;
    pdVar8[1] = 4.94065645841247e-324;
    *(undefined4 *)(pdVar8 + 2) = 0;
joined_r0x001cb038:
    if (lVar18 == 0) goto LAB_001caa10;
    goto LAB_001ca9bc;
  }
  iVar5 = strcmp(pcVar14,"string");
  if ((iVar5 != 0) &&
     ((((cVar1 = *pcVar14, cVar1 != 'k' || (pcVar14[1] != 'e')) || (pcVar14[2] != 'y')) ||
      (pcVar14[3] != '\0')))) {
    iVar5 = strcmp(pcVar14,"data");
    if (iVar5 == 0) {
      if (!bVar3) {
        local_38 = 0;
        uStack_30 = 0;
        local_28 = local_28 & 0xffffffff00000000;
        local_20 = (void *)0x0;
        plVar9 = (long *)FUN_001ca0f8(param_1,pcVar14,__n,1,&local_38);
        if (plVar9 == (long *)0x0) {
          pvVar11 = local_20;
          while (pvVar11 != (void *)0x0) {
            pvVar17 = *(void **)((long)pvVar11 + 0x18);
            free(pvVar11);
            pvVar11 = pvVar17;
          }
          goto LAB_001cab8c;
        }
        if (*plVar9 != 0) {
          local_78 = local_78 & 0xffffffff00000000;
          pvVar11 = (void *)FUN_001c9a08(plVar9,0,0);
          if (pvVar11 == (void *)0x0) {
            pvVar11 = local_20;
            while (pvVar11 != (void *)0x0) {
              pvVar17 = *(void **)((long)pvVar11 + 0x18);
              free(pvVar11);
              pvVar11 = pvVar17;
            }
            goto LAB_001cab8c;
          }
          local_58[0] = (double)plVar9[1];
          if (local_58[0] != 0.0) {
            dVar10 = (double)base64decode(pvVar11,local_58);
            *pdVar8 = dVar10;
            pdVar8[1] = local_58[0];
          }
          if ((int)local_78 != 0) {
            free(pvVar11);
          }
        }
        pvVar11 = (void *)plVar9[3];
        while (pvVar11 != (void *)0x0) {
          pvVar17 = *(void **)((long)pvVar11 + 0x18);
          free(pvVar11);
          pvVar11 = pvVar17;
        }
      }
      *(undefined4 *)(pdVar8 + 2) = 7;
      goto joined_r0x001cb038;
    }
    iVar5 = strcmp(pcVar14,"date");
    if (iVar5 == 0) {
      if (!bVar3) {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        local_60 = (void *)0x0;
        plVar9 = (long *)FUN_001ca0f8(param_1,pcVar14,__n,1,&local_78);
        if (plVar9 == (long *)0x0) {
          pvVar11 = local_60;
          while (pvVar11 != (void *)0x0) {
            pvVar17 = *(void **)((long)pvVar11 + 0x18);
            free(pvVar11);
            pvVar11 = pvVar17;
          }
          goto LAB_001cab8c;
        }
        if (*plVar9 == 0) {
          lVar12 = 0;
        }
        else {
          local_84 = 0;
          local_80 = 0;
          pcVar7 = (char *)FUN_001c9a08(plVar9,0,&local_80,&local_84);
          if (pcVar7 == (char *)0x0) {
            pvVar11 = local_60;
            while (pvVar11 != (void *)0x0) {
              pvVar17 = *(void **)((long)pvVar11 + 0x18);
              free(pvVar11);
              pvVar11 = pvVar17;
            }
            goto LAB_001cab8c;
          }
          if (local_80 - 0xb < 0x15) {
            pcVar6 = strncpy((char *)local_58,pcVar7,local_80);
            local_38 = 0;
            uStack_30 = 0;
            pcVar6[plVar9[1]] = '\0';
            local_28 = 0;
            local_20 = (void *)0x0;
            local_18 = 0;
            uStack_10 = 0;
            local_8 = 0;
            __isoc99_sscanf(pcVar6,"%d-%d-%dT%d:%d:%dZ",(long)&local_28 + 4,&local_28,
                            (long)&uStack_30 + 4,&uStack_30,(long)&local_38 + 4,&local_38);
            local_18 = local_18 & 0xffffffff00000000;
            local_28 = CONCAT44(local_28._4_4_ + -0x76c,(int)local_28 + -1);
            lVar12 = timegm64(&local_38);
          }
          else {
            lVar12 = 0;
          }
          if (local_84 != 0) {
            free(pcVar7);
          }
        }
        pvVar11 = (void *)plVar9[3];
        while (pvVar11 != (void *)0x0) {
          pvVar17 = *(void **)((long)pvVar11 + 0x18);
          free(pvVar11);
          pvVar11 = pvVar17;
        }
        *pdVar8 = (double)(lVar12 + -0x3a4fc880);
      }
      pdVar8[1] = 3.95252516672997e-323;
      *(undefined4 *)(pdVar8 + 2) = 6;
      goto joined_r0x001cb038;
    }
    if (cVar1 == '/') {
      if (__ptr != (undefined8 *)0x0) {
        iVar5 = strcmp((char *)*__ptr,pcVar14 + 1);
        puVar16 = (undefined8 *)__ptr[1];
        if (iVar5 == 0) {
          free(__ptr);
          local_b0 = *(long *)(local_b0 + 0x30);
          __ptr = puVar16;
          if (local_b0 != 0) goto LAB_001caa10;
          goto LAB_001ca640;
        }
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        puVar15 = puVar16;
        goto LAB_001ca780;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      goto LAB_001ca970;
    }
    *param_1 = param_1[1];
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    goto LAB_001ca640;
  }
  if (bVar3) {
    pvVar11 = calloc(1,1);
    *pdVar8 = (double)pvVar11;
    pdVar8[1] = 0.0;
  }
  else {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = local_28 & 0xffffffff00000000;
    local_20 = (void *)0x0;
    lVar12 = FUN_001ca0f8(param_1,pcVar14,__n,0,&local_38);
    local_58[0] = 0.0;
    if (lVar12 == 0) {
      pvVar11 = local_20;
      while (pvVar11 != (void *)0x0) {
        pvVar17 = *(void **)((long)pvVar11 + 0x18);
        free(pvVar11);
        pvVar11 = pvVar17;
      }
      goto LAB_001cab8c;
    }
    pvVar17 = (void *)FUN_001c9a08(lVar12,1,local_58,0);
    pvVar11 = local_20;
    while (pvVar11 != (void *)0x0) {
      pvVar13 = *(void **)((long)pvVar11 + 0x18);
      free(pvVar11);
      pvVar11 = pvVar13;
    }
    if (pvVar17 == (void *)0x0) goto LAB_001cab8c;
    if ((((*pcVar14 == 'k') && (pcVar14[1] == 'e')) &&
        ((pcVar14[2] == 'y' && ((pcVar14[3] == '\0' && (__ptr_00 == (void *)0x0 && local_b0 != 0))))
        )) && (iVar5 = plist_get_node_type(), iVar5 == 5)) {
      free(pcVar14);
      bVar4 = true;
      plist_free(lVar18);
      pcVar7 = (char *)*param_1;
      pcVar14 = (char *)param_1[1];
      __ptr_00 = pvVar17;
      goto LAB_001ca530;
    }
    *pdVar8 = (double)pvVar17;
    pdVar8[1] = local_58[0];
  }
  *(undefined4 *)(pdVar8 + 2) = 3;
  goto joined_r0x001cb038;
LAB_001caab0:
  free(__ptr);
  free(pcVar14);
  pcVar14 = (char *)param_1[1];
  __ptr = puVar15;
  goto LAB_001ca530;
}

