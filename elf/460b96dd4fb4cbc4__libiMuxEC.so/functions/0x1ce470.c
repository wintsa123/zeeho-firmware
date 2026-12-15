// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// rea decompile_all
// name: lockdownd_set_value
// address: 0x1ce470
// body: available
// range: 0x1ce470-0x1ce5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lockdownd_set_value(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  if (param_1 == 0 || param_4 == 0) {
    iVar2 = -1;
  }
  else {
    local_8 = 0;
    local_8 = plist_new_dict();
    FUN_001cd370(local_8,*(undefined8 *)(param_1 + 0x20));
    uVar1 = local_8;
    if (param_2 != 0) {
      uVar3 = plist_new_string(param_2);
      plist_dict_set_item(uVar1,"Domain",uVar3);
    }
    uVar1 = local_8;
    if (param_3 != 0) {
      uVar3 = plist_new_string(param_3);
      plist_dict_set_item(uVar1,"Key",uVar3);
    }
    uVar1 = local_8;
    uVar3 = plist_new_string("SetValue");
    plist_dict_set_item(uVar1,"Request",uVar3);
    plist_dict_set_item(local_8,"Value",param_4);
    iVar2 = lockdownd_send(param_1,local_8);
    plist_free(local_8);
    local_8 = 0;
    if ((iVar2 == 0) && (iVar2 = lockdownd_receive(param_1,&local_8), iVar2 == 0)) {
      iVar2 = FUN_001cd128(local_8,"SetValue");
      if (iVar2 == 0) {
        debug_info_real("lockdownd_set_value","src/lockdown.c",0x201,"success");
        plist_free(local_8);
      }
      else {
        plist_free(local_8);
      }
    }
  }
  return iVar2;
}

