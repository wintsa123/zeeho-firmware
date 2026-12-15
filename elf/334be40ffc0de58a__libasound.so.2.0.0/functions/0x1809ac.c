// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_search 的调用。
// rea decompile_all
// name: FUN_001809ac
// address: 0x1809ac
// body: available
// range: 0x1809ac-0x180de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001809ac(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  long lVar9;
  char *local_230;
  undefined8 local_228;
  char *local_220;
  char *local_218;
  undefined8 local_210;
  long local_208;
  char acStack_200 [256];
  char *local_100 [32];
  
  lVar2 = *(long *)(param_1 + 0x1b0);
  local_228 = 0;
  local_220 = (char *)0x0;
  local_218 = (char *)0x0;
  local_208 = 0;
  iVar1 = snd_config_get_type(param_4);
  if (iVar1 == 0x400) {
    iVar1 = snd_config_search(param_4,"type",&local_210);
    if (iVar1 < 0) {
      pcVar7 = "type is not defined";
      uVar5 = 0x272;
LAB_00180a84:
      (*(code *)snd_lib_error)("pcm_meter.c",uVar5,"snd_pcm_meter_add_scope_conf",0,pcVar7);
      goto LAB_00180a90;
    }
    iVar1 = snd_config_get_id(local_210,&local_230);
    if (iVar1 < 0) {
      pcVar7 = "unable to get id";
      uVar5 = 0x277;
      goto LAB_00180a84;
    }
    iVar1 = snd_config_get_string(local_210,&local_218);
    if (iVar1 < 0) {
      uVar5 = 0x27c;
LAB_00180b1c:
      (*(code *)snd_lib_error)
                ("pcm_meter.c",uVar5,"snd_pcm_meter_add_scope_conf",0,"Invalid type for %s",
                 local_230);
      goto LAB_00180a90;
    }
    iVar1 = snd_config_search_definition(param_3,"pcm_scope_type",local_218,&local_208);
    if (-1 < iVar1) {
      lVar9 = snd_config_iterator_first(local_208);
      lVar3 = snd_config_iterator_next();
      while (lVar4 = snd_config_iterator_end(local_208), lVar9 != lVar4) {
        uVar5 = snd_config_iterator_entry(lVar9);
        iVar1 = snd_config_get_id(uVar5,local_100);
        pcVar7 = local_100[0];
        if (-1 < iVar1) {
          iVar1 = strcmp(local_100[0],"comment");
          if (iVar1 != 0) {
            iVar1 = strcmp(pcVar7,"lib");
            if (iVar1 == 0) {
              iVar1 = snd_config_get_string(uVar5,&local_228);
              if (iVar1 < 0) {
                uVar5 = 0x28b;
                local_230 = local_100[0];
                goto LAB_00180b1c;
              }
            }
            else {
              iVar1 = strcmp(pcVar7,"open");
              if (iVar1 != 0) {
                pcVar6 = "Unknown field %s";
                uVar5 = 0x298;
                goto LAB_00180a2c;
              }
              iVar1 = snd_config_get_string(uVar5,&local_220);
              if (iVar1 < 0) {
                uVar5 = 0x293;
                local_230 = local_100[0];
                goto LAB_00180b1c;
              }
            }
          }
        }
        lVar4 = snd_config_iterator_next(lVar3);
        lVar9 = lVar3;
        lVar3 = lVar4;
      }
    }
    if (local_220 == (char *)0x0) {
      local_220 = acStack_200;
      snprintf(local_220,0x100,"_snd_pcm_scope_%s_open",local_218);
    }
    lVar9 = snd_dlopen(local_228,2,local_100,0x100);
    if (lVar9 != 0) {
      pcVar8 = (code *)dlsym(lVar9,local_220);
      if (pcVar8 == (code *)0x0) {
        iVar1 = -6;
        (*(code *)snd_lib_error)
                  ("pcm_meter.c",0x2a8,"snd_pcm_meter_add_scope_conf",0,
                   "symbol %s is not defined inside %s",local_220,local_228);
        snd_dlclose(lVar9);
      }
      else {
        iVar1 = 0;
      }
      goto LAB_00180be0;
    }
    iVar1 = -2;
    (*(code *)snd_lib_error)
              ("pcm_meter.c",0x2a5,"snd_pcm_meter_add_scope_conf",0,
               "Cannot open shared library %s (%s)",local_228,local_100);
  }
  else {
    pcVar6 = "Invalid type for scope %s";
    uVar5 = 0x26c;
    pcVar7 = local_218;
LAB_00180a2c:
    iVar1 = -0x16;
    (*(code *)snd_lib_error)("pcm_meter.c",uVar5,"snd_pcm_meter_add_scope_conf",0,pcVar6,pcVar7);
LAB_00180a90:
    lVar9 = 0;
  }
  pcVar8 = (code *)0x0;
LAB_00180be0:
  if (local_208 != 0) {
    snd_config_delete();
  }
  if (iVar1 == 0) {
    iVar1 = (*pcVar8)(param_1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      snd_dlclose(lVar9);
    }
    else {
      *(long *)(lVar2 + 0x100) = lVar9;
    }
  }
  return iVar1;
}

