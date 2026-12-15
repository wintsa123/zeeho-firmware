// 功能：功能未能确认；可见对 PKCS12_item_i2d_encrypt、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS8_set0_pbe
// address: 0x24289c
// body: available
// range: 0x24289c-0x242953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * PKCS8_set0_pbe(char *param_1,int param_2,void *param_3,X509_ALGOR *param_4)

{
  ASN1_OCTET_STRING *a;
  undefined8 *puVar1;
  
  a = PKCS12_item_i2d_encrypt(param_4,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it,param_1,param_2,param_3,1)
  ;
  if (a == (ASN1_OCTET_STRING *)0x0) {
    puVar1 = (undefined8 *)0x0;
    ERR_put_error(0x23,0x84,0x67,"crypto/pkcs12/p12_p8e.c",0x36);
  }
  else {
    puVar1 = (undefined8 *)CRYPTO_zalloc(0x10,"crypto/pkcs12/p12_p8e.c",0x3a);
    if (puVar1 == (undefined8 *)0x0) {
      ERR_put_error(0x23,0x84,0x41,"crypto/pkcs12/p12_p8e.c",0x3d);
      ASN1_OCTET_STRING_free(a);
    }
    else {
      *puVar1 = param_4;
      puVar1[1] = a;
    }
  }
  return puVar1;
}

