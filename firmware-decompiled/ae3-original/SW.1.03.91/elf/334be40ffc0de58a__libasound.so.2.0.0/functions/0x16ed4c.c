// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_route_open
// address: 0x16ed4c
// body: available
// range: 0x16ed4c-0x16f383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_route_open(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  uint *puVar11;
  void *__ptr;
  undefined8 uVar12;
  long *plVar13;
  char *pcVar14;
  char *pcVar15;
  uint *puVar16;
  long lVar17;
  uint *puVar18;
  long lVar19;
  size_t __size;
  void *__dest;
  ulong in_stack_ffffffffffffff40;
  undefined4 uVar20;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  char *local_8;
  
  lVar19 = 0;
  local_2c = -1;
  local_28 = 0xffffffff;
  lVar5 = snd_config_iterator_first(param_4);
  lVar6 = snd_config_iterator_next();
  lVar17 = 0;
  while (lVar8 = lVar6, lVar6 = snd_config_iterator_end(param_4), lVar5 != lVar6) {
    lVar6 = snd_config_iterator_entry(lVar5);
    iVar3 = snd_config_get_id(lVar6,&local_8);
    if ((-1 < iVar3) && (iVar3 = _snd_conf_generic_id(local_8), pcVar14 = local_8, iVar3 == 0)) {
      iVar3 = strcmp(local_8,"slave");
      if (iVar3 == 0) {
        lVar17 = lVar6;
      }
      else {
        iVar3 = strcmp(pcVar14,"ttable");
        if (iVar3 != 0) {
          pcVar15 = "Unknown field %s";
          uVar12 = 0x522;
LAB_0016ee8c:
          (*(code *)snd_lib_error)("pcm_route.c",uVar12,"_snd_pcm_route_open",0,pcVar15,pcVar14);
          return -0x16;
        }
        iVar3 = snd_config_get_type(lVar6);
        if (iVar3 != 0x400) {
          pcVar15 = "Invalid type for %s";
          uVar12 = 0x51c;
          pcVar14 = local_8;
          goto LAB_0016ee8c;
        }
        lVar19 = lVar6;
      }
    }
    lVar6 = snd_config_iterator_next(lVar8);
    lVar5 = lVar8;
  }
  if (lVar17 == 0) {
    pcVar14 = "slave is not defined";
    uVar12 = 0x526;
LAB_0016edf8:
    (*(code *)snd_lib_error)("pcm_route.c",uVar12,"_snd_pcm_route_open",0,pcVar14);
    return -0x16;
  }
  if (lVar19 == 0) {
    pcVar14 = "ttable is not defined";
    uVar12 = 0x52a;
    goto LAB_0016edf8;
  }
  puVar18 = &local_28;
  iVar3 = snd_pcm_slave_conf(param_3,lVar17,&local_18,2,1,0,&local_2c,10,
                             in_stack_ffffffffffffff40 & 0xffffffff00000000,puVar18);
  if (iVar3 < 0) {
    return iVar3;
  }
  if ((local_2c != -1) && (iVar3 = snd_pcm_format_linear(), iVar3 != 1)) {
    snd_config_delete(local_18);
    pcVar14 = "slave format is not linear";
    uVar12 = 0x535;
    goto LAB_0016edf8;
  }
  puVar7 = malloc(0x404);
  *puVar7 = 0;
  lVar17 = snd_config_iterator_first(lVar19);
  lVar6 = snd_config_iterator_next();
  while( true ) {
    lVar5 = snd_config_iterator_end(lVar19);
    uVar20 = (undefined4)((ulong)puVar18 >> 0x20);
    if (lVar17 == lVar5) break;
    uVar12 = snd_config_iterator_entry(lVar17);
    iVar3 = snd_config_get_id(uVar12,&local_10);
    if (-1 < iVar3) {
      iVar3 = snd_config_get_type(uVar12);
      if (iVar3 != 0x400) {
LAB_0016f130:
        free(puVar7);
        return -0x16;
      }
      lVar5 = snd_config_iterator_first(uVar12);
      lVar17 = snd_config_iterator_next();
      while (lVar8 = lVar17, lVar17 = snd_config_iterator_end(uVar12), lVar5 != lVar17) {
        uVar9 = snd_config_iterator_entry(lVar5);
        iVar3 = snd_config_get_id(uVar9,&local_10);
        if ((-1 < iVar3) && (iVar3 = safe_strtol(CONCAT44(uStack_c,local_10),&local_8), iVar3 < 0))
        {
          uVar4 = snd_pcm_chmap_from_string(CONCAT44(uStack_c,local_10));
          if (uVar4 == 0xffffffff) goto LAB_0016f130;
          uVar1 = *puVar7;
          lVar17 = 0;
          do {
            if ((int)uVar1 <= (int)lVar17) {
              if (0xff < uVar1) {
                (*(code *)snd_lib_error)
                          ("pcm_route.c",0x321,"determine_chmap",0,
                           "Too many channels in ttable chmap");
                goto LAB_0016f130;
              }
              *puVar7 = uVar1 + 1;
              puVar7[(ulong)uVar1 + 1] = uVar4;
              break;
            }
            lVar17 = lVar17 + 1;
          } while (uVar4 != puVar7[lVar17]);
        }
        lVar17 = snd_config_iterator_next(lVar8);
        lVar5 = lVar8;
      }
    }
    lVar5 = snd_config_iterator_next(lVar6);
    lVar17 = lVar6;
    lVar6 = lVar5;
  }
  puVar18 = puVar7;
  if (*puVar7 == 0) {
    puVar18 = (uint *)0x0;
    free(puVar7);
  }
  iVar3 = snd1_pcm_open_named_slave(&local_8,0,param_3,local_18,param_5,param_6,param_4);
  snd_config_delete(local_18);
  if (iVar3 < 0) {
    free(puVar18);
    return iVar3;
  }
  if (puVar18 == (uint *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    plVar10 = (long *)snd_pcm_query_chmaps(local_8);
    if (plVar10 == (long *)0x0) {
      __dest = (void *)0x0;
      iVar3 = 0;
    }
    else {
      for (plVar13 = plVar10; lVar17 = *plVar13, lVar17 != 0; plVar13 = plVar13 + 1) {
        uVar4 = *(uint *)(lVar17 + 4);
        if (((int)local_28 < 0) || (local_28 == uVar4)) {
          puVar11 = puVar18 + 1;
          puVar7 = puVar11 + *puVar18;
          for (; puVar7 != puVar11; puVar11 = puVar11 + 1) {
            puVar16 = (uint *)(lVar17 + 8);
            do {
              if (puVar16 == (uint *)(lVar17 + 8) + uVar4) goto LAB_0016f218;
              uVar1 = *puVar16;
              puVar16 = puVar16 + 1;
            } while (*puVar11 != uVar1);
          }
          __size = (size_t)(int)((uVar4 + 1) * 4);
          __dest = malloc(__size);
          if (__dest == (void *)0x0) {
            iVar3 = -0xc;
            snd_pcm_free_chmaps(plVar10);
            goto LAB_0016f1f0;
          }
          memcpy(__dest,(void *)(lVar17 + 4),__size);
          local_28 = *(uint *)(lVar17 + 4);
          goto LAB_0016f248;
        }
LAB_0016f218:
      }
      __dest = (void *)0x0;
LAB_0016f248:
      iVar3 = 0;
      snd_pcm_free_chmaps(plVar10);
      if (__dest == (void *)0x0) {
        iVar3 = -0x16;
        (*(code *)snd_lib_error)
                  ("pcm_route.c",0x365,"find_matching_chmap",0,"Found no matching channel map");
      }
    }
LAB_0016f1f0:
    free(puVar18);
    if (iVar3 != 0) goto LAB_0016f1fc;
  }
  iVar3 = FUN_0016e7cc(lVar19,&local_24,&local_20,__dest);
  iVar2 = local_20;
  if (iVar3 < 0) {
LAB_0016f2c0:
    __ptr = __dest;
  }
  else {
    __ptr = malloc((ulong)(uint)(local_24 * local_20) << 2);
    if (__ptr == (void *)0x0) {
      free(__dest);
      snd_pcm_close(local_8);
      return -0xc;
    }
    iVar3 = FUN_0016e32c(lVar19,__ptr,local_24,iVar2,&uStack_1c,&local_10,local_28,__dest);
    if (-1 < iVar3) {
      iVar3 = snd_pcm_route_open(param_1,param_2,local_2c,local_28,__ptr,local_20,uStack_1c,local_10
                                 ,local_8,CONCAT44(uVar20,1));
      free(__ptr);
      if (-1 < iVar3) {
        *(void **)(*(long *)(*param_1 + 0x1b0) + 0x80) = __dest;
        return iVar3;
      }
      goto LAB_0016f2c0;
    }
    free(__dest);
  }
  free(__ptr);
LAB_0016f1fc:
  snd_pcm_close(local_8);
  return iVar3;
}

