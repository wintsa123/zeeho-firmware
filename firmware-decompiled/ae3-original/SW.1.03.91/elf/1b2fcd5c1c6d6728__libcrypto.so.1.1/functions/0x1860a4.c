// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_PrivateKey
// address: 0x1860a4
// body: available
// range: 0x1860a4-0x186203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * d2i_PrivateKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  int iVar1;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pEVar2;
  int line;
  EVP_PKEY *pkey;
  uchar *local_8;
  
  local_8 = *pp;
  if ((a == (EVP_PKEY **)0x0) || (pkey = *a, pkey == (EVP_PKEY *)0x0)) {
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0xd,0x9a,6,"crypto/asn1/d2i_pr.c",0x1d);
      return (EVP_PKEY *)0x0;
    }
  }
  else {
    ENGINE_finish(pkey->engine);
    pkey->engine = (ENGINE *)0x0;
  }
  iVar1 = EVP_PKEY_set_type(pkey,type);
  if (iVar1 == 0) {
    line = 0x29;
    iVar1 = 0xa3;
  }
  else {
    if ((*(code **)(pkey->ameth + 0xb8) != (code *)0x0) &&
       (iVar1 = (**(code **)(pkey->ameth + 0xb8))(pkey,&local_8,length & 0xffffffff), iVar1 != 0)) {
LAB_001861b4:
      *pp = local_8;
      if (a == (EVP_PKEY **)0x0) {
        return pkey;
      }
      *a = pkey;
      return pkey;
    }
    if (*(long *)(pkey->ameth + 0x40) != 0) {
      p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_8,length);
      if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
        pEVar2 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar2 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey);
          pkey = pEVar2;
          goto LAB_001861b4;
        }
      }
      goto LAB_00186154;
    }
    line = 0x3c;
    iVar1 = 0xd;
  }
  ERR_put_error(0xd,0x9a,iVar1,"crypto/asn1/d2i_pr.c",line);
LAB_00186154:
  if ((a == (EVP_PKEY **)0x0) || (*a != pkey)) {
    EVP_PKEY_free(pkey);
  }
  return (EVP_PKEY *)0x0;
}

