// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_pop_free 的调用。
// rea decompile_all
// name: SMIME_read_ASN1
// address: 0x1840b4
// body: available
// range: 0x1840b4-0x18441f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_VALUE * SMIME_read_ASN1(BIO *bio,BIO **bcont,ASN1_ITEM *it)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  BIO *a;
  ASN1_VALUE *pAVar5;
  BIO *pBVar6;
  code *pcVar7;
  int iVar8;
  char *pcVar9;
  long local_18;
  char *local_10;
  undefined8 uStack_8;
  
  local_18 = 0;
  if (bcont != (BIO **)0x0) {
    *bcont = (BIO *)0x0;
  }
  lVar3 = FUN_00183d58(bio);
  if (lVar3 == 0) {
    iVar8 = 0x180;
    iVar1 = 0xcf;
LAB_00184104:
    ERR_put_error(0xd,0xd4,iVar1,"crypto/asn1/asn_mime.c",iVar8);
    return (ASN1_VALUE *)0x0;
  }
  lVar4 = FUN_00184074();
  if ((lVar4 == 0) || (pcVar9 = *(char **)(lVar4 + 8), pcVar9 == (char *)0x0)) {
    OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
    iVar8 = 0x187;
    iVar1 = 0xd1;
    goto LAB_00184104;
  }
  iVar1 = strcmp(pcVar9,"multipart/signed");
  if (iVar1 != 0) {
    iVar1 = strcmp(pcVar9,"application/x-pkcs7-mime");
    if ((iVar1 == 0) || (iVar1 = strcmp(pcVar9,"application/pkcs7-mime"), iVar1 == 0)) {
      OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
      pAVar5 = (ASN1_VALUE *)FUN_00183fb0(bio,it);
      if (pAVar5 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0xd,0xd4,0xcb,"crypto/asn1/asn_mime.c",0x1d6);
        return (ASN1_VALUE *)0x0;
      }
      return pAVar5;
    }
    ERR_put_error(0xd,0xd4,0xcd,"crypto/asn1/asn_mime.c",0x1cd);
    ERR_add_error_data(2,"type: ",*(undefined8 *)(lVar4 + 8));
    pcVar7 = FUN_00183bdc;
    goto LAB_00184214;
  }
  local_10 = "boundary";
  uStack_8 = 0;
  uVar2 = OPENSSL_sk_find(*(undefined8 *)(lVar4 + 0x10),&local_10);
  lVar4 = OPENSSL_sk_value(*(undefined8 *)(lVar4 + 0x10),uVar2);
  if ((lVar4 == 0) || (*(long *)(lVar4 + 8) == 0)) {
    OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
    iVar8 = 0x192;
    iVar1 = 0xd3;
    goto LAB_00184104;
  }
  iVar1 = FUN_00183810(bio,*(long *)(lVar4 + 8),&local_18);
  OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
  if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_num(local_18), iVar1 != 2)) {
    iVar8 = 0x198;
    iVar1 = 0xd2;
LAB_001841fc:
    ERR_put_error(0xd,0xd4,iVar1,"crypto/asn1/asn_mime.c",iVar8);
  }
  else {
    a = (BIO *)OPENSSL_sk_value(local_18,1);
    lVar3 = FUN_00183d58();
    if (lVar3 == 0) {
      iVar8 = 0x1a1;
      iVar1 = 0xd0;
      goto LAB_001841fc;
    }
    lVar4 = FUN_00184074();
    if ((lVar4 == 0) || (pcVar9 = *(char **)(lVar4 + 8), pcVar9 == (char *)0x0)) {
      OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
      iVar8 = 0x1ab;
      iVar1 = 0xd4;
      goto LAB_001841fc;
    }
    iVar1 = strcmp(pcVar9,"application/x-pkcs7-signature");
    if ((iVar1 == 0) || (iVar1 = strcmp(pcVar9,"application/pkcs7-signature"), iVar1 == 0)) {
      OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
      pAVar5 = (ASN1_VALUE *)FUN_00183fb0(a,it);
      if (pAVar5 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0xd,0xd4,0xcc,"crypto/asn1/asn_mime.c",0x1bb);
      }
      else if (bcont != (BIO **)0x0) {
        pBVar6 = (BIO *)OPENSSL_sk_value(local_18,0);
        *bcont = pBVar6;
        BIO_free(a);
        OPENSSL_sk_free(local_18);
        return pAVar5;
      }
      OPENSSL_sk_pop_free(local_18,BIO_vfree);
      return pAVar5;
    }
    ERR_put_error(0xd,0xd4,0xd5,"crypto/asn1/asn_mime.c",0x1b2);
    ERR_add_error_data(2,"type: ",*(undefined8 *)(lVar4 + 8));
    OPENSSL_sk_pop_free(lVar3,FUN_00183bdc);
  }
  pcVar7 = BIO_vfree;
  lVar3 = local_18;
LAB_00184214:
  OPENSSL_sk_pop_free(lVar3,pcVar7);
  return (ASN1_VALUE *)0x0;
}

