// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_PublicKey
// address: 0x18633c
// body: available
// range: 0x18633c-0x18649b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * d2i_PublicKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  int iVar1;
  RSA *pRVar2;
  DSA *pDVar3;
  EC_KEY *pEVar4;
  int reason;
  EVP_PKEY *pkey;
  
  if (((a == (EVP_PKEY **)0x0) || (pkey = *a, pkey == (EVP_PKEY *)0x0)) &&
     (pkey = EVP_PKEY_new(), pkey == (EVP_PKEY *)0x0)) {
    ERR_put_error(0xd,0x9b,6,"crypto/asn1/d2i_pu.c",0x1d);
    return (EVP_PKEY *)0x0;
  }
  iVar1 = EVP_PKEY_set_type(pkey,type);
  if (iVar1 == 0) {
    iVar1 = 0x24;
    reason = 6;
  }
  else {
    iVar1 = EVP_PKEY_id(pkey);
    if (iVar1 == 0x74) {
      pDVar3 = d2i_DSAPublicKey((DSA **)&pkey->save_parameters,pp,length);
      if (pDVar3 != (DSA *)0x0) {
LAB_00186490:
        if (a == (EVP_PKEY **)0x0) {
          return pkey;
        }
        *a = pkey;
        return pkey;
      }
      iVar1 = 0x35;
    }
    else if (iVar1 == 0x198) {
      pEVar4 = o2i_ECPublicKey((EC_KEY **)&pkey->save_parameters,pp,length);
      if (pEVar4 != (EC_KEY *)0x0) goto LAB_00186490;
      iVar1 = 0x3d;
    }
    else {
      if (iVar1 != 6) {
        iVar1 = 0x43;
        reason = 0xa3;
        goto LAB_001863cc;
      }
      pRVar2 = d2i_RSAPublicKey((RSA **)0x0,pp,length);
      *(RSA **)&pkey->save_parameters = pRVar2;
      if (pRVar2 != (RSA *)0x0) goto LAB_00186490;
      iVar1 = 0x2c;
    }
    reason = 0xd;
  }
LAB_001863cc:
  ERR_put_error(0xd,0x9b,reason,"crypto/asn1/d2i_pu.c",iVar1);
  if ((a == (EVP_PKEY **)0x0) || (*a != pkey)) {
    EVP_PKEY_free(pkey);
  }
  return (EVP_PKEY *)0x0;
}

