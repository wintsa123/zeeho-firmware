// 功能：功能未能确认；可见对 PBEPARAM_new、ASN1_INTEGER_set 的调用。
// rea decompile_all
// name: PKCS5_pbe_set0_algor
// address: 0x1870bc
// body: available
// range: 0x1870bc-0x187257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_pbe_set0_algor(X509_ALGOR *algor,int alg,int iter,uchar *salt,int saltlen)

{
  int iVar1;
  PBEPARAM *a;
  ASN1_STRING *pAVar2;
  ASN1_OBJECT *aobj;
  uchar *buf;
  ASN1_OCTET_STRING *local_8;
  
  local_8 = (ASN1_STRING *)0x0;
  a = PBEPARAM_new();
  if (a == (PBEPARAM *)0x0) {
    iVar1 = 0x24;
  }
  else {
    if (iter < 1) {
      iter = 0x800;
    }
    iVar1 = ASN1_INTEGER_set(a->iter,(long)iter);
    if (iVar1 == 0) {
      iVar1 = 0x2a;
    }
    else {
      if (saltlen == 0) {
        saltlen = 8;
      }
      buf = CRYPTO_malloc(saltlen,"crypto/asn1/p5_pbe.c",0x30);
      if (buf == (uchar *)0x0) {
        ERR_put_error(0xd,0xd7,0x41,"crypto/asn1/p5_pbe.c",0x32);
        goto LAB_0018711c;
      }
      if (salt == (uchar *)0x0) {
        iVar1 = RAND_bytes(buf,saltlen);
        if (iVar1 < 1) goto LAB_0018711c;
      }
      else {
        memcpy(buf,salt,(long)saltlen);
      }
      ASN1_STRING_set0(a->salt,buf,saltlen);
      pAVar2 = ASN1_item_pack(a,(ASN1_ITEM *)PBEPARAM_it,&local_8);
      if (pAVar2 != (ASN1_STRING *)0x0) {
        PBEPARAM_free(a);
        aobj = OBJ_nid2obj(alg);
        iVar1 = X509_ALGOR_set0(algor,aobj,0x10,local_8);
        if (iVar1 != 0) {
          return 1;
        }
        buf = (uchar *)0x0;
        a = (PBEPARAM *)0x0;
        goto LAB_0018711c;
      }
      iVar1 = 0x3e;
    }
  }
  buf = (uchar *)0x0;
  ERR_put_error(0xd,0xd7,0x41,"crypto/asn1/p5_pbe.c",iVar1);
LAB_0018711c:
  CRYPTO_free(buf);
  PBEPARAM_free(a);
  ASN1_STRING_free(local_8);
  return 0;
}

