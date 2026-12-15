// 功能：功能未能确认；可见对 ASN1_item_new、X509_get0_pubkey 的调用。
// rea decompile_all
// name: CMS_add1_recipient_cert
// address: 0x1b3420
// body: available
// range: 0x1b3420-0x1b35bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_RecipientInfo * CMS_add1_recipient_cert(CMS_ContentInfo *cms,X509 *recip,uint flags)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ASN1_VALUE *val;
  EVP_PKEY *pkey;
  ASN1_VALUE *pAVar4;
  EVP_PKEY_CTX *ctx;
  int line;
  
  lVar3 = FUN_001b2454();
  if (lVar3 == 0) {
    val = (ASN1_VALUE *)0x0;
    goto LAB_001b347c;
  }
  val = ASN1_item_new((ASN1_ITEM *)&DAT_002e7e00);
  if (val == (ASN1_VALUE *)0x0) {
LAB_001b3460:
    line = 0xe0;
    iVar2 = 0x41;
  }
  else {
    pkey = (EVP_PKEY *)X509_get0_pubkey(recip);
    if (pkey != (EVP_PKEY *)0x0) {
      iVar2 = FUN_001b33dc();
      if (iVar2 == 0) {
        pAVar4 = ASN1_item_new((ASN1_ITEM *)&DAT_002e8118);
        *(ASN1_VALUE **)(val + 8) = pAVar4;
        if (pAVar4 == (ASN1_VALUE *)0x0) goto LAB_001b347c;
        *(undefined4 *)val = 0;
        bVar1 = (flags >> 0x10 & 1) == 0;
        if (bVar1) {
          *(undefined4 *)pAVar4 = 0;
        }
        else {
          *(undefined4 *)pAVar4 = 2;
        }
        iVar2 = FUN_001b60b0(*(undefined8 *)(pAVar4 + 8),recip,!bVar1);
        if (iVar2 == 0) goto LAB_001b347c;
        X509_up_ref(recip);
        EVP_PKEY_up_ref(pkey);
        *(X509 **)(pAVar4 + 0x20) = recip;
        *(EVP_PKEY **)(pAVar4 + 0x28) = pkey;
        if ((flags >> 0x12 & 1) == 0) {
          iVar2 = FUN_001b24a8(val,0);
          goto LAB_001b3594;
        }
        ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
        *(EVP_PKEY_CTX **)(pAVar4 + 0x30) = ctx;
        if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar2 = EVP_PKEY_encrypt_init(ctx), iVar2 < 1))
        goto LAB_001b347c;
      }
      else {
        if (iVar2 != 1) {
          line = 0xd5;
          iVar2 = 0x7d;
          goto LAB_001b3470;
        }
        iVar2 = FUN_001b4514(val,recip,pkey,flags);
LAB_001b3594:
        if (iVar2 == 0) goto LAB_001b347c;
      }
      iVar2 = OPENSSL_sk_push(*(undefined8 *)(lVar3 + 0x10),val);
      if (iVar2 != 0) {
        return (CMS_RecipientInfo *)val;
      }
      goto LAB_001b3460;
    }
    line = 0xc3;
    iVar2 = 0x71;
  }
LAB_001b3470:
  ERR_put_error(0x2e,0x65,iVar2,"crypto/cms/cms_env.c",line);
LAB_001b347c:
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_002e7e00);
  return (CMS_RecipientInfo *)0x0;
}

