// 功能：功能未能确认；可见对 _gnutls_log、abort 的调用。
// rea decompile_all
// name: gnutls_transport_set_fastopen
// address: 0x15c5a4
// body: available
// range: 0x15c5a4-0x15c6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15c5f8 to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15c650 to 0x131590 _gnutls_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15c6cc to 0x131170 gnutls_transport_set_vec_push_function (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_transport_set_fastopen(int *param_1,int param_2,void *param_3,uint param_4)

{
  if (0x80 < param_4) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","system/fastopen.c","gnutls_transport_set_fastopen",0xd2);
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*param_1 == 1) {
    if (_gnutls_log_level < 3) {
      return;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","system/fastopen.c","gnutls_transport_set_fastopen",0xd7);
    return;
  }
  memcpy(param_1 + 0x244,param_3,(ulong)param_4);
  param_1[0x240] = param_2;
  param_1[0x264] = param_4;
  gnutls_transport_set_pull_function(param_1,&LAB_0015c598);
  gnutls_transport_set_pull_timeout_function(param_1,&LAB_0015c590);
  gnutls_transport_set_ptr(param_1,param_1 + 0x240);
  param_1[0x241] = 0;
  if (((uint)*(undefined8 *)(param_1 + 0x208) >> 6 & 1) != 0) {
    param_1[0x241] = 0x4000;
  }
  gnutls_transport_set_vec_push_function(param_1,FUN_0015c384);
  return;
}

