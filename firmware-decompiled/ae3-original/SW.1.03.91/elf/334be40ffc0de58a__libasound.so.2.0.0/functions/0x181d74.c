// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: FUN_00181d74
// address: 0x181d74
// body: available
// range: 0x181d74-0x18238b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00181d74(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  char *pcVar9;
  char *local_230;
  undefined8 local_228;
  char *local_220;
  char *local_218;
  long local_210;
  long local_208;
  char acStack_200 [256];
  char *local_100 [32];
  
  local_220 = (char *)0x0;
  local_218 = (char *)0x0;
  local_210 = 0;
  local_208 = 0;
  iVar1 = snd_config_get_type(param_3);
  if (iVar1 != 0x400) {
    pcVar9 = "Invalid hook definition";
    uVar7 = 0x161;
LAB_00181ddc:
    (*(code *)snd_lib_error)("pcm_hooks.c",uVar7,"snd_pcm_hook_add_conf",0,pcVar9);
    return -0x16;
  }
  lVar2 = snd_config_iterator_first(param_3);
  lVar3 = snd_config_iterator_next();
  while (lVar4 = snd_config_iterator_end(param_3), lVar2 != lVar4) {
    lVar2 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(lVar2,local_100);
    pcVar9 = local_100[0];
    if (-1 < iVar1) {
      iVar1 = strcmp(local_100[0],"comment");
      if (iVar1 != 0) {
        iVar1 = strcmp(pcVar9,"type");
        if (iVar1 == 0) {
          local_210 = lVar2;
        }
        else {
          iVar1 = strcmp(pcVar9,"hook_args");
          if (iVar1 != 0) {
            (*(code *)snd_lib_error)
                      ("pcm_hooks.c",0x173,"snd_pcm_hook_add_conf",0,"Unknown field %s",pcVar9);
            return -0x16;
          }
          local_208 = lVar2;
        }
      }
    }
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  if (local_210 == 0) {
    pcVar9 = "type is not defined";
    uVar7 = 0x177;
    goto LAB_00181ddc;
  }
  iVar1 = snd_config_get_id(local_210,&local_228);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)("pcm_hooks.c",0x17c,"snd_pcm_hook_add_conf",0,"unable to get id");
    return iVar1;
  }
  iVar1 = snd_config_get_string(local_210,&local_230);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)
              ("pcm_hooks.c",0x181,"snd_pcm_hook_add_conf",0,"Invalid type for %s",local_228);
    return iVar1;
  }
  iVar1 = snd_config_search_definition(param_2,"pcm_hook_type",local_230,&local_210);
  if (-1 < iVar1) {
    iVar1 = snd_config_get_type(local_210);
    if (iVar1 != 0x400) {
      lVar2 = 0;
      pcVar5 = (code *)0x0;
      iVar1 = -0x16;
      (*(code *)snd_lib_error)
                ("pcm_hooks.c",0x187,"snd_pcm_hook_add_conf",0,
                 "Invalid type for PCM type %s definition",local_230);
      goto LAB_00182084;
    }
    lVar2 = snd_config_iterator_first(local_210);
    lVar3 = snd_config_iterator_next();
    while (lVar4 = snd_config_iterator_end(local_210), lVar2 != lVar4) {
      uVar7 = snd_config_iterator_entry(lVar2);
      iVar1 = snd_config_get_id(uVar7,local_100);
      pcVar9 = local_100[0];
      if ((-1 < iVar1) && (iVar1 = strcmp(local_100[0],"comment"), iVar1 != 0)) {
        iVar1 = strcmp(pcVar9,"lib");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_string(uVar7,&local_220);
          if (iVar1 < 0) {
            uVar7 = 0x195;
LAB_001821ec:
            (*(code *)snd_lib_error)
                      ("pcm_hooks.c",uVar7,"snd_pcm_hook_add_conf",0,"Invalid type for %s",
                       local_100[0]);
            goto LAB_001821f8;
          }
        }
        else {
          iVar1 = strcmp(pcVar9,"install");
          if (iVar1 != 0) {
            iVar1 = -0x16;
            (*(code *)snd_lib_error)
                      ("pcm_hooks.c",0x1a2,"snd_pcm_hook_add_conf",0,"Unknown field %s",pcVar9);
LAB_001821f8:
            lVar2 = 0;
            pcVar5 = (code *)0x0;
            goto LAB_00182084;
          }
          iVar1 = snd_config_get_string(uVar7,&local_218);
          if (iVar1 < 0) {
            uVar7 = 0x19d;
            goto LAB_001821ec;
          }
        }
      }
      lVar4 = snd_config_iterator_next(lVar3);
      lVar2 = lVar3;
      lVar3 = lVar4;
    }
  }
  if (local_218 == (char *)0x0) {
    local_218 = acStack_200;
    snprintf(local_218,0x100,"_snd_pcm_hook_%s_install",local_230);
  }
  lVar2 = snd_dlopen(local_220,2,local_100,0x100);
  if (lVar2 == 0) {
    pcVar9 = local_220;
    if (local_220 == (char *)0x0) {
      pcVar9 = "[builtin]";
    }
    pcVar5 = (code *)0x0;
    iVar1 = -2;
    (*(code *)snd_lib_error)
              ("pcm_hooks.c",0x1b0,"snd_pcm_hook_add_conf",0,"Cannot open shared library %s (%s)",
               pcVar9,local_100);
  }
  else {
    pcVar5 = (code *)snd_dlsym(lVar2,local_218,"_dlsym_pcm_001");
    if (pcVar5 == (code *)0x0) {
      pcVar9 = local_220;
      if (local_220 == (char *)0x0) {
        pcVar9 = "[builtin]";
      }
      (*(code *)snd_lib_error)
                ("pcm_hooks.c",0x1b4,"snd_pcm_hook_add_conf",0,"symbol %s is not defined inside %s",
                 local_218,pcVar9);
      iVar1 = -6;
      snd_dlclose(lVar2);
    }
    else {
      iVar1 = 0;
    }
  }
LAB_00182084:
  if (local_210 != 0) {
    snd_config_delete();
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((local_208 == 0) || (iVar1 = snd_config_get_string(local_208,&local_230), iVar1 < 0)) {
    iVar1 = (*pcVar5)(param_1,local_208);
  }
  else {
    iVar1 = snd_config_search_definition(param_2,"hook_args",local_230,&local_208);
    if (iVar1 < 0) {
      (*(code *)snd_lib_error)
                ("pcm_hooks.c",0x1c1,"snd_pcm_hook_add_conf",0,"unknown hook_args %s",local_230);
    }
    else {
      iVar1 = (*pcVar5)(param_1,local_208);
    }
    snd_config_delete(local_208);
  }
  if (-1 < iVar1) {
    lVar3 = *(long *)(param_1 + 0x1b0);
    plVar6 = malloc(0x18);
    if (plVar6 != (long *)0x0) {
      plVar8 = *(long **)(lVar3 + 0x48);
      *plVar6 = lVar2;
      *plVar8 = (long)(plVar6 + 1);
      plVar6[2] = (long)plVar8;
      plVar6[1] = lVar3 + 0x40;
      *(long **)(lVar3 + 0x48) = plVar6 + 1;
      return 0;
    }
    iVar1 = -0xc;
  }
  if (lVar2 == 0) {
    return iVar1;
  }
  snd_dlclose(lVar2);
  return iVar1;
}

