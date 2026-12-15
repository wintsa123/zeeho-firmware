// 功能：功能未能确认；可见对 _IO_switch_to_get_mode、_IO_free_backup_area 的调用。
// rea decompile_all
// name: __uflow
// address: 0x16d8b0
// body: available
// range: 0x16d8b0-0x16d9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __uflow(_IO_FILE *param_1)

{
  int iVar1;
  byte *pbVar2;
  long lVar3;
  
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  else if (param_1->_mode != -1) {
    return -1;
  }
  if ((((uint)param_1->_flags >> 0xb & 1) != 0) &&
     (iVar1 = _IO_switch_to_get_mode(param_1), iVar1 == -1)) {
    return -1;
  }
  pbVar2 = (byte *)param_1->_IO_read_ptr;
  if (pbVar2 < param_1->_IO_read_end) {
LAB_0016d958:
    param_1->_IO_read_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  if (((uint)param_1->_flags >> 8 & 1) != 0) {
    FUN_0016d5d8(param_1);
    pbVar2 = (byte *)param_1->_IO_read_ptr;
    if (pbVar2 < param_1->_IO_read_end) goto LAB_0016d958;
  }
  if (param_1->_markers == (_IO_marker *)0x0) {
    if (param_1->_IO_save_base != (char *)0x0) {
      _IO_free_backup_area(param_1);
    }
  }
  else {
    iVar1 = FUN_0016d458(param_1);
    if (iVar1 != 0) {
      return -1;
    }
  }
  lVar3 = *(long *)(param_1 + 1);
  if (0xbcf < lVar3 - 0x243db0U) {
    FUN_0016a2d8();
  }
                    /* WARNING: Could not recover jumptable at 0x0016d93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(lVar3 + 0x28))(param_1);
  return iVar1;
}

