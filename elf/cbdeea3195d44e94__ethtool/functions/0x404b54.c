// 功能：功能未能确认；可见对 strcmp、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00404b54
// address: 0x404b54
// body: available
// range: 0x404b54-0x4052b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x404b88 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00404b54(long param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort **ppuVar7;
  int *piVar8;
  undefined4 *__ptr;
  void *__src;
  undefined4 *__ptr_00;
  uint uVar9;
  long lVar10;
  uint uVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  uint uVar16;
  char *param2;
  long lVar17;
  int local_fc;
  int local_f8;
  uint local_f4;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  if (*(int *)(param_1 + 0x38) < 1) {
LAB_00404b88:
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  iVar4 = 0;
  param2 = (char *)0x0;
  pcVar12 = (char *)0x0;
  lVar17 = 0;
  uVar16 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  uVar6 = 0;
LAB_00404c00:
  do {
    uVar9 = *(uint *)(param_1 + 0x38);
    if (uVar9 <= uVar6) break;
    lVar10 = *(long *)(param_1 + 0x40);
    uVar11 = uVar6 + 1;
    pcVar15 = *(char **)(lVar10 + (ulong)uVar6 * 8);
    iVar3 = strcmp(pcVar15,"equal");
    if (iVar3 == 0) {
      local_fc = FUN_00401bbc(*(undefined8 *)(lVar10 + (ulong)uVar11 * 8),0,1,0x7fffffff);
LAB_00404bc0:
      uVar6 = uVar6 + 2;
      goto LAB_00404c00;
    }
    iVar3 = strcmp(pcVar15,"weight");
    if (iVar3 != 0) {
      iVar3 = strcmp(pcVar15,"hkey");
      if (iVar3 == 0) {
        pcVar12 = *(char **)(lVar10 + (ulong)uVar11 * 8);
        pcVar15 = pcVar12;
      }
      else {
        iVar3 = strcmp(pcVar15,"default");
        if (iVar3 == 0) {
          uVar16 = 1;
          uVar6 = uVar11;
          goto LAB_00404c00;
        }
        iVar3 = strcmp(pcVar15,"hfunc");
        if (iVar3 != 0) {
          iVar3 = strcmp(pcVar15,"context");
          if (iVar3 == 0) {
            pcVar15 = *(char **)(lVar10 + (ulong)uVar11 * 8);
            iVar4 = strcmp(pcVar15,"new");
            if (iVar4 == 0) {
              iVar4 = -1;
            }
            else {
              iVar4 = FUN_00401bbc(pcVar15,0,1,0xfffffffe);
            }
            goto LAB_00404bc0;
          }
          iVar3 = strcmp(pcVar15,"delete");
          if (iVar3 != 0) goto LAB_00404b88;
          local_f4 = 1;
          uVar6 = uVar11;
          goto LAB_00404c00;
        }
        param2 = *(char **)(lVar10 + (ulong)uVar11 * 8);
        pcVar15 = param2;
      }
      if (pcVar15 != (char *)0x0) goto LAB_00404bc0;
      goto LAB_00404b88;
    }
    lVar13 = 0;
    lVar17 = lVar10 + (ulong)uVar11 * 8;
    while ((iVar3 = local_f8 + (int)lVar13, uVar9 != uVar11 &&
           (ppuVar7 = __ctype_b_loc(),
           ((*ppuVar7)[**(byte **)(lVar17 + lVar13 * 8)] >> 0xb & 1) != 0))) {
      uVar11 = uVar11 + 1;
      lVar13 = lVar13 + 1;
    }
    if (iVar3 == 0) goto LAB_00404b88;
    uVar6 = uVar11;
    local_f8 = iVar3;
  } while( true );
  bVar1 = local_fc == 0;
  bVar2 = lVar17 == 0;
  if (!bVar1 && !bVar2) {
    pcVar12 = "Equal and weight options are mutually exclusive\n";
LAB_00404c44:
    fputs(pcVar12,stderr);
    return 1;
  }
  if (!bVar1 && uVar16 != 0) {
    pcVar12 = "Equal and default options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  if (!bVar2 && uVar16 != 0) {
    pcVar12 = "Weight and default options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  if (iVar4 != 0 && uVar16 != 0) {
    pcVar12 = "Default and context options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  if (iVar4 == 0 && local_f4 != 0) {
    pcVar12 = "Delete option requires context option\n";
    goto LAB_00404c44;
  }
  if (!bVar2 && local_f4 != 0) {
    pcVar12 = "Delete and weight options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  if (!bVar1 && local_f4 != 0) {
    pcVar12 = "Delete and equal options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  if ((uVar16 & local_f4) != 0) {
    fputs("Delete and default options are mutually exclusive\n",stderr);
    return uVar16 & local_f4;
  }
  if (pcVar12 != (char *)0x0 && local_f4 != 0) {
    pcVar12 = "Delete and hkey options are mutually exclusive\n";
    goto LAB_00404c44;
  }
  local_c0 = 0x2d;
  iVar3 = FUN_00402b30(param_1);
  if (iVar3 < 0) {
    pcVar12 = "Cannot get RX ring count";
    goto LAB_00404ec8;
  }
  local_d8 = CONCAT44(local_d8._4_4_,0x46);
  iVar3 = FUN_00402b30(param_1);
  if (iVar3 < 0) {
    piVar8 = __errno_location();
    if (((*piVar8 != 0x5f) || (pcVar12 != (char *)0x0 || param2 != (char *)0x0)) || (iVar4 != 0)) {
      pcVar12 = "Cannot get RX flow hash indir size and key size";
LAB_00404ec8:
      perror(pcVar12);
      return 1;
    }
    local_e0 = 0x38;
    iVar4 = FUN_00402b30(param_1);
    if (iVar4 < 0) {
      pcVar12 = "Cannot get RX flow hash indirection table size";
      goto LAB_00404ec8;
    }
    uVar6 = local_e0._4_4_;
    __ptr = malloc((ulong)local_e0._4_4_ * 4 + 8);
    if (__ptr == (undefined4 *)0x0) {
      pcVar12 = "Cannot allocate memory for indirection table";
      goto LAB_00404ec8;
    }
    *__ptr = 0x39;
    __ptr[1] = uVar6;
    iVar4 = FUN_00402930(__ptr + 1,__ptr + 2,uVar16,local_fc,lVar17,local_f8);
    if (iVar4 != 0) {
LAB_00404f78:
      free(__ptr);
      return 1;
    }
    iVar4 = FUN_00402b30(param_1,__ptr);
    uVar6 = 0;
    if (iVar4 < 0) {
      perror("Cannot set RX flow hash indirection table");
      goto LAB_00404f78;
    }
    goto LAB_004051a8;
  }
  __src = (void *)0x0;
  if (pcVar12 != (char *)0x0) {
    uVar6 = local_d0._4_4_;
    if (local_d0._4_4_ == 0) {
      pcVar12 = "Cannot set RX flow hash configuration:\n Hash key setting not supported\n";
      goto LAB_00404c44;
    }
    __src = malloc((ulong)local_d0._4_4_);
    if (__src == (void *)0x0) {
      pcVar12 = "Cannot allocate memory for RSS hash key";
      goto LAB_00404ec8;
    }
    lVar10 = 0;
    do {
      uVar9 = (uint)lVar10;
      if (uVar6 - 1 < uVar9) {
        pcVar12 = "Key is too long for device (%u > %u)\n";
        goto LAB_0040501c;
      }
      iVar3 = __isoc99_sscanf(pcVar12,"%2x%n",&local_e4,&local_e0);
      if ((iVar3 < 1) || ((int)local_e0 != 2)) {
LAB_0040507c:
        fputs("Invalid RSS hash key format\n",stderr);
        goto LAB_00405090;
      }
      *(char *)((long)__src + lVar10) = (char)local_e4;
      if (pcVar12[2] == ':') {
        pcVar12 = pcVar12 + 3;
      }
      else {
        if (pcVar12[2] != '\0') goto LAB_0040507c;
        pcVar12 = pcVar12 + 2;
      }
      lVar10 = lVar10 + 1;
    } while (*pcVar12 != '\0');
    if (uVar6 != uVar9 + 1) {
      pcVar12 = "Key is too short for device (%u < %u)\n";
LAB_0040501c:
      fprintf(stderr,pcVar12,(ulong)(uVar9 + 1),uVar6);
LAB_00405090:
      free(__src);
      return 2;
    }
  }
  if (bVar1 && bVar2) {
    uVar14 = 0;
  }
  else {
    uVar14 = (ulong)(uint)((int)local_d0 << 2);
  }
  if (((char)local_c8 == '\0') || (param2 == (char *)0x0)) {
    iVar3 = 0;
    __ptr = (undefined4 *)0x0;
LAB_00405144:
    uVar6 = local_d0._4_4_;
    __ptr_00 = calloc(1,(ulong)local_d0._4_4_ + 0x18 + uVar14);
    if (__ptr_00 == (undefined4 *)0x0) {
      pcVar12 = "Cannot allocate memory for RX flow hash config";
LAB_00405174:
      perror(pcVar12);
    }
    else {
      *__ptr_00 = 0x47;
      __ptr_00[1] = iVar4;
      *(char *)(__ptr_00 + 4) = (char)iVar3;
      if (local_f4 != 0) {
        *(undefined8 *)(__ptr_00 + 2) = 0;
LAB_00405230:
        if (__src == (void *)0x0) {
          __ptr_00[3] = 0;
        }
        else {
          memcpy((void *)((long)__ptr_00 + uVar14 + 0x18),__src,(ulong)(uint)__ptr_00[3]);
        }
        uVar6 = FUN_00402b30(param_1,__ptr_00);
        if (-1 < (int)uVar6) {
          if (iVar4 == -1) {
            printf("New RSS context is %d\n",__ptr_00[1]);
          }
          goto LAB_00405198;
        }
        pcVar12 = "Cannot set RX flow hash configuration";
        goto LAB_00405174;
      }
      __ptr_00[2] = (int)local_d0;
      __ptr_00[3] = uVar6;
      iVar3 = FUN_00402930(__ptr_00 + 2,__ptr_00 + 6,uVar16,local_fc,lVar17,local_f8);
      if (iVar3 == 0) goto LAB_00405230;
    }
    uVar6 = 1;
  }
  else {
    __ptr = (undefined4 *)FUN_00403f50(param_1,5,0,1);
    if (__ptr == (undefined4 *)0x0) {
      perror("Cannot get hash functions names");
    }
    else {
      uVar9 = __ptr[2];
      pcVar12 = (char *)(__ptr + 3);
      iVar3 = 0;
      for (uVar6 = 0; uVar6 != uVar9; uVar6 = uVar6 + 1) {
        if (iVar3 != 0) goto LAB_00405144;
        iVar5 = strncmp(pcVar12,param2,0x20);
        if (iVar5 == 0) {
          iVar3 = 1 << (ulong)(uVar6 & 0x1f);
        }
        pcVar12 = pcVar12 + 0x20;
      }
      if (iVar3 != 0) goto LAB_00405144;
      fprintf(stderr,"Unknown hash function: %s\n",param2);
    }
    uVar6 = 1;
    __ptr_00 = (undefined4 *)0x0;
  }
LAB_00405198:
  free(__src);
  free(__ptr_00);
LAB_004051a8:
  free(__ptr);
  return uVar6;
}

