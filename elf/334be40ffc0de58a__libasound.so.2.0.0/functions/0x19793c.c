// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_timer_hw_open
// address: 0x19793c
// body: available
// range: 0x19793c-0x197b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_snd_timer_hw_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  char *__s1;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  local_38 = 1;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  lVar2 = snd_config_iterator_first(param_4);
  lVar3 = snd_config_iterator_next();
LAB_001979a0:
  lVar4 = snd_config_iterator_end(param_4);
  if (lVar2 == lVar4) {
    if (local_28 < 0) {
LAB_00197b24:
      uVar5 = 0xffffffea;
    }
    else {
      uVar5 = snd_timer_hw_open(param_1,param_2,local_38 & 0xffffffff,local_30 & 0xffffffff,local_28
                                ,local_20 & 0xffffffff,local_18 & 0xffffffff,param_5);
    }
    return uVar5;
  }
  uVar5 = snd_config_iterator_entry(lVar2);
  iVar1 = snd_config_get_id(uVar5,&local_8);
  if ((-1 < iVar1) && (iVar1 = _snd_conf_generic_id(local_8), __s1 = local_8, iVar1 == 0)) {
    iVar1 = strcmp(local_8,"class");
    if (iVar1 == 0) {
      puVar6 = &local_38;
    }
    else {
      iVar1 = strcmp(__s1,"sclass");
      if (iVar1 == 0) {
        puVar6 = &local_30;
      }
      else {
        iVar1 = strcmp(__s1,"card");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_integer(uVar5,&local_28);
          if (-1 < iVar1) goto LAB_00197a24;
          iVar1 = snd_config_get_string(uVar5,&local_10);
          if (iVar1 < 0) goto LAB_00197b24;
          uVar5 = snd_card_get_index(local_10);
          local_28 = (long)(int)uVar5;
          if (local_28 < 0) {
            return uVar5;
          }
          goto LAB_00197a24;
        }
        iVar1 = strcmp(__s1,"device");
        if (iVar1 == 0) {
          puVar6 = &local_20;
        }
        else {
          iVar1 = strcmp(__s1,"subdevice");
          if (iVar1 != 0) {
            (*(code *)snd_lib_error)
                      ("timer_hw.c",0x150,"_snd_timer_hw_open",0,"Unexpected field %s",__s1);
            goto LAB_00197b24;
          }
          puVar6 = &local_18;
        }
      }
    }
    uVar5 = snd_config_get_integer(uVar5,puVar6);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
LAB_00197a24:
  lVar4 = snd_config_iterator_next(lVar3);
  lVar2 = lVar3;
  lVar3 = lVar4;
  goto LAB_001979a0;
}

