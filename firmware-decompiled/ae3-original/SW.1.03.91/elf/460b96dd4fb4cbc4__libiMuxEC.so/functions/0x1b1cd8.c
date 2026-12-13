// 功能：功能未能确认；可见对 plist_get_node_type、plist_get_data 的调用。
// rea decompile_all
// name: plist_dict_get_item
// address: 0x1b1cd8
// body: available
// range: 0x1b1cd8-0x1b1def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1dec to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 plist_dict_get_item(long param_1,char *param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  char *local_18;
  size_t local_10;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    plVar2 = (long *)plist_get_data(param_1);
    lVar5 = *plVar2;
    if (lVar5 != 0) {
      local_18 = param_2;
      local_10 = strlen(param_2);
      uVar3 = hash_table_lookup(lVar5,&local_18);
      return uVar3;
    }
    lVar5 = node_first_child(param_1);
    while (lVar5 != 0) {
      puVar4 = (undefined8 *)plist_get_data(lVar5);
      iVar1 = plist_get_node_type(lVar5);
      if (iVar1 != 8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PLIST_KEY == plist_get_node_type(current)","libplist/src/plist.c",0x21f,
                      "plist_dict_get_item");
      }
      if ((puVar4 != (undefined8 *)0x0) && (iVar1 = strcmp(param_2,(char *)*puVar4), iVar1 == 0)) {
        uVar3 = node_next_sibling(lVar5);
        return uVar3;
      }
      node_next_sibling(lVar5);
      lVar5 = node_next_sibling();
    }
  }
  return 0;
}

