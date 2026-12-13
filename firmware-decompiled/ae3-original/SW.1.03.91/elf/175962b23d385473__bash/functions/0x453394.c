// 功能：查找 or_make_array_variable。
// rea decompile_all
// name: find_or_make_array_variable
// address: 0x453394
// body: available
// range: 0x453394-0x4534f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45345c to 0x433388 make_new_assoc_variable (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4534a8 to 0x4332f0 make_new_array_variable (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4534f0 to 0x452f74 convert_var_to_array (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long find_or_make_array_variable(undefined8 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = find_variable();
  if (lVar3 == 0) {
    lVar3 = find_variable_last_nameref(param_1,1);
    if (lVar3 == 0) {
      if ((param_2 >> 1 & 1) == 0) {
LAB_00453498:
        lVar3 = make_new_array_variable(param_1);
        return lVar3;
      }
LAB_0045344c:
      lVar3 = make_new_assoc_variable(param_1);
      return lVar3;
    }
    if ((*(uint *)(lVar3 + 0x28) & 0x1800) == 0x1800) {
      internal_warning("%s: removing nameref attribute",param_1);
      *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) & 0xfffff7ff;
    }
    if ((*(uint *)(lVar3 + 0x28) >> 0xb & 1) != 0) {
      iVar2 = valid_nameref_value(*(undefined8 *)(lVar3 + 8),2);
      if (iVar2 == 0) {
        sh_invalidid(*(undefined8 *)(lVar3 + 8));
        return 0;
      }
      if ((param_2 >> 1 & 1) == 0) {
        lVar3 = make_new_array_variable(*(undefined8 *)(lVar3 + 8));
        if (lVar3 == 0) goto LAB_00453498;
      }
      else {
        lVar3 = make_new_assoc_variable();
        if (lVar3 == 0) goto LAB_0045344c;
      }
    }
  }
  uVar1 = *(uint *)(lVar3 + 0x28);
  if (((param_2 & 1) == 0) || ((uVar1 & 0x4002) == 0)) {
    if (((param_2 >> 1 & 1) == 0) || ((uVar1 >> 2 & 1) == 0)) {
      if ((uVar1 & 0x44) == 0) {
        lVar3 = convert_var_to_array(lVar3);
        return lVar3;
      }
      return lVar3;
    }
    last_command_exit_value = 1;
    report_error("%s: cannot convert indexed to associative array",param_1);
  }
  else if ((uVar1 >> 1 & 1) != 0) {
    err_readonly(param_1);
  }
  return 0;
}

