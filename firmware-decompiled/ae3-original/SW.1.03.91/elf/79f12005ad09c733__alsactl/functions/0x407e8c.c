// 功能：功能未能确认；可见对 snd_ctl_elem_value_set_boolean、snd_ctl_elem_value_set_integer 的调用。
// rea decompile_all
// name: FUN_00407e8c
// address: 0x407e8c
// body: available
// range: 0x407e8c-0x407fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00407e8c(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  long local_8;
  
  switch(param_3) {
  case 1:
    iVar1 = FUN_0040740c(param_4,param_7);
    local_8 = (long)iVar1;
    if (-1 < local_8) {
      snd_ctl_elem_value_set_boolean(param_5,param_6);
      return 1;
    }
    break;
  case 2:
    iVar1 = FUN_00407388(param_4,&local_8,param_7);
    if (iVar1 == 0) {
      snd_ctl_elem_value_set_integer(param_5,param_6,local_8);
      return 1;
    }
    break;
  case 3:
    iVar1 = FUN_00407520(param_4,param_1,param_2,param_7);
    local_8 = (long)iVar1;
    if (-1 < local_8) {
      snd_ctl_elem_value_set_enumerated(param_5,param_6,iVar1);
      return 1;
    }
    break;
  case 4:
  case 5:
    break;
  case 6:
    while( true ) {
      iVar1 = snd_config_get_integer64(param_4,&local_8);
      if (-1 < iVar1) break;
      if (DAT_00423c20 == 0) {
        return 0;
      }
      if (param_7 == 0) {
        return 0;
      }
      iVar1 = snd_config_get_type(param_4);
      if (iVar1 != 0x400) {
        return 0;
      }
      snd_config_iterator_first(param_4);
      param_4 = snd_config_iterator_entry();
    }
    if (iVar1 == 0) {
      snd_ctl_elem_value_set_integer64(param_5,param_6,local_8);
      return 1;
    }
    break;
  default:
    FUN_0040b060("restore_config_value",0x48b,param_7,"Unknow control type: %d",param_3);
    return 0xffffffea;
  }
  return 0;
}

