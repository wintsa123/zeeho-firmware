// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_rawmidi_hw_open
// address: 0x19a9ac
// body: available
// range: 0x19a9ac-0x19ab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_snd_rawmidi_hw_open
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined4 param_6)

{
  char *__s1;
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  long lVar6;
  long local_28;
  ulong local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  local_28 = -1;
  local_20 = 0;
  local_18 = 0xffffffffffffffff;
  lVar2 = snd_config_iterator_first(param_5);
  lVar3 = snd_config_iterator_next();
  while (lVar6 = lVar3, lVar3 = snd_config_iterator_end(param_5), lVar2 != lVar3) {
    uVar4 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(uVar4,&local_8);
    if ((-1 < iVar1) && (iVar1 = _snd_conf_generic_id(local_8), __s1 = local_8, iVar1 == 0)) {
      iVar1 = strcmp(local_8,"card");
      if (iVar1 == 0) {
        iVar1 = snd_config_get_integer(uVar4,&local_28);
        if (iVar1 < 0) {
          iVar1 = snd_config_get_string(uVar4,&local_10);
          if (iVar1 < 0) goto LAB_0019ab28;
          uVar4 = snd_card_get_index(local_10);
          local_28 = (long)(int)uVar4;
          if (local_28 < 0) {
            return uVar4;
          }
        }
      }
      else {
        iVar1 = strcmp(__s1,"device");
        if (iVar1 == 0) {
          puVar5 = &local_20;
        }
        else {
          iVar1 = strcmp(__s1,"subdevice");
          if (iVar1 != 0) goto LAB_0019ab28;
          puVar5 = &local_18;
        }
        uVar4 = snd_config_get_integer(uVar4,puVar5);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
    }
    lVar3 = snd_config_iterator_next(lVar6);
    lVar2 = lVar6;
  }
  if (local_28 < 0) {
LAB_0019ab28:
    uVar4 = 0xffffffea;
  }
  else {
    uVar4 = snd_rawmidi_hw_open(param_1,param_2,param_3,local_28,local_20 & 0xffffffff,
                                local_18 & 0xffffffff,param_6);
  }
  return uVar4;
}

