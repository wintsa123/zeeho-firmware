// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_multi_open
// address: 0x179430
// body: available
// range: 0x179430-0x179d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_multi_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  char **__s2;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  undefined8 *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  void *__ptr_03;
  void *__ptr_04;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  size_t __nmemb;
  uint uVar10;
  long lVar11;
  ulong __nmemb_00;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  ulong local_58;
  long local_50;
  long local_48;
  long local_40;
  char **local_38;
  char *local_30;
  int local_28;
  int iStack_24;
  char *local_20 [4];
  
  lVar11 = 0;
  lVar12 = 0;
  local_58 = 0;
  lVar2 = snd_config_iterator_first(param_4);
  lVar3 = snd_config_iterator_next();
  while (lVar4 = snd_config_iterator_end(param_4), lVar2 != lVar4) {
    lVar2 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(lVar2,local_20);
    if ((-1 < iVar1) &&
       (iVar1 = _snd_conf_generic_id(local_20[0]), pcVar7 = local_20[0], iVar1 == 0)) {
      iVar1 = strcmp(local_20[0],"slaves");
      if (iVar1 == 0) {
        iVar1 = snd_config_get_type(lVar2);
        if (iVar1 != 0x400) {
          pcVar8 = "Invalid type for %s";
          uVar6 = 0x4b1;
          pcVar7 = local_20[0];
          goto LAB_00179554;
        }
        lVar11 = lVar2;
      }
      else {
        iVar1 = strcmp(pcVar7,"bindings");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_type(lVar2);
          if (iVar1 != 0x400) {
            pcVar8 = "Invalid type for %s";
            uVar6 = 0x4b9;
            pcVar7 = local_20[0];
            goto LAB_00179554;
          }
          lVar12 = lVar2;
        }
        else {
          iVar1 = strcmp(pcVar7,"master");
          if (iVar1 != 0) {
            pcVar8 = "Unknown field %s";
            uVar6 = 0x4c6;
            goto LAB_00179554;
          }
          iVar1 = snd_config_get_integer(lVar2,&local_58);
          if (iVar1 < 0) {
            pcVar8 = "Invalid type for %s";
            uVar6 = 0x4c1;
            pcVar7 = local_20[0];
            goto LAB_00179554;
          }
        }
      }
    }
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  if (lVar11 == 0) {
    pcVar7 = "slaves is not defined";
    uVar6 = 0x4ca;
LAB_001794d0:
    (*(code *)snd_lib_error)("pcm_multi.c",uVar6,"_snd_pcm_multi_open",0,pcVar7);
    return -0x16;
  }
  if (lVar12 == 0) {
    pcVar7 = "bindings is not defined";
    uVar6 = 0x4ce;
    goto LAB_001794d0;
  }
  lVar2 = snd_config_iterator_first(lVar11);
  lVar3 = snd_config_iterator_next();
  __nmemb = 0;
  while( true ) {
    lVar4 = snd_config_iterator_end(lVar11);
    uVar9 = (uint)__nmemb;
    if (lVar2 == lVar4) break;
    lVar4 = snd_config_iterator_next(lVar3);
    __nmemb = (size_t)(uVar9 + 1);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  if (__nmemb <= local_58) {
    (*(code *)snd_lib_error)
              ("pcm_multi.c",0x4d5,"_snd_pcm_multi_open",0,"Master slave is out of range (0-%u)\n",
               uVar9 - 1);
    return -0x16;
  }
  lVar3 = snd_config_iterator_first(lVar12);
  lVar2 = snd_config_iterator_next();
  __nmemb_00 = 0;
  while( true ) {
    lVar4 = lVar2;
    lVar2 = snd_config_iterator_end(lVar12);
    if (lVar3 == lVar2) break;
    uVar6 = snd_config_iterator_entry(lVar3);
    iVar1 = snd_config_get_id(uVar6,local_20);
    if (-1 < iVar1) {
      iVar1 = safe_strtol(local_20[0],&local_28);
      if ((iVar1 < 0) || (iStack_24 < 0)) {
        pcVar8 = "Invalid channel number: %s";
        uVar6 = 0x4e0;
        pcVar7 = local_20[0];
LAB_00179554:
        (*(code *)snd_lib_error)("pcm_multi.c",uVar6,"_snd_pcm_multi_open",0,pcVar8,pcVar7);
        return -0x16;
      }
      if (__nmemb_00 <= CONCAT44(iStack_24,local_28)) {
        __nmemb_00 = (ulong)(local_28 + 1);
      }
    }
    lVar2 = snd_config_iterator_next(lVar4);
    lVar3 = lVar4;
  }
  if ((uint)__nmemb_00 == 0) {
    pcVar7 = "No channels defined";
    uVar6 = 0x4e7;
    goto LAB_001794d0;
  }
  __ptr = calloc(__nmemb,8);
  __ptr_00 = calloc(__nmemb,8);
  __ptr_01 = calloc(__nmemb,8);
  __ptr_02 = calloc(__nmemb,4);
  __ptr_03 = calloc(__nmemb_00,4);
  __ptr_04 = calloc(__nmemb_00,4);
  if (((__ptr == (void *)0x0 || __ptr_00 == (undefined8 *)0x0) ||
      (__ptr_01 == (void *)0x0 || __ptr_02 == (void *)0x0)) ||
     (__ptr_03 == (void *)0x0 || __ptr_04 == (void *)0x0)) {
    iVar1 = -0xc;
LAB_00179b80:
    for (lVar2 = 0; (uint)lVar2 < uVar9; lVar2 = lVar2 + 1) {
      if (*(long *)((long)__ptr_01 + lVar2 * 8) != 0) {
        snd_pcm_close();
      }
    }
    if (__ptr_00 == (undefined8 *)0x0) goto LAB_00179d38;
  }
  else {
    lVar2 = 0;
    do {
      *(undefined4 *)((long)__ptr_03 + lVar2 * 4) = 0xffffffff;
      lVar2 = lVar2 + 1;
    } while ((uint)lVar2 < (uint)__nmemb_00);
    lVar3 = snd_config_iterator_first(lVar11);
    lVar2 = snd_config_iterator_next();
    uVar15 = 0;
    while (lVar4 = lVar2, lVar2 = snd_config_iterator_end(lVar11), lVar3 != lVar2) {
      uVar6 = snd_config_iterator_entry(lVar3);
      iVar1 = snd_config_get_id(uVar6,local_20);
      uVar16 = uVar15;
      if (-1 < iVar1) {
        *(char **)((long)__ptr + uVar15 * 8) = local_20[0];
        iVar1 = snd_pcm_slave_conf(param_3,uVar6,__ptr_00 + uVar15,1,10,1,&local_28);
        if (iVar1 < 0) goto LAB_00179b80;
        uVar16 = (ulong)((int)uVar15 + 1);
        *(int *)((long)__ptr_02 + uVar15 * 4) = local_28;
      }
      lVar2 = snd_config_iterator_next(lVar4);
      uVar15 = uVar16;
      lVar3 = lVar4;
    }
    lVar2 = snd_config_iterator_first(lVar12);
    lVar11 = snd_config_iterator_next();
    while (lVar3 = snd_config_iterator_end(lVar12), lVar2 != lVar3) {
      uVar6 = snd_config_iterator_entry(lVar2);
      uVar10 = 0xffffffff;
      local_50 = -1;
      local_48 = -1;
      iVar1 = snd_config_get_id(uVar6,&local_30);
      if (-1 < iVar1) {
        iVar1 = safe_strtol(local_30,&local_50);
        if ((iVar1 < 0) || (local_50 < 0)) {
          pcVar8 = "Invalid channel number: %s";
          uVar6 = 0x514;
          pcVar7 = local_30;
        }
        else {
          lVar2 = snd_config_iterator_first(uVar6);
          lVar3 = snd_config_iterator_next();
          while (lVar4 = snd_config_iterator_end(uVar6), lVar2 != lVar4) {
            uVar5 = snd_config_iterator_entry(lVar2);
            iVar1 = snd_config_get_id(uVar5,&local_28);
            if (-1 < iVar1) {
              pcVar7 = (char *)CONCAT44(iStack_24,local_28);
              iVar1 = strcmp(pcVar7,"comment");
              if (iVar1 != 0) {
                iVar1 = strcmp(pcVar7,"slave");
                if (iVar1 == 0) {
                  iVar1 = snd_config_get_string(uVar5,&local_38);
                  if (iVar1 < 0) {
                    iVar1 = snd_config_get_integer(uVar5,&local_40);
                    if (iVar1 < 0) {
                      pcVar7 = "Invalid value for %s";
                      uVar6 = CONCAT44(iStack_24,local_28);
                      uVar5 = 0x526;
LAB_00179b74:
                      (*(code *)snd_lib_error)
                                ("pcm_multi.c",uVar5,"_snd_pcm_multi_open",0,pcVar7,uVar6);
                      goto LAB_00179b80;
                    }
                    sprintf((char *)local_20,"%ld",local_40);
                    local_38 = local_20;
                  }
                  __s2 = local_38;
                  for (lVar2 = 0; (uint)lVar2 < uVar9; lVar2 = lVar2 + 1) {
                    iVar1 = strcmp(*(char **)((long)__ptr + lVar2 * 8),(char *)__s2);
                    if (iVar1 == 0) {
                      uVar10 = (uint)lVar2;
                    }
                  }
                }
                else {
                  iVar1 = strcmp(pcVar7,"channel");
                  if (iVar1 != 0) {
                    pcVar8 = "Unknown field %s";
                    uVar6 = 0x53a;
                    goto LAB_00179a68;
                  }
                  iVar1 = snd_config_get_integer(uVar5,&local_48);
                  if (iVar1 < 0) {
                    pcVar7 = "Invalid type for %s";
                    uVar5 = 0x535;
                    uVar6 = CONCAT44(iStack_24,local_28);
                    goto LAB_00179b74;
                  }
                }
              }
            }
            lVar4 = snd_config_iterator_next(lVar3);
            lVar2 = lVar3;
            lVar3 = lVar4;
          }
          pcVar7 = local_30;
          if ((int)uVar10 < 0 || uVar9 <= uVar10) {
            pcVar8 = "Invalid or missing sidx for channel %s";
            uVar6 = 0x53f;
          }
          else {
            if ((-1 < local_48) &&
               ((uint)local_48 < *(uint *)((long)__ptr_02 + (long)(int)uVar10 * 4))) {
              *(uint *)((long)__ptr_03 + local_50 * 4) = uVar10;
              *(uint *)((long)__ptr_04 + local_50 * 4) = (uint)local_48;
              goto LAB_00179ccc;
            }
            pcVar8 = "Invalid or missing schannel for channel %s";
            uVar6 = 0x545;
          }
        }
LAB_00179a68:
        iVar1 = -0x16;
        (*(code *)snd_lib_error)("pcm_multi.c",uVar6,"_snd_pcm_multi_open",0,pcVar8,pcVar7);
        goto LAB_00179b80;
      }
LAB_00179ccc:
      lVar3 = snd_config_iterator_next(lVar11);
      lVar2 = lVar11;
      lVar11 = lVar3;
    }
    pvVar14 = __ptr_01;
    for (puVar13 = __ptr_00; puVar13 != __ptr_00 + __nmemb; puVar13 = puVar13 + 1) {
      iVar1 = snd1_pcm_open_named_slave(pvVar14,0,param_3,*puVar13,param_5,param_6,param_4);
      if (iVar1 < 0) goto LAB_00179b80;
      snd_config_delete(*puVar13);
      *puVar13 = 0;
      pvVar14 = (void *)((long)pvVar14 + 8);
    }
    iVar1 = snd_pcm_multi_open(param_1,param_2,__nmemb,local_58 & 0xffffffff,__ptr_01,__ptr_02,
                               __nmemb_00,__ptr_03,__ptr_04,1);
    if (iVar1 < 0) goto LAB_00179b80;
  }
  for (lVar2 = 0; (uint)lVar2 < uVar9; lVar2 = lVar2 + 1) {
    if (__ptr_00[lVar2] != 0) {
      snd_config_delete();
    }
  }
  free(__ptr_00);
LAB_00179d38:
  free(__ptr_01);
  free(__ptr_02);
  free(__ptr_03);
  free(__ptr_04);
  free(__ptr);
  return iVar1;
}

