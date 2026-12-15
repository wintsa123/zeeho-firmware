// 功能：功能未能确认；可见对 gnutls_x509_crt_get_preferred_hash_algorithm、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_x509_crl_privkey_sign
// address: 0x18a508
// body: available
// range: 0x18a508-0x18a65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crl_privkey_sign(undefined8 *param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_4;
  
  local_4 = param_4;
  if (param_1 == (undefined8 *)0x0 || param_2 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 499;
  }
  else if ((param_4 == 0) &&
          (iVar1 = gnutls_x509_crt_get_preferred_hash_algorithm(param_2,&local_4,0), iVar1 < 0)) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x1fa;
  }
  else {
    lVar2 = FUN_001877e8(*param_1,"tbsCertList.nextUpdate",0);
    if (lVar2 == -1) {
      asn1_write_value(*param_1,"tbsCertList.nextUpdate",0,0);
    }
    if (*(int *)((long)param_1 + 0x1c) == 0) {
      asn1_write_value(*param_1,"tbsCertList.crlExtensions",0,0);
    }
    iVar1 = FUN_001ad7a0(*param_1,"tbsCertList",local_4,0,param_2,param_3);
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x204;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl_write.c","gnutls_x509_crl_privkey_sign",uVar3);
  return iVar1;
}

