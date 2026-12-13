// 功能：功能未能确认；可见对 __assert_fail、_dl_name_match_p 的调用。
// rea decompile_all
// name: _dl_map_object
// address: 0x107758
// body: available
// range: 0x107758-0x10810b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x107f58 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107fb0 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1080c0 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1080e4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108108 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not orig
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long _dl_map_object(long param_1,char *param_2,undefined4 param_3,int param_4,uint param_5,
                   ulong param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  long *__ptr;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long local_388;
  long local_380;
  long local_370;
  char local_359;
  long *local_358;
  undefined8 local_350;
  undefined1 auStack_348 [840];
  
  if ((long)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nsid >= 0","dl-load.c",0x767,"_dl_map_object");
  }
  if (DAT_0012c9b8 <= param_6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nsid < GL(dl_nns)","dl-load.c",0x768,"_dl_map_object");
  }
  for (lVar12 = (&_rtld_global)[param_6 * 0x13]; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x18)) {
    while ((*(byte *)(lVar12 + 0x315) >> 1 & 1) == 0 && (*(byte *)(lVar12 + 0x315) >> 5 & 1) == 0) {
      iVar5 = _dl_name_match_p(param_2,lVar12);
      if (iVar5 != 0) {
        return lVar12;
      }
      if (((*(byte *)(lVar12 + 0x315) & 1) != 0) || (*(long *)(lVar12 + 0xb0) == 0)) break;
      pcVar13 = (char *)(*(long *)(*(long *)(lVar12 + 0x68) + 8) +
                        *(long *)(*(long *)(lVar12 + 0xb0) + 8));
      iVar5 = strcmp(param_2,pcVar13);
      if (iVar5 == 0) {
        add_name_to_object_isra_4(*(undefined8 *)(lVar12 + 0x38),pcVar13);
        *(byte *)(lVar12 + 0x315) = *(byte *)(lVar12 + 0x315) | 1;
        return lVar12;
      }
      lVar12 = *(long *)(lVar12 + 0x18);
      if (lVar12 == 0) goto LAB_00107830;
    }
  }
LAB_00107830:
  uVar1 = _rtld_global_ro;
  uVar2 = param_5 & 0x10000000;
  if ((_rtld_global_ro >> 6 & 1) == 0) {
    if (DAT_0012bdd8 == 0) {
LAB_00107854:
      pcVar13 = (char *)0x0;
    }
    else {
      if (param_1 != 0) goto LAB_0010798c;
LAB_00107d88:
      uVar9 = 0;
      pcVar13 = (char *)0x0;
      local_370 = DAT_0012bdd0;
      do {
        if (*(code **)(local_370 + 8) != (code *)0x0) {
          pcVar6 = (char *)(**(code **)(local_370 + 8))(param_2,param_1 + uVar9 * 0x10 + 0x468,1);
          if (pcVar6 == (char *)0x0) {
            param_2 = (char *)0x0;
            goto LAB_00107b28;
          }
          if (pcVar6 != param_2) {
            iVar5 = strcmp(param_2,pcVar6);
            if (iVar5 != 0) {
              if ((_rtld_global_ro >> 6 & 1) != 0) {
                _dl_debug_printf("audit changed filename %s -> %s\n",param_2,pcVar6);
              }
              if (pcVar13 == (char *)0x0) {
                pcVar13 = param_2;
              }
            }
            param_2 = pcVar6;
          }
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        local_370 = *(long *)(local_370 + 0x40);
      } while (uVar1 < DAT_0012bdd8);
    }
    local_359 = '\0';
    pcVar6 = strchr(param_2,0x2f);
    if (pcVar6 != (char *)0x0) {
      if (param_1 == 0) {
LAB_00107960:
        local_358 = (long *)strdup(param_2);
        if (local_358 != (long *)0x0) {
          lVar12 = (&_rtld_global)[param_6 * 0x13];
LAB_0010788c:
          iVar5 = open_verify_constprop_7(local_358,auStack_348,lVar12,0,param_5,&local_359,1);
          if (iVar5 != -1) {
            if (uVar2 != 0) {
              param_1 = 0;
            }
            goto LAB_001078c0;
          }
          free(local_358);
        }
      }
      else {
LAB_00107870:
        local_358 = (long *)expand_dynamic_string_token(param_1,param_2,0);
        lVar12 = param_1;
        if (local_358 != (long *)0x0) goto LAB_0010788c;
      }
LAB_00107b28:
      if (uVar2 != 0) {
        param_1 = 0;
      }
      goto LAB_00107aa8;
    }
LAB_001079b0:
    uVar1 = _rtld_global_ro;
    sVar7 = strlen(param_2);
    local_380 = sVar7 + 1;
    if ((uVar1 & 1) != 0) {
LAB_00107bd0:
      _dl_debug_printf("find library=%s [%lu]; searching\n",param_2,param_6);
    }
    lVar12 = _rtld_global;
    if (param_1 == 0) goto LAB_00107cd4;
    if (*(long *)(param_1 + 0x128) == 0) {
      local_388 = _rtld_global;
      bVar3 = false;
      lVar11 = param_1;
      do {
        if ((*(long *)(lVar11 + 0x318) != -1) &&
           ((*(long *)(lVar11 + 0x318) != 0 ||
            (cVar4 = cache_rpath_part_6(lVar11,lVar11 + 0x318,0xf,"RPATH"), cVar4 != '\0')))) {
          iVar5 = open_path(param_2,local_380,param_5,lVar11 + 0x318,&local_358,auStack_348,param_1,
                            4,&local_359);
          if (iVar5 != -1) goto LAB_00107a84;
          bVar3 = (bool)(bVar3 | lVar12 == lVar11);
        }
        lVar11 = *(long *)(lVar11 + 0x2d8);
      } while (lVar11 != 0);
      if (bVar3) goto joined_r0x00108014;
      goto LAB_00107cdc;
    }
joined_r0x00108014:
    if (env_path_list != -1) goto LAB_001079f4;
LAB_00107a38:
    if ((*(long *)(param_1 + 0x3a8) != -1) &&
       ((puVar8 = (undefined8 *)(param_1 + 0x3a8), *(long *)(param_1 + 0x3a8) != 0 ||
        (cVar4 = cache_rpath_part_6(param_1,puVar8,0x1d,"RUNPATH"), cVar4 != '\0')))) {
      uVar10 = 4;
      lVar12 = param_1;
LAB_00107a68:
      iVar5 = open_path(param_2,local_380,param_5,puVar8,&local_358,auStack_348,lVar12,uVar10,
                        &local_359);
LAB_00107a7c:
      if (iVar5 != -1) goto LAB_00107a84;
    }
LAB_00107b60:
    local_358 = (long *)0x0;
    if (((((param_5 >> 0x1a & 1) == 0) || (__libc_enable_secure == 0)) && (DAT_0012bce8 == 0)) &&
       (__ptr = (long *)_dl_load_cache_lookup(param_2), __ptr != (long *)0x0)) {
      lVar12 = param_1;
      if (param_1 == 0) {
        if (_rtld_global == 0) {
          if ((DAT_0012ce24 >> 0xb & 1) != 0) goto LAB_00108024;
LAB_00107fc8:
          lVar12 = (&_rtld_global)[param_6 * 0x13];
          goto LAB_00107b94;
        }
        if ((*(uint *)(_rtld_global + 0x3d4) >> 0xb & 1) == 0) goto LAB_00107fc8;
LAB_00108024:
        if ((((int)*__ptr != 0x62696c2f) || (*(char *)((long)__ptr + 4) != '/')) &&
           ((*__ptr != 0x62696c2f7273752f || ((char)__ptr[1] != '/')))) {
          if (param_1 != 0) goto LAB_00107b94;
          goto LAB_00107fc8;
        }
      }
      else {
        if ((*(uint *)(param_1 + 0x3d4) >> 0xb & 1) != 0) goto LAB_00108024;
LAB_00107b94:
        iVar5 = open_verify_constprop_7(__ptr,auStack_348,lVar12,8,param_5,&local_359,0);
        if (iVar5 != -1) {
          local_358 = __ptr;
          goto LAB_00107a84;
        }
      }
      free(__ptr);
    }
    lVar12 = param_1;
    if (((param_1 == 0) && (lVar12 = (&_rtld_global)[param_6 * 0x13], lVar12 == 0)) ||
       ((*(uint *)(lVar12 + 0x3d4) >> 0xb & 1) == 0)) {
      iVar5 = -1;
      if (rtld_search_dirs != -1) {
        iVar5 = open_path(param_2,local_380,param_5,&rtld_search_dirs,&local_358,auStack_348,lVar12,
                          0x40,&local_359);
      }
    }
    else {
      iVar5 = -1;
    }
  }
  else {
    if (param_1 != 0) {
      pcVar6 = *(char **)(param_1 + 8);
      pcVar13 = "\nfile=%s [%lu];  dynamically loaded by %s [%lu]\n";
      if ((param_5 & 0x10000000) == 0) {
        pcVar13 = "\nfile=%s [%lu];  needed by %s [%lu]\n";
      }
      if (*pcVar6 == '\0') {
        pcVar6 = "<main program>";
        if ((char *)*_dl_argv != (char *)0x0) {
          pcVar6 = (char *)*_dl_argv;
        }
      }
      _dl_debug_printf(pcVar13,param_2,param_6,pcVar6,*(undefined8 *)(param_1 + 0x30));
      if (DAT_0012bdd8 == 0) goto LAB_00107854;
LAB_0010798c:
      if ((*(byte *)(param_1 + 0x315) >> 3 & 1) == 0) goto LAB_00107d88;
      local_359 = '\0';
      pcVar13 = (char *)0x0;
      pcVar6 = strchr(param_2,0x2f);
      if (pcVar6 != (char *)0x0) goto LAB_00107870;
      goto LAB_001079b0;
    }
    if (DAT_0012bdd8 != 0) goto LAB_00107d88;
    local_359 = '\0';
    pcVar13 = strchr(param_2,0x2f);
    if (pcVar13 != (char *)0x0) {
      pcVar13 = (char *)0x0;
      goto LAB_00107960;
    }
    sVar7 = strlen(param_2);
    local_380 = sVar7 + 1;
    if ((uVar1 & 1) != 0) {
      pcVar13 = (char *)0x0;
      goto LAB_00107bd0;
    }
    pcVar13 = (char *)0x0;
LAB_00107cd4:
    local_388 = _rtld_global;
LAB_00107cdc:
    if ((((local_388 == 0) || ((*(byte *)(local_388 + 0x314) & 3) == 2)) ||
        (*(long *)(local_388 + 0x318) == -1)) ||
       ((lVar12 = local_388 + 0x318, *(long *)(local_388 + 0x318) == 0 &&
        (cVar4 = cache_rpath_part_6(local_388,lVar12,0xf,"RPATH"), cVar4 == '\0')))) {
LAB_00107d4c:
      if (env_path_list != -1) {
        if (param_1 == 0) {
          uVar10 = 2;
          puVar8 = &env_path_list;
          lVar12 = _rtld_global;
          goto LAB_00107a68;
        }
LAB_001079f4:
        iVar5 = open_path(param_2,local_380,param_5,&env_path_list,&local_358,auStack_348,param_1,2,
                          &local_359);
        if (param_1 != 0 && iVar5 == -1) goto LAB_00107a38;
        goto LAB_00107a7c;
      }
      if (param_1 != 0) goto LAB_00107a38;
      goto LAB_00107b60;
    }
    if (param_1 != 0) {
      local_388 = param_1;
    }
    iVar5 = open_path(param_2,local_380,param_5,lVar12,&local_358,auStack_348,local_388,4,&local_359
                     );
    if (iVar5 == -1) goto LAB_00107d4c;
  }
LAB_00107a84:
  if ((_rtld_global_ro & 1) != 0) {
    _dl_debug_printf("\n");
  }
  if (uVar2 != 0) {
    param_1 = 0;
  }
  if (iVar5 != -1) {
LAB_001078c0:
    local_350 = __libc_stack_end;
    lVar12 = _dl_map_object_from_fd
                       (param_2,pcVar13,iVar5,auStack_348,local_358,param_1,param_3,param_5,
                        &local_350,param_6);
    return lVar12;
  }
LAB_00107aa8:
  if ((param_4 == 0) || ((_rtld_global_ro >> 0xb & 1) != 0)) {
    if (local_359 == '\0') {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(rtld_errno,param_2,0,"cannot open shared object file");
    }
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,param_2,0,"wrong ELF class: ELFCLASS32");
  }
  pcVar13 = strdup(param_2);
  if ((pcVar13 == (char *)0x0) ||
     (lVar12 = _dl_new_object(pcVar13,param_2,param_3,param_1,param_5,param_6), lVar12 == 0)) {
    free(pcVar13);
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,param_2,0,"cannot create shared object descriptor");
  }
  *(undefined4 *)(lVar12 + 0x2ec) = 1;
  *(undefined1 **)(lVar12 + 0x308) = &dummy_bucket_12072;
  *(byte *)(lVar12 + 0x314) = *(byte *)(lVar12 + 0x314) | 4;
  *(byte *)(lVar12 + 0x315) = *(byte *)(lVar12 + 0x315) | 2;
  _dl_add_to_namespace_list(lVar12,param_6);
  return lVar12;
}

