// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00150004
// address: 0x150004
// body: available
// range: 0x150004-0x150037 inclusive
// range: 0x150040-0x1500a3 inclusive
// range: 0x1509fc-0x150a07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00150004(int param_1)

{
  undefined4 unaff_w19;
  long lVar1;
  long unaff_x23;
  uint unaff_w24;
  uint unaff_w25;
  
  if (2 < param_1) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","unpack_certificate_auth_info",0x22d);
  }
  FUN_00131b54();
  FUN_00131b54();
  FUN_00131b54();
  for (lVar1 = 0; (uint)lVar1 < unaff_w25; lVar1 = lVar1 + 1) {
    FUN_00131b54(*(long *)(unaff_x23 + 0x48) + lVar1 * 0x10);
  }
  for (lVar1 = 0; (uint)lVar1 < unaff_w24; lVar1 = lVar1 + 1) {
    FUN_00131b54(*(long *)(unaff_x23 + 0x38) + lVar1 * 0x10);
  }
  (*(code *)gnutls_free)(*(undefined8 *)(unaff_x23 + 0x48));
  (*(code *)gnutls_free)(*(undefined8 *)(unaff_x23 + 0x38));
  *(undefined8 *)(unaff_x23 + 0x38) = 0;
  *(undefined8 *)(unaff_x23 + 0x48) = 0;
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","_gnutls_session_unpack",0x104);
  }
  FUN_0015ce04();
  return unaff_w19;
}

