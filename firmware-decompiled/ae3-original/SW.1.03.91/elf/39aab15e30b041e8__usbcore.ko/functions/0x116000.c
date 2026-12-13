// 功能：功能未能确认；可见对 _mcount、device_create_bin_file 的调用。
// rea decompile_all
// name: usb_create_sysfs_dev_files
// address: 0x116000
// body: available
// range: 0x116000-0x116063 inclusive
// range: 0x116068-0x1160db inclusive
// range: 0x1160e0-0x11611b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_create_sysfs_dev_files(long param_1)

{
  long lVar1;
  int iVar2;
  
  _mcount();
  iVar2 = device_create_bin_file(param_1 + 0x98,&PTR_s_descriptors_00126d78);
  if (iVar2 != 0) {
LAB_00116080:
    usb_remove_sysfs_dev_files(param_1);
    return iVar2;
  }
  if (*(undefined ***)(param_1 + 0xf0) == &usb_device_type) {
    lVar1 = param_1 + 0xa8;
    if (*(char *)(param_1 + 0x34c) != '\t') {
      iVar2 = sysfs_add_file_to_group(lVar1,&PTR_s_persist_00126d58,&power_group_name);
      if (iVar2 != 0) goto LAB_00116080;
      if (*(undefined ***)(param_1 + 0xf0) != &usb_device_type) {
        return 0;
      }
    }
    iVar2 = sysfs_merge_group(lVar1,&PTR_power_group_name_00126d30);
    if (*(char *)(param_1 + 0x484) < '\0') {
      iVar2 = sysfs_merge_group(lVar1,&PTR_power_group_name_00126d08);
    }
    if ((*(int *)(param_1 + 0x1c) == 5) && ((*(byte *)(param_1 + 0x484) >> 6 & 1) != 0)) {
      iVar2 = sysfs_merge_group(lVar1,&PTR_power_group_name_00126db0);
    }
    if (iVar2 != 0) goto LAB_00116080;
  }
  return 0;
}

