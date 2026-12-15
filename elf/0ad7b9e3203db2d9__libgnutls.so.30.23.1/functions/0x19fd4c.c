// 功能：功能未能确认；可见对 _gnutls_log、snprintf 的调用。
// rea decompile_all
// name: gnutls_pkcs7_get_crl_raw2
// address: 0x19fd4c
// body: available
// range: 0x19fd4c-0x19feb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_get_crl_raw2(undefined8 *param_1,int param_2,long param_3)

{
  int iVar1;
  int local_d8;
  int local_d4;
  long local_d0;
  undefined4 local_c8;
  char acStack_c0 [192];
  
  local_d0 = 0;
  local_c8 = 0;
  if (param_1 == (undefined8 *)0x0 || param_3 == 0) {
    iVar1 = -0x32;
  }
  else {
    iVar1 = FUN_00180694(*param_1,"content",&local_d0);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_crl_raw2",0x720);
      }
    }
    else {
      snprintf(acStack_c0,0xc0,"crls.?%u",param_2 + 1);
      iVar1 = asn1_der_decoding_startEnd
                        (param_1[0x13],local_d0,local_c8,acStack_c0,&local_d8,&local_d4);
      if (iVar1 == 0) {
        local_d4 = (local_d4 - local_d8) + 1;
        iVar1 = FUN_0014df1c(param_3,local_d0 + local_d8,(long)local_d4);
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_crl_raw2",0x730);
        }
        iVar1 = FUN_00142d80(iVar1);
      }
    }
    FUN_0019ccb4(&local_d0);
  }
  return iVar1;
}

