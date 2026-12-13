// 功能：功能未能确认；可见对 OCSP_SERVICELOC_new、X509_NAME_dup 的调用。
// rea decompile_all
// name: OCSP_url_svcloc_new
// address: 0x237b98
// body: available
// range: 0x237b98-0x237cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_EXTENSION * OCSP_url_svcloc_new(X509_NAME *issuer,char **urls)

{
  int iVar1;
  OCSP_SERVICELOC *a;
  X509_NAME *pXVar2;
  ASN1_OBJECT *pAVar3;
  GENERAL_NAME *pGVar4;
  stack_st_ACCESS_DESCRIPTION *psVar5;
  ACCESS_DESCRIPTION *a_00;
  ASN1_IA5STRING *str;
  X509_EXTENSION *pXVar6;
  
  a = OCSP_SERVICELOC_new();
  if (a != (OCSP_SERVICELOC *)0x0) {
    pXVar2 = X509_NAME_dup(issuer);
    a->issuer = pXVar2;
    if (pXVar2 != (X509_NAME *)0x0) {
      if (urls != (char **)0x0) {
        if (*urls != (char *)0x0) {
          psVar5 = (stack_st_ACCESS_DESCRIPTION *)OPENSSL_sk_new_null();
          a->locator = psVar5;
          if (psVar5 == (stack_st_ACCESS_DESCRIPTION *)0x0) goto LAB_00237bc0;
        }
        do {
          if (*urls == (char *)0x0) break;
          a_00 = ACCESS_DESCRIPTION_new();
          if (a_00 == (ACCESS_DESCRIPTION *)0x0) goto LAB_00237bc0;
          pAVar3 = OBJ_nid2obj(0xb2);
          a_00->method = pAVar3;
          if (pAVar3 == (ASN1_OBJECT *)0x0) goto LAB_00237bc4;
          pGVar4 = GENERAL_NAME_new();
          a_00->location = pGVar4;
          if (pGVar4 == (GENERAL_NAME *)0x0) goto LAB_00237bc4;
          str = ASN1_IA5STRING_new();
          if ((str == (ASN1_IA5STRING *)0x0) || (iVar1 = ASN1_STRING_set(str,*urls,-1), iVar1 == 0))
          goto LAB_00237bc8;
          pGVar4 = a_00->location;
          pGVar4->type = 6;
          (pGVar4->d).rfc822Name = str;
          iVar1 = OPENSSL_sk_push(a->locator,a_00);
          if (iVar1 == 0) goto LAB_00237bc4;
          urls = urls + 1;
        } while (urls != (char **)0x0);
      }
      pXVar6 = X509V3_EXT_i2d(0x173,0,a);
      a_00 = (ACCESS_DESCRIPTION *)0x0;
      str = (ASN1_STRING *)0x0;
      goto LAB_00237c00;
    }
  }
LAB_00237bc0:
  a_00 = (ACCESS_DESCRIPTION *)0x0;
LAB_00237bc4:
  str = (ASN1_IA5STRING *)0x0;
LAB_00237bc8:
  pXVar6 = (X509_EXTENSION *)0x0;
LAB_00237c00:
  ASN1_IA5STRING_free(str);
  ACCESS_DESCRIPTION_free(a_00);
  OCSP_SERVICELOC_free(a);
  return pXVar6;
}

