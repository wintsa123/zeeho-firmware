// 功能：功能未能确认；可见对 PKCS8_pkey_get0、EVP_PKEY_new 的调用。
// rea decompile_all
// name: EVP_PKCS82PKEY
// address: 0x2b9020
// body: available
// range: 0x2b9020-0x2b915f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * EVP_PKCS82PKEY(PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  EVP_PKEY *pkey;
  ASN1_OBJECT *local_58;
  char acStack_50 [80];
  
  iVar1 = PKCS8_pkey_get0(&local_58,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,p8);
  if (iVar1 == 0) {
    return (EVP_PKEY *)0x0;
  }
  pkey = EVP_PKEY_new();
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(6,0x6f,0x41,"evp_pkey.c",0x4f);
  }
  else {
    iVar1 = OBJ_obj2nid(local_58);
    iVar1 = EVP_PKEY_set_type(pkey,iVar1);
    if (iVar1 == 0) {
      ERR_put_error(6,0x6f,0x76,"evp_pkey.c",0x54);
      i2t_ASN1_OBJECT(acStack_50,0x50,local_58);
      ERR_add_error_data(2,"TYPE=",acStack_50);
    }
    else if (*(code **)(pkey->ameth + 0x40) == (code *)0x0) {
      ERR_put_error(6,0x6f,0x90,"evp_pkey.c",0x60);
    }
    else {
      iVar1 = (**(code **)(pkey->ameth + 0x40))(pkey,p8);
      if (iVar1 != 0) {
        return pkey;
      }
      ERR_put_error(6,0x6f,0x91,"evp_pkey.c",0x5c);
    }
    EVP_PKEY_free(pkey);
  }
  return (EVP_PKEY *)0x0;
}

