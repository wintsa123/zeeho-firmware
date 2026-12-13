// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_PrivateKey
// address: 0x24f5d8
// body: available
// range: 0x24f5d8-0x24f763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * d2i_PrivateKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pEVar3;
  EVP_PKEY *pkey;
  uchar *local_8;
  
  local_8 = *pp;
  if ((a == (EVP_PKEY **)0x0) || (pkey = *a, pkey == (EVP_PKEY *)0x0)) {
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0xd,0x9a,6,"d2i_pr.c",0x4f);
      return (EVP_PKEY *)0x0;
    }
  }
  else if (pkey->engine != (ENGINE *)0x0) {
    ENGINE_finish(pkey->engine);
    pkey->engine = (ENGINE *)0x0;
  }
  iVar1 = EVP_PKEY_set_type(pkey,type);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0x9a,0xa3,"d2i_pr.c",0x5d);
  }
  else {
    pEVar2 = pkey->ameth;
    if (*(code **)(pEVar2 + 0xb0) != (code *)0x0) {
      iVar1 = (**(code **)(pEVar2 + 0xb0))(pkey,&local_8,length & 0xffffffff);
      pEVar3 = pkey;
      if (iVar1 != 0) goto LAB_0024f690;
      pEVar2 = pkey->ameth;
    }
    if (*(long *)(pEVar2 + 0x40) == 0) {
      ERR_put_error(0xd,0x9a,0xd,"d2i_pr.c",0x70);
    }
    else {
      p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_8,length);
      if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
        pEVar3 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar3 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey);
LAB_0024f690:
          *pp = local_8;
          if (a != (EVP_PKEY **)0x0) {
            *a = pEVar3;
          }
          return pEVar3;
        }
      }
    }
  }
  if ((a == (EVP_PKEY **)0x0) || (*a != pkey)) {
    EVP_PKEY_free(pkey);
    return (EVP_PKEY *)0x0;
  }
  return (EVP_PKEY *)0x0;
}

