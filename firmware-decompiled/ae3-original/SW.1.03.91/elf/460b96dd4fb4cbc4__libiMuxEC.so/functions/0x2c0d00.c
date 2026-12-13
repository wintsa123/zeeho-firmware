// 功能：功能未能确认；可见对 BIO_printf、sk_num 的调用。
// rea decompile_all
// name: X509_CERT_AUX_print
// address: 0x2c0d00
// body: available
// range: 0x2c0d00-0x2c0f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_CERT_AUX_print(BIO *bp,X509_CERT_AUX *x,int indent)

{
  byte *pbVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  ASN1_OBJECT *pAVar5;
  ASN1_OCTET_STRING *pAVar6;
  int iVar7;
  long lVar8;
  char acStack_50 [80];
  
  if (x == (X509_CERT_AUX *)0x0) {
    return 1;
  }
  if (x->trust == (stack_st_ASN1_OBJECT *)0x0) {
    BIO_printf(bp,"%*sNo Trusted Uses.\n",indent,"");
  }
  else {
    BIO_printf(bp,"%*sTrusted Uses:\n%*s",indent,"",indent + 2,"");
    bVar2 = true;
    for (iVar7 = 0; iVar4 = sk_num(&x->trust->stack), iVar7 < iVar4; iVar7 = iVar7 + 1) {
      if (!bVar2) {
        BIO_puts(bp,", ");
      }
      bVar2 = false;
      pAVar5 = sk_value(&x->trust->stack,iVar7);
      OBJ_obj2txt(acStack_50,0x50,pAVar5,0);
      BIO_puts(bp,acStack_50);
    }
    BIO_puts(bp,"\n");
  }
  if (x->reject == (stack_st_ASN1_OBJECT *)0x0) {
    BIO_printf(bp,"%*sNo Rejected Uses.\n",indent,"");
  }
  else {
    BIO_printf(bp,"%*sRejected Uses:\n%*s",indent,"",indent + 2,"");
    bVar2 = true;
    for (iVar7 = 0; iVar4 = sk_num(&x->reject->stack), iVar7 < iVar4; iVar7 = iVar7 + 1) {
      if (!bVar2) {
        BIO_puts(bp,", ");
      }
      bVar2 = false;
      pAVar5 = sk_value(&x->reject->stack,iVar7);
      OBJ_obj2txt(acStack_50,0x50,pAVar5,0);
      BIO_puts(bp,acStack_50);
    }
    BIO_puts(bp,"\n");
  }
  if (x->alias != (ASN1_UTF8STRING *)0x0) {
    BIO_printf(bp,"%*sAlias: %s\n",indent,"",(char *)x->alias->data);
  }
  if (x->keyid != (ASN1_OCTET_STRING *)0x0) {
    BIO_printf(bp,"%*sKey Id: ",indent,"");
    pAVar6 = x->keyid;
    if (0 < pAVar6->length) {
      pcVar3 = "%8sVersion: %lu (0x%lx)\n";
      iVar7 = 0;
      lVar8 = 0;
      do {
        iVar7 = iVar7 + 1;
        pbVar1 = pAVar6->data + lVar8;
        lVar8 = lVar8 + 1;
        BIO_printf(bp,"%s%02X",pcVar3 + 0x18,(uint)*pbVar1);
        pAVar6 = x->keyid;
        pcVar3 = "Generator (uncompressed):";
      } while (iVar7 < pAVar6->length);
    }
    BIO_write(bp,"\n",1);
  }
  return 1;
}

