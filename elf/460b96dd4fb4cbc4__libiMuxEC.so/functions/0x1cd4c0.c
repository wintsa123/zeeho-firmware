// 功能：功能未能确认；可见对 debug_info_real、plist_new_dict 的调用。
// rea decompile_all
// name: lockdownd_stop_session
// address: 0x1cd4c0
// body: available
// range: 0x1cd4c0-0x1cd687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cd59c) */
/* WARNING: Removing unreachable block (ram,0x001cd60c) */
/* WARNING: Removing unreachable block (ram,0x001cd5ac) */
/* WARNING: Removing unreachable block (ram,0x001cd5c0) */
/* WARNING: Removing unreachable block (ram,0x001cd5c8) */
/* WARNING: Removing unreachable block (ram,0x001cd5e8) */
/* WARNING: Removing unreachable block (ram,0x001cd5d0) */

undefined8 lockdownd_stop_session(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0) {
    uVar1 = 0xffffffff;
    debug_info_real("lockdownd_stop_session","src/lockdown.c",0x104,
                    "no session_id given, cannot stop session");
  }
  else {
    uVar1 = plist_new_dict();
    FUN_001cd370(uVar1,*(undefined8 *)(param_1 + 0x20));
    uVar2 = plist_new_string("StopSession");
    plist_dict_set_item(uVar1,"Request",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"SessionID",uVar2);
    debug_info_real("lockdownd_stop_session","src/lockdown.c",0x10f,"stopping session %s",param_2);
    lockdownd_send(param_1,uVar1);
    plist_free(uVar1);
    lockdownd_receive(param_1);
    uVar1 = 0xfffffffd;
    debug_info_real("lockdownd_stop_session","src/lockdown.c",0x119,"LOCKDOWN_E_PLIST_ERROR");
  }
  return uVar1;
}

