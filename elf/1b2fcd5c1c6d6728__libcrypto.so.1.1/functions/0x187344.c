// 功能：功能未能确认；可见对 PBKDF2PARAM_new、ASN1_OCTET_STRING_new 的调用。
// rea decompile_all
// name: PKCS5_pbkdf2_set
// address: 0x187344
// body: available
// range: 0x187344-0x1874f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ALGOR * PKCS5_pbkdf2_set(int iter,uchar *salt,int saltlen,int prf_nid,int keylen)

{
  int iVar1;
  PBKDF2PARAM *a;
  ASN1_OCTET_STRING *pAVar2;
  ASN1_TYPE *pAVar3;
  uchar *buf;
  X509_ALGOR *pXVar4;
  ASN1_OBJECT *pAVar5;
  long lVar6;
  ASN1_INTEGER *pAVar7;
  
  a = PBKDF2PARAM_new();
  if ((a != (PBKDF2PARAM *)0x0) &&
     (pAVar2 = ASN1_OCTET_STRING_new(), pAVar2 != (ASN1_OCTET_STRING *)0x0)) {
    pAVar3 = a->salt;
    pAVar3->type = 4;
    (pAVar3->value).octet_string = pAVar2;
    if (saltlen == 0) {
      saltlen = 8;
    }
    buf = CRYPTO_malloc(saltlen,"crypto/asn1/p5_pbev2.c",0xa6);
    pAVar2->data = buf;
    if (buf != (uchar *)0x0) {
      pAVar2->length = saltlen;
      if (salt == (uchar *)0x0) {
        iVar1 = RAND_bytes(buf,saltlen);
        if (iVar1 < 1) goto LAB_00187474;
      }
      else {
        memcpy(buf,salt,(long)saltlen);
      }
      if (iter < 1) {
        iter = 0x800;
      }
      iVar1 = ASN1_INTEGER_set(a->iter,(long)iter);
      if (iVar1 != 0) {
        if (0 < keylen) {
          pAVar7 = ASN1_INTEGER_new();
          a->keylength = pAVar7;
          if ((pAVar7 == (ASN1_INTEGER *)0x0) ||
             (iVar1 = ASN1_INTEGER_set(pAVar7,(long)keylen), iVar1 == 0)) goto LAB_00187474;
        }
        if ((prf_nid != 0xa3 && prf_nid != 0) && (uint)prf_nid < 0x80000000) {
          pXVar4 = X509_ALGOR_new();
          a->prf = pXVar4;
          if (pXVar4 == (X509_ALGOR *)0x0) goto LAB_00187474;
          pAVar5 = OBJ_nid2obj(prf_nid);
          X509_ALGOR_set0(pXVar4,pAVar5,5,(void *)0x0);
        }
        pXVar4 = X509_ALGOR_new();
        if (pXVar4 != (X509_ALGOR *)0x0) {
          pAVar5 = OBJ_nid2obj(0x45);
          pXVar4->algorithm = pAVar5;
          lVar6 = ASN1_TYPE_pack_sequence(PBKDF2PARAM_it,a,&pXVar4->parameter);
          if (lVar6 != 0) {
            PBKDF2PARAM_free(a);
            return pXVar4;
          }
          goto LAB_00187478;
        }
      }
    }
  }
LAB_00187474:
  pXVar4 = (X509_ALGOR *)0x0;
LAB_00187478:
  ERR_put_error(0xd,0xdb,0x41,"crypto/asn1/p5_pbev2.c",0xd9);
  PBKDF2PARAM_free(a);
  X509_ALGOR_free(pXVar4);
  return (X509_ALGOR *)0x0;
}

