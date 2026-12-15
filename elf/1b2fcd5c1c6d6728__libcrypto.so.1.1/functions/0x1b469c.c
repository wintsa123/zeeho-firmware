// 功能：功能未能确认；可见对 EVP_CIPHER_key_length、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: FUN_001b469c
// address: 0x1b469c
// body: available
// range: 0x1b469c-0x1b485f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b469c(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  ulong uVar4;
  ASN1_VALUE *pAVar5;
  long lVar6;
  long lVar7;
  EVP_CIPHER_CTX *ctx;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  EVP_CIPHER *cipher;
  void *local_10;
  int local_8 [2];
  
  if (*param_2 == 1) {
    lVar7 = *(long *)(param_2 + 2);
    lVar9 = *(long *)(*(long *)(param_1 + 8) + 0x18);
    ctx = *(EVP_CIPHER_CTX **)(lVar7 + 0x30);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
    cipher = *(EVP_CIPHER **)(lVar9 + 0x18);
    iVar1 = EVP_CIPHER_key_length(cipher);
    pEVar3 = EVP_CIPHER_CTX_cipher(ctx);
    if (pEVar3 == (EVP_CIPHER *)0x0) {
      iVar2 = EVP_CIPHER_type(cipher);
      if (iVar2 == 0x2c) {
        pEVar3 = (EVP_CIPHER *)EVP_des_ede3_wrap();
      }
      else if (iVar1 < 0x11) {
        pEVar3 = (EVP_CIPHER *)EVP_aes_128_wrap();
      }
      else if (iVar1 < 0x19) {
        pEVar3 = (EVP_CIPHER *)EVP_aes_192_wrap();
      }
      else {
        pEVar3 = (EVP_CIPHER *)EVP_aes_256_wrap();
      }
      iVar1 = EVP_EncryptInit_ex(ctx,pEVar3,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      pEVar3 = EVP_CIPHER_CTX_cipher(ctx);
      uVar4 = EVP_CIPHER_flags(pEVar3);
      if ((uVar4 & 0xf0007) != 0x10002) {
        return 0;
      }
    }
    piVar8 = *(int **)(lVar7 + 8);
    if (*piVar8 == -1) {
      *piVar8 = 2;
      pAVar5 = ASN1_item_new((ASN1_ITEM *)&DAT_002e7fd8);
      *(ASN1_VALUE **)(piVar8 + 2) = pAVar5;
      if (pAVar5 == (ASN1_VALUE *)0x0) {
        return 0;
      }
    }
    iVar1 = FUN_001b24a8(param_2,0);
    if (iVar1 != 0) {
      iVar1 = 0;
      while( true ) {
        iVar2 = OPENSSL_sk_num(uVar10);
        if (iVar2 <= iVar1) {
          return 1;
        }
        lVar6 = OPENSSL_sk_value(uVar10,iVar1);
        iVar2 = EVP_PKEY_derive_set_peer
                          (*(EVP_PKEY_CTX **)(lVar7 + 0x28),*(EVP_PKEY **)(lVar6 + 0x10));
        if ((iVar2 < 1) ||
           (iVar2 = FUN_001b3f98(&local_10,local_8,*(undefined8 *)(lVar9 + 0x20),
                                 *(undefined8 *)(lVar9 + 0x28),lVar7,1), iVar2 == 0)) break;
        iVar1 = iVar1 + 1;
        ASN1_STRING_set0(*(ASN1_STRING **)(lVar6 + 8),local_10,local_8[0]);
      }
    }
  }
  else {
    ERR_put_error(0x2e,0xb2,0xb5,"crypto/cms/cms_kari.c",0x175);
  }
  return 0;
}

