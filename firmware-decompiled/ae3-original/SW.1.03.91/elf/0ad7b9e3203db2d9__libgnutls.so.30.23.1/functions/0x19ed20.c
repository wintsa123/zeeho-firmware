// 功能：功能未能确认；可见对 asn1_number_of_elements、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pkcs7_verify_direct
// address: 0x19ed20
// body: available
// range: 0x19ed20-0x19ef0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_verify_direct
              (long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  uint local_134;
  undefined8 local_130;
  undefined4 local_128;
  char acStack_120 [128];
  undefined4 local_a0 [2];
  undefined1 auStack_98 [152];
  
  local_130 = 0;
  local_128 = 0;
  memset(local_a0,0,0xa0);
  if (param_1 == 0) {
    return -0x32;
  }
  iVar1 = asn1_number_of_elements(*(undefined8 *)(param_1 + 0x98),"signerInfos",&local_134);
  if ((iVar1 != 0) || (local_134 < param_3 + 1U)) {
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_verify_direct",0x3ee);
    return -0x38;
  }
  iVar1 = gnutls_pkcs7_get_signature_info(param_1,param_3,local_a0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0019ee44;
    uVar2 = 0x3f4;
  }
  else {
    snprintf(acStack_120,0x80,"signerInfos.?%u",param_3 + 1U);
    iVar1 = FUN_0019d078(param_1,acStack_120,param_4,local_a0[0],&local_130);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0019ee44;
      uVar2 = 0x3fb;
    }
    else {
      iVar1 = gnutls_x509_crt_verify_data2(param_2,local_a0[0],param_5,&local_130,auStack_98);
      if ((-1 < iVar1) || (_gnutls_log_level < 3)) goto LAB_0019ee44;
      uVar2 = 0x403;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_verify_direct",uVar2);
LAB_0019ee44:
  (*(code *)gnutls_free)(0);
  (*(code *)gnutls_free)(local_130);
  gnutls_pkcs7_signature_info_deinit(local_a0);
  return iVar1;
}

