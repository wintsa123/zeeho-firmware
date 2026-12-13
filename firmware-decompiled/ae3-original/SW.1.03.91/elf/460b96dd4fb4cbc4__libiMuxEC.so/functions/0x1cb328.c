// 功能：功能未能确认；可见对 plist_get_data、snprintf 的调用。
// rea decompile_all
// name: FUN_001cb328
// address: 0x1cb328
// body: available
// range: 0x1cb328-0x1cbd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb328(long param_1,undefined8 *param_2,uint param_3)

{
  double dVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  double *pdVar5;
  char *__s;
  undefined8 uVar6;
  long lVar7;
  void *__ptr;
  char *pcVar8;
  char *pcVar9;
  double dVar10;
  undefined8 uVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  uint uVar16;
  double dVar17;
  uint uVar18;
  ulong uVar19;
  uint local_ac;
  double local_a8;
  char *local_88;
  long local_78;
  undefined1 auStack_70 [56];
  tm local_38;
  
  if (param_1 == 0) {
    return;
  }
  pdVar5 = (double *)plist_get_data();
  uVar18 = *(uint *)(pdVar5 + 2);
  if (uVar18 == 4) {
    uVar19 = 0;
    __s = (char *)0x0;
    uVar15 = 5;
    pcVar9 = "array";
    bVar3 = true;
  }
  else if (uVar18 < 5) {
    if (uVar18 == 1) {
      __s = malloc(0x40);
      pcVar9 = "%lu";
      if (pdVar5[1] != 7.90505033345994e-323) {
        pcVar9 = "%li";
      }
      iVar4 = snprintf(__s,0x40,pcVar9,*pdVar5);
      uVar15 = 7;
      bVar3 = false;
      uVar19 = (ulong)iVar4;
      pcVar9 = "integer";
    }
    else if (uVar18 == 0) {
      if (*(char *)pdVar5 == '\0') {
        uVar19 = 0;
        pcVar9 = "false";
        __s = (char *)0x0;
        uVar15 = 5;
        bVar3 = false;
      }
      else {
        uVar19 = 0;
        __s = (char *)0x0;
        uVar15 = 4;
        pcVar9 = "true";
        bVar3 = false;
      }
    }
    else if (uVar18 == 2) {
      __s = malloc(0x40);
      local_38._0_8_ = 0.0;
      dVar17 = modf(*pdVar5,(double *)&local_38);
      if (dVar17 < 0.0) {
        if ((double)local_38._0_8_ < 0.0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = "-";
        }
        iVar4 = snprintf(__s,0x40,"%s%li",pcVar9,(long)(double)local_38._0_8_);
        lVar7 = (long)iVar4;
LAB_001cbc9c:
        dVar17 = -dVar17;
      }
      else {
        iVar4 = snprintf(__s,0x40,"%s%li","",(long)(double)local_38._0_8_);
        lVar7 = (long)iVar4;
        if (dVar17 < 0.0) goto LAB_001cbc9c;
      }
      __s[lVar7] = '.';
      dVar17 = dVar17 + 4e-07;
      uVar19 = lVar7 + 1;
      do {
        if (lVar7 + 6U < uVar19) break;
        uVar12 = uVar19 + 1;
        dVar17 = modf(dVar17 * 10.0,(double *)&local_38);
        __s[uVar19] = (char)(int)(double)local_38._0_8_ + '0';
        uVar19 = uVar12;
      } while (uVar12 != 0x40);
      __s[uVar19] = '\0';
      uVar15 = 4;
      pcVar9 = "real";
      bVar3 = false;
    }
    else {
      if (uVar18 != 3) goto LAB_001cb9ac;
      uVar19 = 0;
      __s = (char *)0x0;
      uVar15 = 6;
      pcVar9 = "string";
      bVar3 = false;
    }
  }
  else if (uVar18 == 7) {
    uVar19 = 0;
    __s = (char *)0x0;
    uVar15 = 4;
    pcVar9 = "data";
    bVar3 = false;
  }
  else if (uVar18 < 8) {
    if (uVar18 == 5) {
      uVar19 = 0;
      __s = (char *)0x0;
      uVar15 = 4;
      pcVar9 = "dict";
      bVar3 = true;
    }
    else {
      if (uVar18 != 6) goto LAB_001cb9ac;
      local_78 = (long)*pdVar5 + 0x3a4fc880;
      lVar7 = gmtime64_r(&local_78,auStack_70);
      if (lVar7 == 0) {
        uVar19 = 0;
        __s = (char *)0x0;
      }
      else {
        pcVar9 = calloc(0x18,1);
        copy_TM64_to_tm(lVar7,&local_38);
        uVar19 = strftime(pcVar9,0x18,"%Y-%m-%dT%H:%M:%SZ",&local_38);
        __s = pcVar9;
        if (uVar19 == 0) {
          __s = (char *)0x0;
          free(pcVar9);
        }
      }
      uVar15 = 4;
      pcVar9 = "date";
      bVar3 = false;
    }
  }
  else if (uVar18 == 8) {
    uVar19 = 0;
    __s = (char *)0x0;
    uVar15 = 3;
    pcVar9 = "key";
    bVar3 = false;
  }
  else if (uVar18 == 9) {
    __s = malloc(0x40);
    pcVar9 = "%lu";
    if (pdVar5[1] != 7.90505033345994e-323) {
      pcVar9 = "%li";
    }
    iVar4 = snprintf(__s,0x40,pcVar9,*pdVar5);
    pcVar9 = "dict";
    uVar19 = (ulong)iVar4;
    uVar15 = 4;
    bVar3 = false;
  }
  else {
LAB_001cb9ac:
    uVar19 = 0;
    __s = (char *)0x0;
    uVar15 = 0;
    pcVar9 = (char *)0x0;
    bVar3 = false;
  }
  if (param_3 != 0) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      byte_array_append(*param_2,&DAT_002eec58,1);
    } while (param_3 != uVar18);
  }
  byte_array_append(*param_2,&DAT_002eec60,1);
  byte_array_append(*param_2,pcVar9,uVar15);
  iVar4 = *(int *)(pdVar5 + 2);
  uVar6 = *param_2;
  if (iVar4 == 3 || iVar4 == 8) {
    byte_array_append(uVar6,&DAT_0030f448,1);
    dVar17 = pdVar5[1];
    if (dVar17 == 0.0) {
      uVar19 = 0;
      uVar6 = *param_2;
      pcVar8 = (char *)*pdVar5;
    }
    else {
      uVar6 = *param_2;
      dVar14 = *pdVar5;
      local_88 = "&lt;";
      dVar10 = 0.0;
      dVar13 = 0.0;
      do {
        while( true ) {
          cVar2 = *(char *)((long)dVar14 + (long)dVar13);
          pcVar8 = (char *)((long)dVar14 + (long)dVar10);
          dVar1 = (double)((long)dVar13 + 1);
          if (cVar2 != '<') break;
          byte_array_append(uVar6,pcVar8,(long)dVar13 - (long)dVar10);
          uVar6 = *param_2;
          uVar11 = 4;
          pcVar8 = local_88;
LAB_001cb768:
          byte_array_append(uVar6,pcVar8,uVar11);
          dVar14 = *pdVar5;
          uVar6 = *param_2;
          pcVar8 = (char *)((long)dVar14 + (long)dVar1);
          dVar10 = dVar1;
          dVar13 = dVar1;
          if (dVar17 == dVar1) goto LAB_001cb788;
        }
        if (cVar2 == '>') {
          byte_array_append(uVar6,pcVar8,(long)dVar13 - (long)dVar10);
          uVar11 = 4;
          pcVar8 = "&gt;";
          uVar6 = *param_2;
          goto LAB_001cb768;
        }
        if (cVar2 == '&') {
          byte_array_append(uVar6,pcVar8,(long)dVar13 - (long)dVar10);
          uVar11 = 5;
          pcVar8 = "&amp;";
          uVar6 = *param_2;
          goto LAB_001cb768;
        }
        dVar13 = dVar1;
      } while (dVar17 != dVar1);
LAB_001cb788:
      uVar19 = (long)dVar17 - (long)dVar10;
    }
LAB_001cb468:
    byte_array_append(uVar6,pcVar8,uVar19);
LAB_001cb470:
    free(__s);
    if (*(int *)(pdVar5 + 2) - 4U < 2) {
      byte_array_append(*param_2,"\n",1);
      if (bVar3) goto LAB_001cb600;
LAB_001cb640:
      bVar3 = true;
      if (1 < *(int *)(pdVar5 + 2) - 4U) goto LAB_001cb48c;
LAB_001cb654:
      if (param_3 != 0) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          byte_array_append(*param_2,&DAT_002eec58,1);
        } while (param_3 != uVar18);
      }
      uVar6 = *param_2;
      if (!bVar3) goto LAB_001cb4c8;
    }
    else {
      if (bVar3) {
LAB_001cb600:
        uVar6 = node_iterator_create(*(undefined8 *)(param_1 + 0x38));
        lVar7 = node_iterator_next(uVar6);
        while (lVar7 != 0) {
          FUN_001cb328(lVar7,param_2,param_3 + 1);
          lVar7 = node_iterator_next(uVar6);
        }
        node_iterator_destroy(uVar6);
        goto LAB_001cb640;
      }
LAB_001cb48c:
      uVar6 = *param_2;
    }
    byte_array_append(uVar6,&DAT_002eeca8,2);
    byte_array_append(*param_2,pcVar9,uVar15);
    byte_array_append(*param_2,&DAT_0030f448,1);
  }
  else {
    if (iVar4 == 7) {
      byte_array_append(uVar6,&DAT_0030f448,1);
      byte_array_append(*param_2,"\n",1);
      dVar17 = pdVar5[1];
      if (dVar17 != 0.0) {
        __ptr = malloc(0x50);
        uVar18 = param_3;
        if (8 < param_3) {
          uVar18 = 8;
        }
        uVar12 = (ulong)((uVar18 * -8 + 0x4c >> 2) * 3);
        local_ac = 0;
        local_a8 = 0.0;
        uVar19 = 0;
        if (uVar12 != 0) {
          uVar19 = (ulong)dVar17 / uVar12;
        }
        byte_array_grow(*param_2,(ulong)(uVar18 + 1) + uVar19 * (uVar18 + 1) +
                                 ((ulong)dVar17 / 3 + 1) * 4);
        dVar17 = pdVar5[1];
        if (dVar17 != 0.0) {
          do {
            uVar16 = 0;
            if (param_3 != 0) {
              do {
                uVar16 = uVar16 + 1;
                byte_array_append(*param_2,&DAT_002eec58,1);
              } while (uVar16 < uVar18);
              dVar17 = pdVar5[1];
            }
            uVar19 = (long)dVar17 - (long)local_a8;
            if (uVar12 < (ulong)((long)dVar17 - (long)local_a8)) {
              uVar19 = uVar12;
            }
            uVar6 = base64encode(__ptr,(long)*pdVar5 + (long)local_a8,uVar19);
            local_ac = local_ac + (int)uVar19;
            local_a8 = (double)(ulong)local_ac;
            byte_array_append(*param_2,__ptr,uVar6);
            byte_array_append(*param_2,"\n",1);
            dVar17 = pdVar5[1];
          } while ((ulong)local_a8 < (ulong)dVar17);
        }
        free(__ptr);
      }
      if (param_3 != 0) {
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          byte_array_append(*param_2,&DAT_002eec58,1);
        } while (param_3 != uVar18);
      }
      goto LAB_001cb470;
    }
    if (iVar4 == 9) {
      byte_array_append(uVar6,&DAT_0030f448,1);
      byte_array_append(*param_2,"\n",1);
      if (param_3 == 0xffffffff) {
        byte_array_append(*param_2,"<key>CF$UID</key>",0x11);
        byte_array_append(*param_2,"\n",1);
        byte_array_append(*param_2,"<integer>",9);
        byte_array_append(*param_2,__s,uVar19);
        byte_array_append(*param_2,"</integer>",10);
        byte_array_append(*param_2,"\n",1);
      }
      else {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          byte_array_append(*param_2,&DAT_002eec58,1);
        } while (iVar4 != param_3 + 1);
        byte_array_append(*param_2,"<key>CF$UID</key>",0x11);
        byte_array_append(*param_2,"\n",1);
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          byte_array_append(*param_2,&DAT_002eec58,1);
        } while (iVar4 != param_3 + 1);
        byte_array_append(*param_2,"<integer>",9);
        byte_array_append(*param_2,__s,uVar19);
        byte_array_append(*param_2,"</integer>",10);
        byte_array_append(*param_2,"\n",1);
        if (param_3 == 0) goto LAB_001cb470;
      }
      uVar18 = 0;
      do {
        uVar18 = uVar18 + 1;
        byte_array_append(*param_2,&DAT_002eec58,1);
      } while (param_3 != uVar18);
      goto LAB_001cb470;
    }
    if (__s != (char *)0x0) {
      byte_array_append(uVar6,&DAT_0030f448,1);
      uVar6 = *param_2;
      pcVar8 = __s;
      goto LAB_001cb468;
    }
    if (bVar3) {
      byte_array_append(uVar6,&DAT_0030f448,1);
      if (*(int *)(pdVar5 + 2) - 4U < 2) {
        byte_array_append(*param_2,"\n",1);
      }
      goto LAB_001cb600;
    }
    byte_array_append(uVar6,&DAT_002eeca0,2);
    if (1 < *(int *)(pdVar5 + 2) - 4U) {
      uVar6 = *param_2;
      goto LAB_001cb4c8;
    }
    byte_array_append(*param_2,"\n",1);
    if (*(int *)(pdVar5 + 2) - 4U < 2) {
      bVar3 = false;
      goto LAB_001cb654;
    }
  }
  uVar6 = *param_2;
LAB_001cb4c8:
  byte_array_append(uVar6,"\n",1);
  return;
}

