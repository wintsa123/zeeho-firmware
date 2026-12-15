// 功能：功能未能确认；可见对 _gnutls_log、snprintf 的调用。
// rea decompile_all
// name: gnutls_x509_crt_get_extension_info
// address: 0x1b3e7c
// body: available
// range: 0x1b3e7c-0x1b4073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3fb4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_x509_crt_get_extension_info
          (undefined8 *param_1,int param_2,long param_3,long *param_4,uint *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_d4;
  char local_d0 [16];
  char acStack_c0 [192];
  
  if (param_1 == (undefined8 *)0x0) {
    uVar3 = 0xffffffce;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_extension_info",0xa3a);
    }
  }
  else {
    snprintf(acStack_c0,0xc0,"tbsCertificate.extensions.?%u.extnID",param_2 + 1U);
    local_d4 = (int)*param_4;
    iVar1 = asn1_read_value(*param_1,acStack_c0,param_3,&local_d4);
    *param_4 = (long)local_d4;
    if (iVar1 != 2) {
      if (iVar1 == 0) {
        if (((param_3 != 0) && (0 < local_d4)) &&
           (lVar2 = (long)local_d4 + -1, *(char *)(param_3 + lVar2) == '\0')) {
          *param_4 = lVar2;
        }
        snprintf(acStack_c0,0xc0,"tbsCertificate.extensions.?%u.critical",param_2 + 1U);
        local_d4 = 10;
        iVar1 = asn1_read_value(*param_1,acStack_c0,local_d0,&local_d4);
        if (iVar1 == 0) {
          if (param_5 == (uint *)0x0) {
            return 0;
          }
          *param_5 = (uint)(local_d0[0] == 'T');
          return 0;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_extension_info",0xa55);
        }
      }
      else if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_extension_info",0xa48);
      }
      uVar3 = FUN_00142d80(iVar1);
      return uVar3;
    }
    uVar3 = 0xffffffc8;
  }
  return uVar3;
}

