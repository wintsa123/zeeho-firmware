// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// rea decompile_all
// name: lockdownd_query_type
// address: 0x1cda80
// body: available
// range: 0x1cda80-0x1cdc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lockdownd_query_type(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    uVar2 = plist_new_dict();
    FUN_001cd370(uVar2,*(undefined8 *)(param_1 + 0x20));
    uVar3 = plist_new_string("QueryType");
    plist_dict_set_item(uVar2,"Request",uVar3);
    debug_info_real("lockdownd_query_type","src/lockdown.c",0x185,"called");
    lockdownd_send(param_1,uVar2);
    plist_free(uVar2);
    iVar1 = lockdownd_receive(param_1);
    if (iVar1 == 0) {
      lVar4 = plist_dict_get_item(0,&LAB_00307b80);
      if ((lVar4 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 3)) {
        debug_info_real("lockdownd_query_type","src/lockdown.c",0x19e,
                        "hmm. QueryType response does not contain a type?!");
        iVar1 = -0x100;
        debug_plist_real("lockdownd_query_type","src/lockdown.c",0x19f,0);
      }
      else {
        plist_get_string_val(lVar4);
        debug_info_real("lockdownd_query_type","src/lockdown.c",0x195,"success with type %s",0);
        iVar1 = 0;
        if (param_2 == (undefined8 *)0x0) {
          free((void *)0x0);
        }
        else {
          *param_2 = 0;
        }
      }
      plist_free(0);
      return iVar1;
    }
  }
  return iVar1;
}

