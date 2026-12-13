// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_004016f0
// address: 0x4016f0
// body: available
// range: 0x4016f0-0x401cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004016f0(int param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  DIR *__dirp;
  dirent64 *pdVar7;
  ulong uVar8;
  size_t sVar9;
  size_t sVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined **ppuVar13;
  long lVar14;
  ulong unaff_x20;
  void *__ptr;
  undefined **__s2;
  undefined *unaff_x23;
  char *unaff_x24;
  char *unaff_x25;
  char *pcVar15;
  char *unaff_x27;
  undefined **unaff_x28;
  char *local_c8;
  undefined **local_c0;
  char *local_b8;
  undefined *local_a8 [4];
  undefined *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  __s2 = &PTR_memcpy_00414000;
  program_invocation_name = program_invocation_short_name;
  setlocale(6,"");
  FUN_004032b8(FUN_00402d34);
  ppuVar13 = &PTR_memcpy_00414000;
  DAT_00414200 = 0;
  DAT_00414201 = '\0';
  DAT_00414203 = 1;
  DAT_00414204 = 1;
  DAT_00414205 = 1;
  if (1 < param_1) {
    unaff_x20 = 0x403000;
    unaff_x28 = &PTR_s_base_reachable_time_00403310;
    unaff_x23 = (undefined *)0x0;
    local_c0 = &PTR_DAT_00403378;
    unaff_x25 = (char *)0x0;
    unaff_x27 = (char *)0x0;
    local_c8 = "bneNwfp::qoxaAXr:Vdh";
    local_b8 = (char *)((ulong)local_b8 & 0xffffffff00000000);
    unaff_x24 = (char *)&PTR_memcpy_00414000;
    goto LAB_004019d8;
  }
LAB_00401768:
  uVar6 = stderr;
LAB_004017a8:
  iVar4 = FUN_00401e68(uVar6);
LAB_004017ac:
  if (iVar4 == 0x4e) {
    DAT_00414202 = '\x01';
LAB_004019d8:
    iVar4 = getopt_long(param_1,param_2,local_c8,local_c0,0);
    uVar5 = optind;
    if (iVar4 == -1) {
      unaff_x20 = (ulong)optind;
      ppuVar13 = (undefined **)&DAT_00414200;
      DAT_00414210 = FUN_004021ec(DAT_004141b8);
      if ((int)unaff_x27 != 0) {
        uVar8 = FUN_00402524(unaff_x28 + 3);
LAB_00401a1c:
        return (char *)(uVar8 & 0xffffffff);
      }
      uVar2 = param_1 - uVar5;
      __ptr = (void *)(ulong)uVar2;
      __dirp = (DIR *)(param_2 + (long)(int)uVar5 * 8);
      if ((int)unaff_x25 == 0) {
        pcVar15 = program_invocation_short_name;
        if ((int)uVar2 < 1) {
          pcVar12 = "no variables specified\nTry `%s --help\' for more information.";
          goto LAB_00401ae0;
        }
        if (DAT_00414202 == '\0') {
          unaff_x25 = (char *)0x0;
        }
        else {
          unaff_x25 = (char *)0x0;
          if (DAT_00414201 != '\0') {
            pcVar12 = "options -N and -q cannot coexist\nTry `%s --help\' for more information.";
            goto LAB_00401ae0;
          }
        }
        for (; pcVar15 = *(char **)__dirp, pcVar15 != (char *)0x0; __dirp = __dirp + 8) {
          if (((int)local_b8 == 0) && (pcVar12 = strchr(pcVar15,0x3d), pcVar12 == (char *)0x0)) {
            iVar4 = FUN_0040267c(pcVar15);
          }
          else {
            iVar4 = FUN_00402230(pcVar15);
          }
          unaff_x25 = (char *)(ulong)(uint)((int)unaff_x25 + iVar4);
        }
        return unaff_x25;
      }
      if (unaff_x23 == (undefined *)0x0) {
        if (uVar2 == 0) {
          uVar8 = FUN_00402a10(unaff_x28 + 10);
          goto LAB_00401a1c;
        }
        pcVar15 = (char *)0x0;
      }
      else {
        uVar8 = FUN_00402a10(unaff_x23);
        pcVar15 = (char *)(uVar8 & 0xffffffff);
      }
      for (lVar14 = 0; (int)lVar14 < (int)uVar2; lVar14 = lVar14 + 1) {
        uVar5 = FUN_00402a10(*(undefined8 *)(__dirp + lVar14 * 8));
        pcVar15 = (char *)(ulong)((uint)pcVar15 | uVar5);
      }
      return pcVar15;
    }
    if (iVar4 == 0x66) {
LAB_00401844:
      unaff_x25 = (char *)0x1;
      puVar1 = *(undefined **)((long)unaff_x24 + 0x1d0);
      if (*(undefined **)((long)unaff_x24 + 0x1d0) == (undefined *)0x0) {
        puVar1 = unaff_x23;
      }
      unaff_x23 = puVar1;
      goto LAB_004019d8;
    }
    if (0x66 < iVar4) {
      if (iVar4 == 0x71) {
        DAT_00414201 = '\x01';
      }
      else if (iVar4 < 0x72) {
        if (iVar4 == 0x6e) goto LAB_004019d0;
        if (iVar4 < 0x6f) {
          bVar3 = iVar4 == 0x68;
          goto LAB_0040179c;
        }
        if (iVar4 != 0x6f) {
          if (iVar4 == 0x70) goto LAB_00401844;
          goto LAB_00401768;
        }
      }
      else if (iVar4 != 0x78) {
        if (iVar4 < 0x79) {
          if (iVar4 == 0x72) {
            DAT_00414208 = FUN_004021b4(*(undefined **)((long)unaff_x24 + 0x1d0));
          }
          else {
            if (iVar4 != 0x77) goto LAB_00401768;
            local_b8 = (char *)CONCAT44(local_b8._4_4_,1);
          }
        }
        else {
          if (iVar4 != 0x100) {
            if (iVar4 != 0x101) goto LAB_00401768;
            DAT_00414200 = 1;
            local_a8[0] = unaff_x28[5];
            local_a8[1] = unaff_x28[6];
            unaff_x24 = (char *)0x0;
            local_a8[2] = unaff_x28[7];
            local_a8[3] = unaff_x28[8];
            local_88 = unaff_x28[9];
            unaff_x23 = (undefined *)0x0;
            __ptr = (void *)0x0;
            unaff_x28 = (undefined **)0x403000;
            local_c0 = (undefined **)0x403af6;
            goto LAB_004018cc;
          }
          DAT_00414205 = 0;
        }
      }
      goto LAB_004019d8;
    }
    if (iVar4 != 0x58) {
      if (iVar4 < 0x59) {
        if (iVar4 != 0x41) goto code_r0x00401794;
      }
      else {
        if (iVar4 == 0x62) {
          DAT_00414204 = 0;
LAB_004019d0:
          DAT_00414203 = 0;
          goto LAB_004019d8;
        }
        if (0x62 < iVar4) {
          if (iVar4 == 100) goto LAB_004017a0;
          if (iVar4 != 0x65) goto LAB_00401768;
          DAT_00414200 = 1;
          goto LAB_004019d8;
        }
        if (iVar4 != 0x61) goto LAB_00401768;
      }
    }
    unaff_x27 = (char *)0x1;
    goto LAB_004019d8;
  }
  if (iVar4 == 0x56) {
    printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
    return (char *)0x0;
  }
  goto LAB_00401768;
LAB_004018cc:
  unaff_x25 = local_a8[(long)unaff_x24];
  __dirp = opendir(unaff_x25);
  if (__dirp != (DIR *)0x0) {
    local_b8 = (char *)((long)unaff_x28 + 0xaf5);
LAB_004018ec:
    pdVar7 = readdir64(__dirp);
    if (pdVar7 != (dirent64 *)0x0) {
      __s2 = (undefined **)pdVar7->d_name;
      iVar4 = strcmp((char *)__s2,(char *)local_c0);
      if ((((iVar4 != 0) && (iVar4 = strcmp((char *)__s2,local_b8), iVar4 != 0)) &&
          (sVar9 = strlen((char *)__s2), 4 < sVar9)) &&
         (iVar4 = strcmp((char *)((long)__s2 + (sVar9 - 5)),".conf"), iVar4 == 0)) {
        for (unaff_x27 = (char *)0x0; uVar5 = (uint)unaff_x23, (uint)unaff_x27 < uVar5;
            unaff_x27 = unaff_x27 + 1) {
LAB_00401aec:
          if ((__ptr != (void *)0x0) &&
             (iVar4 = strcmp((char *)**(undefined8 **)((long)__ptr + (long)unaff_x27 * 8),
                             (char *)__s2), iVar4 == 0)) goto LAB_004018ec;
        }
        if (((ulong)unaff_x23 & 0xf) == 0) {
          unaff_x27 = (char *)((ulong)(uVar5 + 0x10) * 8);
          __ptr = realloc(__ptr,(size_t)unaff_x27);
          if (__ptr == (void *)0x0 && (ulong)(uVar5 + 0x10) != 0) {
            pcVar12 = "cannot allocate %zu bytes";
            pcVar15 = unaff_x27;
LAB_00401ae0:
            error(1,0,pcVar12,pcVar15);
            goto LAB_00401aec;
          }
        }
        if (__ptr == (void *)0x0) {
          error(1,0,"internal error");
          goto LAB_00401b9c;
        }
        sVar9 = strlen((char *)__s2);
        lVar14 = ((ulong)unaff_x23 & 0xffffffff) * 8;
        unaff_x23 = (undefined *)(ulong)(uVar5 + 1);
        sVar10 = strlen(unaff_x25);
        puVar11 = (undefined8 *)FUN_004021ec(sVar10 + sVar9 * 2 + 0x13);
        *(undefined8 **)((long)__ptr + lVar14) = puVar11;
        *puVar11 = puVar11 + 2;
        strcpy((char *)(puVar11 + 2),(char *)__s2);
        puVar11 = *(undefined8 **)((long)__ptr + lVar14);
        sVar9 = strlen((char *)*puVar11);
        pcVar15 = (char *)((long)puVar11 + sVar9 + 0x11);
        puVar11[1] = pcVar15;
        sprintf(pcVar15,"%s/%s",unaff_x25,(char *)__s2);
      }
      goto LAB_004018ec;
    }
    closedir(__dirp);
  }
  unaff_x24 = (char *)((long)unaff_x24 + 1);
  if ((undefined **)unaff_x24 == (undefined **)0x5) {
    unaff_x24 = "* Applying %s ...\n";
    __dirp = (DIR *)(ppuVar13 + 0x40);
    unaff_x25 = (char *)0x0;
    qsort(__ptr,(ulong)unaff_x23 & 0xffffffff,8,(__compar_fn_t)&LAB_00401dfc);
    for (__s2 = (undefined **)0x0; (uint)__s2 < (uint)unaff_x23;
        __s2 = (undefined **)((long)__s2 + 1)) {
LAB_00401b9c:
      if (__dirp[1] == (DIR)0x0) {
        printf(unaff_x24,*(undefined8 *)(*(long *)((long)__ptr + (long)__s2 * 8) + 8));
      }
      uVar5 = FUN_00402a10(*(undefined8 *)(*(long *)((long)__ptr + (long)__s2 * 8) + 8));
      unaff_x25 = (char *)(ulong)((uint)unaff_x25 | uVar5);
    }
    iVar4 = FUN_004032d8((char *)(unaff_x20 + 0x360),auStack_80);
    if ((iVar4 == 0) && ((local_70 & 0xf000) == 0x8000)) {
      if (*(char *)((long)ppuVar13 + 0x201) == '\0') {
        printf("* Applying %s ...\n",(char *)(unaff_x20 + 0x360));
      }
      uVar5 = FUN_00402a10(unaff_x20 + 0x360);
      unaff_x25 = (char *)(ulong)((uint)unaff_x25 | uVar5);
    }
    for (lVar14 = 0; (uint)lVar14 < (uint)unaff_x23; lVar14 = lVar14 + 1) {
      free(*(void **)((long)__ptr + lVar14 * 8));
    }
    free(__ptr);
    return unaff_x25;
  }
  goto LAB_004018cc;
code_r0x00401794:
  if (iVar4 < 0x42) goto code_r0x00401798;
  goto LAB_004017ac;
code_r0x00401798:
  bVar3 = iVar4 == 0x3f;
LAB_0040179c:
  if (!bVar3) goto LAB_00401768;
LAB_004017a0:
  uVar6 = stdout;
  goto LAB_004017a8;
}

