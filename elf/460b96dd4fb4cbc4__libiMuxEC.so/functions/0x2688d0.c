// 功能：功能未能确认；可见对 ERR_put_error、BN_new 的调用。
// rea decompile_all
// name: s2i_ASN1_INTEGER
// address: 0x2688d0
// body: available
// range: 0x2688d0-0x268a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_INTEGER * s2i_ASN1_INTEGER(X509V3_EXT_METHOD *meth,char *value)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ASN1_INTEGER *pAVar4;
  BIGNUM *local_8;
  
  local_8 = (BIGNUM *)0x0;
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0x6c,0x6d,"v3_utl.c",0xb6);
    pAVar4 = (ASN1_INTEGER *)0x0;
  }
  else {
    local_8 = BN_new();
    cVar1 = *value;
    bVar2 = cVar1 != '-';
    if (!bVar2) {
      cVar1 = value[1];
      value = value + 1;
    }
    if ((cVar1 == '0') && ((value[1] & 0xdfU) == 0x58)) {
      value = value + 2;
      iVar3 = BN_hex2bn(&local_8,value);
    }
    else {
      iVar3 = BN_dec2bn(&local_8,value);
    }
    if ((iVar3 == 0) || (value[iVar3] != '\0')) {
      BN_free(local_8);
      ERR_put_error(0x22,0x6c,100,"v3_utl.c",0xcd);
      return (ASN1_INTEGER *)0x0;
    }
    if ((bVar2) || (local_8->top == 0)) {
      pAVar4 = BN_to_ASN1_INTEGER(local_8,(ASN1_INTEGER *)0x0);
      BN_free(local_8);
      if (pAVar4 == (ASN1_INTEGER *)0x0) goto LAB_002689a0;
    }
    else {
      pAVar4 = BN_to_ASN1_INTEGER(local_8,(ASN1_INTEGER *)0x0);
      BN_free(local_8);
      if (pAVar4 == (ASN1_INTEGER *)0x0) {
LAB_002689a0:
        ERR_put_error(0x22,0x6c,0x65,"v3_utl.c",0xd8);
        return (ASN1_INTEGER *)0x0;
      }
      pAVar4->type = pAVar4->type | 0x100;
    }
  }
  return pAVar4;
}

