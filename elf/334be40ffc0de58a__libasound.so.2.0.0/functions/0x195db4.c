// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_search 的调用。
// rea decompile_all
// name: FUN_00195db4
// address: 0x195db4
// body: available
// range: 0x195db4-0x196253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00195db4(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5
                )

{
  int iVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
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
                ("timer.c",0x5e,"snd_timer_open_conf",0,"Invalid type for TIMER definition");
    }
    else {
      (*(code *)snd_lib_error)
                ("timer.c",0x5c,"snd_timer_open_conf",0,"Invalid type for TIMER %s definition",
                 param_2);
    }
    return -0x16;
  }
  iVar1 = snd_config_search(param_4,"type",&local_228);
  if (iVar1 < 0) {
    pcVar8 = "type is not defined";
    uVar7 = 99;
LAB_00195ec0:
    (*(code *)snd_lib_error)("timer.c",uVar7,"snd_timer_open_conf",0,pcVar8);
    return iVar1;
  }
  iVar1 = snd_config_get_id(local_228,&local_218);
  if (iVar1 < 0) {
    pcVar8 = "unable to get id";
    uVar7 = 0x68;
    goto LAB_00195ec0;
  }
  iVar1 = snd_config_get_string(local_228,&local_230);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)("timer.c",0x6d,"snd_timer_open_conf",0,"Invalid type for %s",local_218)
    ;
    return iVar1;
  }
  iVar1 = snd_config_search_definition(param_3,"timer_type",local_230,&local_220);
  if (-1 < iVar1) {
    iVar2 = snd_config_get_type(local_220);
    if (iVar2 != 0x400) {
      pcVar8 = "Invalid type for TIMER type %s definition";
      uVar7 = 0x73;
LAB_00196050:
      (*(code *)snd_lib_error)("timer.c",uVar7,"snd_timer_open_conf",0,pcVar8,local_230);
LAB_0019605c:
      lVar3 = 0;
      pcVar4 = (code *)0x0;
      goto LAB_00196064;
    }
    lVar3 = snd_config_iterator_first(local_220);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(local_220), lVar3 != lVar6) {
      uVar7 = snd_config_iterator_entry(lVar3);
      iVar1 = snd_config_get_id(uVar7,local_100);
      pcVar8 = local_100[0];
      if ((-1 < iVar1) && (iVar1 = strcmp(local_100[0],"comment"), iVar1 != 0)) {
        iVar1 = strcmp(pcVar8,"lib");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_string(uVar7,&local_210);
          if (iVar1 < 0) {
            pcVar8 = "Invalid type for %s";
            uVar7 = 0x80;
            local_230 = local_100[0];
            goto LAB_00196050;
          }
        }
        else {
          iVar1 = strcmp(pcVar8,"open");
          if (iVar1 != 0) {
            iVar1 = -0x16;
            (*(code *)snd_lib_error)
                      ("timer.c",0x8d,"snd_timer_open_conf",0,"Unknown field %s",pcVar8);
            goto LAB_0019605c;
          }
          iVar1 = snd_config_get_string(uVar7,&local_208);
          if (iVar1 < 0) {
            pcVar8 = "Invalid type for %s";
            uVar7 = 0x88;
            local_230 = local_100[0];
            goto LAB_00196050;
          }
        }
      }
      lVar6 = snd_config_iterator_next(lVar5);
      lVar3 = lVar5;
      lVar5 = lVar6;
    }
  }
  if (local_208 == (char *)0x0) {
    local_208 = acStack_200;
    snprintf(local_208,0x100,"_snd_timer_%s_open",local_230);
  }
  lVar3 = snd_dlopen(local_210,2,local_100,0x100);
  if (lVar3 == 0) {
    pcVar4 = (code *)0x0;
    iVar1 = -2;
    (*(code *)snd_lib_error)
              ("timer.c",0x9e,"snd_timer_open_conf",0,"Cannot open shared library %s (%s)",local_210
               ,local_100);
  }
  else {
    pcVar4 = (code *)snd_dlsym(lVar3,local_208,"_dlsym_timer_001");
    if (pcVar4 == (code *)0x0) {
      iVar1 = -6;
      (*(code *)snd_lib_error)
                ("timer.c",0xa1,"snd_timer_open_conf",0,"symbol %s is not defined inside %s",
                 local_208,local_210);
      snd_dlclose(lVar3);
    }
    else {
      iVar1 = 0;
    }
  }
LAB_00196064:
  if (local_220 != 0) {
    snd_config_delete();
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (*pcVar4)(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 < 0) {
    snd_dlclose(lVar3);
    return iVar1;
  }
  *(long *)(*param_1 + 8) = lVar3;
  return iVar1;
}

