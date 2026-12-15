// 功能：功能未能确认；可见对 BIO_printf、X509_PUBKEY_get0_param 的调用。
// rea decompile_all
// name: NETSCAPE_SPKI_print
// address: 0x188290
// body: available
// range: 0x188290-0x188447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int NETSCAPE_SPKI_print(BIO *out,NETSCAPE_SPKI *spki)

{
  int iVar1;
  char *pcVar2;
  EVP_PKEY *pkey;
  ASN1_IA5STRING *pAVar3;
  uint uVar4;
  long lVar5;
  ASN1_OBJECT *local_8;
  
  BIO_printf(out,"Netscape SPKI:\n");
  X509_PUBKEY_get0_param(&local_8,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,spki->spkac->pubkey);
  iVar1 = OBJ_obj2nid(local_8);
  if (iVar1 == 0) {
    pcVar2 = "UNKNOWN";
  }
  else {
    pcVar2 = OBJ_nid2ln(iVar1);
  }
  BIO_printf(out,"  Public Key Algorithm: %s\n",pcVar2);
  pkey = X509_PUBKEY_get(spki->spkac->pubkey);
  if (pkey == (EVP_PKEY *)0x0) {
    BIO_printf(out,"  Unable to load public key\n");
  }
  else {
    EVP_PKEY_print_public(out,pkey,4,(ASN1_PCTX *)0x0);
    EVP_PKEY_free(pkey);
  }
  pAVar3 = spki->spkac->challenge;
  if (pAVar3->length != 0) {
    BIO_printf(out,"  Challenge String: %s\n",(char *)pAVar3->data);
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)spki->sig_algor);
  if (iVar1 == 0) {
    pcVar2 = "UNKNOWN";
  }
  else {
    pcVar2 = OBJ_nid2ln(iVar1);
  }
  BIO_printf(out,"  Signature Algorithm: %s",pcVar2);
  iVar1 = *(int *)&(spki[1].spkac)->pubkey;
  pAVar3 = (spki[1].spkac)->challenge;
  for (lVar5 = 0; uVar4 = (uint)lVar5, (int)uVar4 < iVar1; lVar5 = lVar5 + 1) {
    if (uVar4 % 0x12 == 0) {
      BIO_write(out,&DAT_00295fe1,7);
    }
    pcVar2 = ":";
    if (iVar1 == uVar4 + 1) {
      pcVar2 = "";
    }
    BIO_printf(out,"%02x%s",(uint)*(byte *)((long)&pAVar3->length + lVar5),pcVar2);
  }
  BIO_write(out,&DAT_002c779c,1);
  return 1;
}

