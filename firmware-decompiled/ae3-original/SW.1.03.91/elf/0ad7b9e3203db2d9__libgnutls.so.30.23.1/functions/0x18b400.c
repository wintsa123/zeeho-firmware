// 功能：功能未能确认；可见对 asn1_write_value、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crq_set_challenge_password
// address: 0x18b400
// body: available
// range: 0x18b400-0x18b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18b4e8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b554 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crq_set_challenge_password(undefined8 *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *local_10 [2];
  
  if (param_1 == (undefined8 *)0x0 || param_2 == (char *)0x0) {
    uVar5 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar4 = 0x336;
  }
  else {
    iVar1 = asn1_write_value(*param_1,"certificationRequestInfo.attributes",&DAT_0020e948,1);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_challenge_password",0x341);
      }
      uVar5 = FUN_00142d80(iVar1);
      return uVar5;
    }
    sVar3 = strlen(param_2);
    uVar2 = gnutls_utf8_password_normalize(param_2,sVar3 & 0xffffffff,local_10,0);
    uVar5 = (ulong)uVar2;
    if (-1 < (int)uVar2) {
      if (local_10[0] == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("password != NULL","crq.c",0x34e,"gnutls_x509_crq_set_challenge_password");
      }
      sVar3 = strlen(local_10[0]);
      uVar2 = FUN_001821b4("1.2.840.113549.1.9.7",*param_1,
                           "certificationRequestInfo.attributes.?LAST",local_10[0],
                           sVar3 & 0xffffffff,1);
      uVar5 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_challenge_password",0x355
                     );
        }
      }
      else {
        uVar5 = 0;
      }
      (*(code *)gnutls_free)(local_10[0]);
      return uVar5;
    }
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x349;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_challenge_password",uVar4);
  return uVar5;
}

