// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014ac90
// address: 0x14ac90
// body: available
// range: 0x14ac90-0x14adb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ac90(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = (*DAT_00282fd0)(0);
  if ((*(long *)(param_1 + 0x5b0) < lVar2 - *(long *)(param_1 + 0x270)) ||
     (lVar2 < *(long *)(param_1 + 0x270))) {
    if (_gnutls_log_level < 3) {
      return 0xffffffe3;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"_gnutls_check_resumed_params",0x134);
    return 0xffffffe3;
  }
  if ((*(long *)(param_1 + 0xf8) == 0) || (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) == '\0')) {
    if (*(char *)(param_1 + 0x2a0) == *(char *)(param_1 + 0xe8)) {
      iVar1 = FUN_001cda18(param_1);
      if (iVar1 != 0) goto LAB_0014ad30;
      if (2 < _gnutls_log_level) {
        uVar3 = 0x13f;
        goto LAB_0014ad68;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar3 = 0x13c;
LAB_0014ad68:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"_gnutls_check_resumed_params",uVar3);
    }
    uVar3 = 0xfffffff6;
  }
  else {
LAB_0014ad30:
    uVar3 = 0;
  }
  return uVar3;
}

