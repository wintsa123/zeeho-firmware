// 功能：功能未能确认；可见对 PKCS12_MAC_DATA_free、PKCS12_MAC_DATA_new 的调用。
// rea decompile_all
// name: PKCS12_setup_mac
// address: 0x2421b0
// body: available
// range: 0x2421b0-0x242343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_setup_mac(PKCS12 *p12,int iter,uchar *salt,int saltlen,EVP_MD *md_type)

{
  int iVar1;
  PKCS12_MAC_DATA *pPVar2;
  ASN1_INTEGER *pAVar3;
  uchar *puVar4;
  ASN1_OBJECT *aobj;
  ASN1_OCTET_STRING *pAVar5;
  X509_ALGOR *local_8;
  
  PKCS12_MAC_DATA_free(p12->mac);
  p12->mac = (PKCS12_MAC_DATA *)0x0;
  pPVar2 = PKCS12_MAC_DATA_new();
  p12->mac = pPVar2;
  if (pPVar2 == (PKCS12_MAC_DATA *)0x0) {
    return 0;
  }
  if (1 < iter) {
    pAVar3 = ASN1_INTEGER_new();
    pPVar2->iter = pAVar3;
    if (pAVar3 == (ASN1_INTEGER *)0x0) {
      iVar1 = 0xda;
      goto LAB_00242238;
    }
    iVar1 = ASN1_INTEGER_set(p12->mac->iter,(long)iter);
    if (iVar1 == 0) {
      iVar1 = 0xde;
      goto LAB_00242268;
    }
  }
  if (saltlen == 0) {
    saltlen = 8;
  }
  pAVar5 = p12->mac->salt;
  puVar4 = CRYPTO_malloc(saltlen,"crypto/pkcs12/p12_mutl.c",0xe4);
  pAVar5->data = puVar4;
  if (puVar4 != (uchar *)0x0) {
    pAVar5 = p12->mac->salt;
    pAVar5->length = saltlen;
    puVar4 = pAVar5->data;
    if (salt == (uchar *)0x0) {
      iVar1 = RAND_bytes(puVar4,saltlen);
      if (iVar1 < 1) {
        return 0;
      }
    }
    else {
      memcpy(puVar4,salt,(long)saltlen);
    }
    X509_SIG_getm(p12->mac->dinfo,&local_8,0);
    iVar1 = EVP_MD_type(md_type);
    aobj = OBJ_nid2obj(iVar1);
    iVar1 = X509_ALGOR_set0(local_8,aobj,5,(void *)0x0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = 0xf1;
LAB_00242268:
    ERR_put_error(0x23,0x7a,0x41,"crypto/pkcs12/p12_mutl.c",iVar1);
    return 0;
  }
  iVar1 = 0xe5;
LAB_00242238:
  ERR_put_error(0x23,0x7a,0x41,"crypto/pkcs12/p12_mutl.c",iVar1);
  return 0;
}

