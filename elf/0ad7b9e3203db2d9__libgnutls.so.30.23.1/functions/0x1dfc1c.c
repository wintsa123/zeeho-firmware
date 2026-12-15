// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dfc1c
// address: 0x1dfc1c
// body: available
// range: 0x1dfc1c-0x1dfe47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dfc5c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dfc1c(int *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint local_24;
  undefined8 local_20 [4];
  
  if (*param_1 == 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!IS_SERVER(session)","rsa.c",0x6c,"_gnutls_get_public_rsa_params");
  }
  if (((param_1[0x650] != 1) || (*(long *)(param_1 + 0x64e) == 0)) ||
     (*(int *)(*(long *)(param_1 + 0x64e) + 0x50) == 0)) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar2 = 0x73;
LAB_001dfc98:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","_gnutls_get_public_rsa_params",uVar2);
    return iVar1;
  }
  iVar1 = FUN_00167738(local_20,param_1[0x34]);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x7d;
    goto LAB_001dfc98;
  }
  gnutls_pubkey_get_key_usage(local_20[0],&local_24);
  if ((local_24 != 0) && ((local_24 & 0x28) == 0)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","check_key_usage_for_enc",0x46);
    }
    if (*(char *)((long)param_1 + 0x1ab) == '\0') {
      FUN_00143184(param_1,
                   "Peer\'s certificate does not allow encryption. Key usage violation detected.\n")
      ;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","_gnutls_get_public_rsa_params",0x85);
      }
      iVar1 = -0x30;
      goto LAB_001dfd94;
    }
    FUN_00143184(param_1,
                 "Peer\'s certificate does not allow encryption. Key usage violation detected (ignored).\n"
                );
  }
  FUN_00153b68(param_2);
  iVar1 = FUN_00169aa8(local_20[0],param_2);
  if (-1 < iVar1) {
    gnutls_pcert_deinit(local_20);
    return 0;
  }
  iVar1 = -0x3b;
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","_gnutls_get_public_rsa_params",0x8d);
  }
LAB_001dfd94:
  gnutls_pcert_deinit(local_20);
  return iVar1;
}

