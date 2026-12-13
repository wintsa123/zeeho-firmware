// 功能：功能未能确认；可见对 EVP_PKEY_missing_parameters、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: X509_get_pubkey_parameters
// address: 0x27ace4
// body: available
// range: 0x27ace4-0x27adcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_get_pubkey_parameters(EVP_PKEY *pkey,stack_st_X509 *chain)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *to;
  EVP_PKEY *pkey_00;
  
  if ((pkey == (EVP_PKEY *)0x0) || (iVar2 = EVP_PKEY_missing_parameters(pkey), iVar2 != 0)) {
    pkey_00 = (EVP_PKEY *)0x0;
    for (iVar2 = 0; iVar1 = OPENSSL_sk_num(chain), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      OPENSSL_sk_value(chain,iVar2);
      pkey_00 = (EVP_PKEY *)X509_get0_pubkey();
      if (pkey_00 == (EVP_PKEY *)0x0) {
        iVar1 = 0x763;
        iVar2 = 0x6c;
        goto LAB_0027ad68;
      }
      iVar1 = EVP_PKEY_missing_parameters(pkey_00);
      if (iVar1 == 0) goto LAB_0027adb0;
    }
    if (pkey_00 == (EVP_PKEY *)0x0) {
      iVar1 = 0x76b;
      iVar2 = 0x6b;
LAB_0027ad68:
      ERR_put_error(0xb,0x6e,iVar2,"crypto/x509/x509_vfy.c",iVar1);
      return 0;
    }
LAB_0027adb0:
    while (iVar2 = iVar2 + -1, iVar2 != -1) {
      OPENSSL_sk_value(chain,iVar2);
      to = (EVP_PKEY *)X509_get0_pubkey();
      EVP_PKEY_copy_parameters(to,pkey_00);
    }
    if (pkey != (EVP_PKEY *)0x0) {
      EVP_PKEY_copy_parameters(pkey,pkey_00);
    }
  }
  return 1;
}

