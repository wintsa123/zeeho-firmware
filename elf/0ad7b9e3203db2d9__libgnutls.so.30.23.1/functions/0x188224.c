// 功能：功能未能确认；可见对 _gnutls_log、asn1_der_decoding2 的调用。
// rea decompile_all
// name: gnutls_x509_crl_import
// address: 0x188224
// body: available
// range: 0x188224-0x18840b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crl_import(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_4;
  
  if (param_1 == (undefined8 *)0x0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x7f;
LAB_00188254:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_import",uVar3);
    return iVar2;
  }
  puVar1 = param_1 + 4;
  FUN_00187e54(puVar1);
  if (param_3 == 1) {
    iVar2 = FUN_0014b800("X509 CRL",*param_2,*(undefined4 *)(param_2 + 1),puVar1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x8d;
      goto LAB_00188254;
    }
  }
  else {
    iVar2 = FUN_0014df1c(puVar1,*param_2,*(undefined4 *)(param_2 + 1));
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x93;
      goto LAB_00188254;
    }
  }
  if (*(int *)(param_1 + 1) == 0) {
LAB_0018837c:
    *(undefined4 *)(param_1 + 1) = 1;
    local_4 = *(undefined4 *)(param_1 + 5);
    iVar2 = asn1_der_decoding2(param_1,param_1[4],&local_4,6,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00182734(*param_1,puVar1,"tbsCertList.issuer.rdnSequence",param_1 + 6);
      if (-1 < iVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) goto LAB_0018836c;
      uVar3 = 0xad;
    }
    else {
      iVar2 = FUN_00142d80();
      if (_gnutls_log_level < 3) goto LAB_0018836c;
      uVar3 = 0xa5;
    }
  }
  else {
    iVar2 = FUN_00187e98(param_1);
    if (-1 < iVar2) goto LAB_0018837c;
    if (_gnutls_log_level < 3) goto LAB_0018836c;
    uVar3 = 0x9b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_import",uVar3);
LAB_0018836c:
  FUN_00187e54(puVar1);
  return iVar2;
}

