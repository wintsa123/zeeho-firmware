// 功能：功能未能确认；可见对 _mcount、of_property_read_variable_u8_array 的调用。
// rea decompile_all
// name: kbase_gpuprops_update_l2_features
// address: 0x10b3a8
// body: available
// range: 0x10b3a8-0x10b3db inclusive
// range: 0x10b3e0-0x10b4a3 inclusive
// range: 0x10b4a8-0x10b4d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_gpuprops_update_l2_features(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  
  _mcount();
  if (((int)*(undefined8 *)(param_1 + 0x29d0) < 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x230), lVar2 != 0)) {
    if (DAT_00156c80 == '\0') {
      iVar1 = of_property_read_variable_u8_array(lVar2,"l2-size",param_1 + 0x2fe1,1,0);
      if (iVar1 < 0) {
        *(undefined1 *)(param_1 + 0x2fe1) = 0;
      }
    }
    else {
      *(char *)(param_1 + 0x2fe1) = DAT_00156c80;
    }
    if (DAT_00156c81 == '\0') {
      iVar1 = of_property_read_variable_u8_array(lVar2,"l2-hash",param_1 + 0x2fe2,1,0);
      if (iVar1 < 0) {
        *(undefined1 *)(param_1 + 0x2fe2) = 0;
      }
    }
    else {
      *(char *)(param_1 + 0x2fe2) = DAT_00156c81;
    }
    if ((*(uint *)(param_1 + 0x2fe0) & 0xffff00) != 0) {
      kbase_pm_context_active(param_1);
      kbase_pm_wait_for_l2_powered(param_1);
      kbase_backend_gpuprops_get_l2_features(param_1,auStack_a8);
      _dev_info(*(undefined8 *)(param_1 + 0x20),"Reflected L2_FEATURES is 0x%x\n",local_a4);
      *(undefined4 *)(param_1 + 0x2818) = local_a4;
      *(char *)(param_1 + 0x27c9) = (char)((uint)local_a4 >> 0x10);
      kbase_pm_context_idle(param_1);
      return;
    }
  }
  return;
}

