// 功能：功能未能确认；可见对 snd_config_get_integer、snd_ctl_elem_value_set_byte 的调用。
// rea decompile_all
// name: FUN_0040928c
// address: 0x40928c
// body: available
// range: 0x40928c-0x40935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040928c(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong local_8;
  
  uVar3 = FUN_00407e8c();
  if (((int)uVar3 == 0) && (param_3 - 4U < 2)) {
    iVar1 = snd_config_get_integer(param_4,&local_8);
    if ((iVar1 < 0) || (0xff < local_8)) {
      FUN_0040b060("restore_config_value2",0x4a1,param_8,"bad control.%d.value.%d content",param_7,
                   param_6);
      if (DAT_00423c20 == 0) {
        uVar3 = 0xffffffea;
      }
      else {
        uVar2 = 0;
        if (param_8 == 0) {
          uVar2 = 0xffffffea;
        }
        uVar3 = (ulong)uVar2;
      }
    }
    else {
      snd_ctl_elem_value_set_byte(param_5,param_6);
      uVar3 = 1;
    }
  }
  return uVar3;
}

