// 功能：功能未能确认；可见对 make_variable_value、check_selfref 的调用。
// rea decompile_all
// name: bind_variable_value
// address: 0x431e08
// body: available
// range: 0x431e08-0x431f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * bind_variable_value(undefined8 *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  uVar1 = *(uint *)(param_1 + 5);
  *(uint *)(param_1 + 5) = uVar1 & 0xffffefff;
  if (param_1[4] == 0) {
    pvVar3 = (void *)make_variable_value();
    if (((param_3 & 0x30) == 0x10) && (iVar2 = check_selfref(*param_1,pvVar3,0), iVar2 != 0)) {
      if (variable_context != 0) {
        internal_warning("%s: circular name reference");
        goto LAB_00431f04;
      }
      internal_error("%s: nameref variable self references not allowed",*param_1);
    }
    else {
LAB_00431f04:
      if (((param_3 >> 4 & 1) == 0) || (iVar2 = valid_nameref_value(pvVar3,0), iVar2 != 0)) {
        if ((void *)param_1[1] != (void *)0x0) {
          free((void *)param_1[1]);
        }
        param_1[1] = pvVar3;
        goto LAB_00431e74;
      }
    }
    free(pvVar3);
    if ((uVar1 & 0x1000) != 0) {
      *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 0x1000;
    }
    param_1 = (undefined8 *)0x0;
  }
  else {
    if ((param_3 & 1) == 0) {
      pvVar3 = param_2;
    }
    else {
      pvVar3 = (void *)make_variable_value();
    }
    (*(code *)param_1[4])(param_1,pvVar3,0xffffffffffffffff,0);
    if (pvVar3 != (void *)0x0 && pvVar3 != param_2) {
      free(pvVar3);
    }
LAB_00431e74:
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
      param_1[2] = 0;
    }
    if (mark_modified_vars != 0) {
      *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 1;
    }
    if ((*(uint *)(param_1 + 5) & 1) != 0) {
      array_needs_making = 1;
    }
  }
  return param_1;
}

