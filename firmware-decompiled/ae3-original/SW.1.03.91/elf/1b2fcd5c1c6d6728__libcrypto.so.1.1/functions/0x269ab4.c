// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: OSSL_STORE_SEARCH_by_key_fingerprint
// address: 0x269ab4
// body: available
// range: 0x269ab4-0x269bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * OSSL_STORE_SEARCH_by_key_fingerprint(EVP_MD *param_1,undefined8 param_2,size_t param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char acStack_30 [24];
  char acStack_18 [24];
  
  puVar2 = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/store/store_lib.c",0x206);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x88,0x41,"crypto/store/store_lib.c",0x20a);
  }
  else {
    if ((param_1 != (EVP_MD *)0x0) && (iVar1 = EVP_MD_size(param_1), param_3 != (long)iVar1)) {
      iVar1 = EVP_MD_size(param_1);
      BIO_snprintf(acStack_30,0x14,"%d",iVar1);
      BIO_snprintf(acStack_18,0x14,"%zu",param_3);
      ERR_put_error(0x2c,0x88,0x79,"crypto/store/store_lib.c",0x214);
      iVar1 = EVP_MD_type(param_1);
      pcVar3 = OBJ_nid2sn(iVar1);
      ERR_add_error_data(5,pcVar3," size is ",acStack_30,", fingerprint size is ",acStack_18);
    }
    *puVar2 = 3;
    *(EVP_MD **)(puVar2 + 6) = param_1;
    *(undefined8 *)(puVar2 + 8) = param_2;
    *(size_t *)(puVar2 + 10) = param_3;
  }
  return puVar2;
}

