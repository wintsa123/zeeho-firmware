// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_get_id 的调用。
// rea decompile_all
// name: FUN_001574f8
// address: 0x1574f8
// body: available
// range: 0x1574f8-0x157a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001574f8(long *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined **ppuVar1;
  int iVar2;
  size_t sVar3;
  code *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  char *local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_30 = 0;
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  iVar2 = snd_config_get_type(param_4);
  if (iVar2 != 0x400) {
    local_20 = 0;
    snd_config_get_id(param_4);
    local_8 = (char *)0x0;
    snd_config_get_ascii(param_4);
    if (param_2 == (char *)0x0) {
      param_2 = "";
      pcVar10 = "";
    }
    else {
      pcVar10 = " ";
    }
    (*(code *)snd_lib_error)
              ("pcm.c",0x97c,"snd_pcm_open_conf",0,
               "Invalid type for PCM %s%sdefinition (id: %s, value: %s)",param_2,pcVar10,local_20,
               local_8);
    free(local_8);
    return -0x16;
  }
  iVar2 = snd_config_search(param_4,"type",&local_38);
  if (iVar2 < 0) {
    pcVar10 = "type is not defined";
    uVar9 = 0x982;
LAB_00157630:
    (*(code *)snd_lib_error)("pcm.c",uVar9,"snd_pcm_open_conf",0,pcVar10);
    return iVar2;
  }
  iVar2 = snd_config_get_id(local_38,&local_20);
  if (iVar2 < 0) {
    pcVar10 = "unable to get id";
    uVar9 = 0x987;
    goto LAB_00157630;
  }
  iVar2 = snd_config_get_string(local_38,&local_40);
  if (iVar2 < 0) {
    (*(code *)snd_lib_error)("pcm.c",0x98c,"snd_pcm_open_conf",0,"Invalid type for %s",local_20);
    return iVar2;
  }
  iVar2 = snd_config_search_definition(param_3,"pcm_type",local_40,&local_30);
  if (-1 < iVar2) {
    iVar2 = snd_config_get_type(local_30);
    if (iVar2 != 0x400) {
      pcVar12 = "Invalid type for PCM type %s definition";
      uVar9 = 0x992;
      pcVar10 = local_40;
LAB_00157830:
      iVar2 = -0x16;
      (*(code *)snd_lib_error)("pcm.c",uVar9,"snd_pcm_open_conf",0,pcVar12,pcVar10);
LAB_00157900:
      pcVar10 = (char *)0x0;
      pcVar12 = (char *)0x0;
      goto LAB_00157908;
    }
    lVar6 = snd_config_iterator_first(local_30);
    lVar7 = snd_config_iterator_next();
    while (lVar8 = snd_config_iterator_end(local_30), lVar6 != lVar8) {
      uVar9 = snd_config_iterator_entry(lVar6);
      iVar2 = snd_config_get_id(uVar9,&local_8);
      pcVar10 = local_8;
      if ((-1 < iVar2) && (iVar2 = strcmp(local_8,"comment"), iVar2 != 0)) {
        iVar2 = strcmp(pcVar10,"lib");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_string(uVar9,&local_18);
          if (iVar2 < 0) {
            uVar9 = 0x9a0;
LAB_001578f4:
            (*(code *)snd_lib_error)
                      ("pcm.c",uVar9,"snd_pcm_open_conf",0,"Invalid type for %s",local_8);
            goto LAB_00157900;
          }
        }
        else {
          iVar2 = strcmp(pcVar10,"open");
          if (iVar2 != 0) {
            pcVar12 = "Unknown field %s";
            uVar9 = 0x9ad;
            goto LAB_00157830;
          }
          iVar2 = snd_config_get_string(uVar9,&local_10);
          if (iVar2 < 0) {
            uVar9 = 0x9a8;
            goto LAB_001578f4;
          }
        }
      }
      lVar8 = snd_config_iterator_next(lVar7);
      lVar6 = lVar7;
      lVar7 = lVar8;
    }
  }
  pcVar10 = local_40;
  if (local_10 == (char *)0x0) {
    sVar3 = strlen(local_40);
    pcVar12 = malloc(sVar3 + 0x20);
    if (pcVar12 == (char *)0x0) {
      pcVar10 = (char *)0x0;
LAB_00157a50:
      iVar2 = -0xc;
      goto LAB_00157908;
    }
    local_10 = pcVar12;
    sprintf(pcVar12,"_snd_pcm_%s_open",pcVar10);
  }
  else {
    pcVar12 = (char *)0x0;
  }
  if (local_18 == (char *)0x0) {
    ppuVar11 = &PTR_DAT_001d58f0;
    do {
      ppuVar1 = ppuVar11 + -1;
      if (*ppuVar1 == (char *)0x0) {
        sVar3 = strlen(local_40);
        pcVar10 = malloc(sVar3 + 0x32);
        if (pcVar10 == (char *)0x0) goto LAB_00157a50;
        local_18 = pcVar10;
        sprintf(pcVar10,"%s/libasound_module_pcm_%s.so","/usr/lib/alsa-lib",local_40);
        goto LAB_00157744;
      }
      ppuVar11 = ppuVar11 + 1;
      iVar2 = strcmp(*ppuVar1,local_40);
    } while (iVar2 != 0);
  }
  pcVar10 = (char *)0x0;
LAB_00157744:
  pcVar4 = (code *)snd1_dlobj_cache_get(local_18,local_10,"_dlsym_pcm_001",1);
  if (pcVar4 == (code *)0x0) {
    iVar2 = -6;
    goto LAB_00157908;
  }
  iVar2 = (*pcVar4)(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 < 0) {
    snd1_dlobj_cache_put(pcVar4);
    goto LAB_00157908;
  }
  if (*(long *)*param_1 == 0) {
    *(long *)*param_1 = (long)pcVar4;
  }
  else {
    snd1_dlobj_cache_put(pcVar4);
  }
  iVar2 = snd_config_search(param_3,"defaults.pcm.compat",&local_28);
  if (iVar2 < 0) {
    pcVar5 = getenv("LIBASOUND_COMPAT");
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
LAB_00157a38:
      *(byte *)(*param_1 + 0x32) = *(byte *)(*param_1 + 0x32) | 2;
    }
  }
  else {
    iVar2 = snd_config_get_integer(local_28,&local_8);
    if ((-1 < iVar2) && (0 < (long)local_8)) goto LAB_00157a38;
  }
  iVar2 = snd_config_search(param_3,"defaults.pcm.minperiodtime",&local_28);
  if (-1 < iVar2) {
    snd_config_get_integer(local_28,*param_1 + 0x20);
  }
  iVar2 = 0;
LAB_00157908:
  if (local_30 != 0) {
    snd_config_delete();
  }
  free(pcVar12);
  free(pcVar10);
  return iVar2;
}

