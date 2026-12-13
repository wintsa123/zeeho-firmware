// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_get_integer64 的调用。
// rea decompile_all
// name: FUN_00407520
// address: 0x407520
// body: available
// range: 0x407520-0x40766f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407520(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *__s2;
  int local_8;
  undefined4 uStack_4;
  
  iVar1 = snd_config_get_type();
  if (iVar1 == 1) {
    snd_config_get_integer64(param_1,&local_8);
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 == 3) {
        snd_config_get_string(param_1,&local_8);
        iVar2 = snd_ctl_elem_info_get_items(param_3);
        for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
          snd_ctl_elem_info_set_item(param_3,iVar1);
          iVar3 = snd_ctl_elem_info(param_2,param_3);
          if (iVar3 < 0) {
            uVar4 = snd_strerror();
            FUN_0040af80("config_enumerated",0x2e8,"snd_ctl_elem_info: %s",uVar4);
            return iVar3;
          }
          __s1 = (char *)CONCAT44(uStack_4,local_8);
          __s2 = (char *)snd_ctl_elem_info_get_item_name(param_3);
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            return iVar1;
          }
        }
      }
      else if (((iVar1 == 0x400) && (DAT_00423c20 != 0)) && (param_4 != 0)) {
        snd_config_iterator_first(param_1);
        uVar4 = snd_config_iterator_entry();
        iVar1 = FUN_00407520(uVar4,param_2,param_3,1);
        return iVar1;
      }
      return -1;
    }
    snd_config_get_integer(param_1,&local_8);
  }
  return local_8;
}

