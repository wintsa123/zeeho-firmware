// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: gnutls_pkcs7_get_crt_raw2
// address: 0x19dc04
// body: available
// range: 0x19dc04-0x19ddd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_get_crt_raw2(undefined8 *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_15c;
  int local_158;
  int local_154;
  long local_150;
  undefined4 local_148;
  char acStack_140 [128];
  char acStack_c0 [192];
  
  local_150 = 0;
  local_148 = 0;
  if (param_1 == (undefined8 *)0x0) {
    return -0x32;
  }
  snprintf(acStack_c0,0xc0,"certificates.?%u",param_2 + 1);
  local_15c = 0x7f;
  iVar1 = asn1_read_value(param_1[0x13],acStack_c0,acStack_140,&local_15c);
  if (iVar1 == 5) {
    iVar1 = -0x38;
    goto LAB_0019dd34;
  }
  if (iVar1 == 0) {
    iVar1 = strcmp(acStack_140,"certificate");
    if (iVar1 != 0) {
      iVar1 = -0x3d;
      goto LAB_0019dd34;
    }
    iVar1 = FUN_00180694(*param_1,"content",&local_150);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_crt_raw2",0x164);
      }
      goto LAB_0019dd34;
    }
    iVar1 = asn1_der_decoding_startEnd
                      (param_1[0x13],local_150,local_148,acStack_c0,&local_158,&local_154);
    if (iVar1 == 0) {
      local_154 = (local_154 - local_158) + 1;
      iVar1 = FUN_0014df1c(param_3,local_150 + local_158,(long)local_154);
      goto LAB_0019dd34;
    }
    if (2 < _gnutls_log_level) {
      uVar2 = 0x16d;
      goto LAB_0019dc94;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar2 = 0x158;
LAB_0019dc94:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_crt_raw2",uVar2);
  }
  iVar1 = FUN_00142d80(iVar1);
LAB_0019dd34:
  FUN_0019ccb4(&local_150);
  return iVar1;
}

