// 功能：功能未能确认；可见对 __assert_fail、gnutls_pk_to_sign 的调用。
// rea decompile_all
// name: FUN_001d8c94
// address: 0x1d8c94
// body: available
// range: 0x1d8c94-0x1d8e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d8ce0 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d8c94(int *param_1,long *param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("IS_SERVER(session)","cert.c",0x5b0,"cert_select_sign_algorithm");
  }
  if ((int)param_2[3] == param_1[0x34]) {
    if (*(char *)(*(long *)(param_1 + 0x68) + 0x1442) == '\0') {
      uVar2 = *(undefined4 *)(*param_2 + 0x1e0);
    }
    else {
      uVar2 = 0;
    }
    lVar4 = *(long *)(param_1 + 0x3e);
    if ((*(char *)(lVar4 + 0x1e) != '\0') ||
       (iVar1 = FUN_001e5cf4(*param_4,*(undefined4 *)(*param_2 + 0x1d8),uVar2), iVar1 != 0)) {
      if ((*(char *)(lVar4 + 0x1e) != '\0') || (iVar1 = FUN_001e5fbc(*param_4), iVar1 == 1)) {
        if (*(char *)(lVar4 + 0x1b) == '\0') {
          iVar1 = gnutls_pk_to_sign(*(undefined4 *)(*param_2 + 0x1d8),3);
          param_1[0x38] = iVar1;
        }
        else {
          iVar1 = FUN_001ce310(param_1,param_2,param_3,0);
          if (iVar1 == 0) {
            if (_gnutls_log_level < 3) {
              return 0xfffffe5d;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","cert_select_sign_algorithm",0x5d0);
            return 0xfffffe5d;
          }
          param_1[0x38] = iVar1;
          if (3 < _gnutls_log_level) {
            uVar3 = gnutls_sign_get_name();
            _gnutls_log(4,"Selected signature algorithm: %s\n",uVar3);
          }
        }
      }
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe0;
    }
    uVar3 = 0x5c0;
  }
  else {
    if (_gnutls_log_level < 3) {
      return 0xffffffe0;
    }
    uVar3 = 0x5b6;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","cert_select_sign_algorithm",uVar3);
  return 0xffffffe0;
}

