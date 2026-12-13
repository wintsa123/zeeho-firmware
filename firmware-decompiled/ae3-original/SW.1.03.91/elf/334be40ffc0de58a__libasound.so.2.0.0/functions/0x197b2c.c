// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_search 的调用。
// rea decompile_all
// name: FUN_00197b2c
// address: 0x197b2c
// body: available
// range: 0x197b2c-0x197fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00197b2c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                undefined4 param_5)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *local_230;
  undefined8 local_228;
  long local_220;
  undefined8 local_218;
  undefined8 local_210;
  char *local_208;
  char acStack_200 [256];
  char *local_100 [32];
  
  local_220 = 0;
  local_210 = 0;
  local_208 = (char *)0x0;
  iVar1 = snd_config_get_type(param_4);
  if (iVar1 != 0x400) {
    if (param_2 == 0) {
      (*(code *)snd_lib_error)
                ("timer_query.c",0x33,"snd_timer_query_open_conf",0,
                 "Invalid type for TIMER definition");
    }
    else {
      (*(code *)snd_lib_error)
                ("timer_query.c",0x31,"snd_timer_query_open_conf",0,
                 "Invalid type for TIMER %s definition",param_2);
    }
    return -0x16;
  }
  iVar1 = snd_config_search(param_4,"type",&local_228);
  if (iVar1 < 0) {
    pcVar7 = "type is not defined";
    uVar6 = 0x38;
LAB_00197c38:
    (*(code *)snd_lib_error)("timer_query.c",uVar6,"snd_timer_query_open_conf",0,pcVar7);
    return iVar1;
  }
  iVar1 = snd_config_get_id(local_228,&local_218);
  if (iVar1 < 0) {
    pcVar7 = "unable to get id";
    uVar6 = 0x3d;
    goto LAB_00197c38;
  }
  iVar1 = snd_config_get_string(local_228,&local_230);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)
              ("timer_query.c",0x42,"snd_timer_query_open_conf",0,"Invalid type for %s",local_218);
    return iVar1;
  }
  iVar1 = snd_config_search_definition(param_3,"timer_query_type",local_230,&local_220);
  if (-1 < iVar1) {
    iVar1 = snd_config_get_type(local_220);
    if (iVar1 != 0x400) {
      lVar2 = 0;
      pcVar3 = (code *)0x0;
      iVar1 = -0x16;
      (*(code *)snd_lib_error)
                ("timer_query.c",0x48,"snd_timer_query_open_conf",0,
                 "Invalid type for TIMER type %s definition",local_230);
      goto LAB_00197ddc;
    }
    lVar2 = snd_config_iterator_first(local_220);
    lVar4 = snd_config_iterator_next();
    while (lVar5 = snd_config_iterator_end(local_220), lVar2 != lVar5) {
      uVar6 = snd_config_iterator_entry(lVar2);
      iVar1 = snd_config_get_id(uVar6,local_100);
      pcVar7 = local_100[0];
      if ((-1 < iVar1) && (iVar1 = strcmp(local_100[0],"comment"), iVar1 != 0)) {
        iVar1 = strcmp(pcVar7,"lib");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_string(uVar6,&local_210);
          if (iVar1 < 0) {
            uVar6 = 0x56;
LAB_00197ecc:
            (*(code *)snd_lib_error)
                      ("timer_query.c",uVar6,"snd_timer_query_open_conf",0,"Invalid type for %s",
                       local_100[0]);
LAB_00197ed8:
            lVar2 = 0;
            pcVar3 = (code *)0x0;
            goto LAB_00197ddc;
          }
        }
        else {
          iVar1 = strcmp(pcVar7,"open");
          if (iVar1 != 0) {
            iVar1 = -0x16;
            (*(code *)snd_lib_error)
                      ("timer_query.c",99,"snd_timer_query_open_conf",0,"Unknown field %s",pcVar7);
            goto LAB_00197ed8;
          }
          iVar1 = snd_config_get_string(uVar6,&local_208);
          if (iVar1 < 0) {
            uVar6 = 0x5e;
            goto LAB_00197ecc;
          }
        }
      }
      lVar5 = snd_config_iterator_next(lVar4);
      lVar2 = lVar4;
      lVar4 = lVar5;
    }
  }
  if (local_208 == (char *)0x0) {
    local_208 = acStack_200;
    snprintf(local_208,0x100,"_snd_timer_query_%s_open",local_230);
  }
  lVar2 = snd_dlopen(local_210,2,local_100,0x100);
  if (lVar2 == 0) {
    pcVar3 = (code *)0x0;
    iVar1 = -2;
    (*(code *)snd_lib_error)
              ("timer_query.c",0x74,"snd_timer_query_open_conf",0,
               "Cannot open shared library %s (%s)",local_210,local_100);
  }
  else {
    pcVar3 = (code *)snd_dlsym(lVar2,local_208,"_dlsym_timer_query_001");
    if (pcVar3 == (code *)0x0) {
      iVar1 = -6;
      (*(code *)snd_lib_error)
                ("timer_query.c",0x77,"snd_timer_query_open_conf",0,
                 "symbol %s is not defined inside %s",local_208,local_210);
      snd_dlclose(lVar2);
    }
    else {
      iVar1 = 0;
    }
  }
LAB_00197ddc:
  if (local_220 != 0) {
    snd_config_delete();
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (*pcVar3)(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 < 0) {
    snd_dlclose(lVar2);
    return iVar1;
  }
  *(long *)*param_1 = lVar2;
  return iVar1;
}

