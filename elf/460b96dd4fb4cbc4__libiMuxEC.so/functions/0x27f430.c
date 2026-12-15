// 功能：功能未能确认；可见对 cms_env_asn1_ctrl、EVP_CIPHER_CTX_key_length 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_kari_decrypt
// address: 0x27f430
// body: available
// range: 0x27f430-0x27f627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CMS_RecipientInfo_kari_decrypt(long param_1,long param_2,long param_3)

{
  EVP_CIPHER_CTX *ctx;
  int iVar1;
  int iVar2;
  uchar *out;
  long lVar3;
  long lVar4;
  uchar *in;
  int local_4c;
  ulong local_48;
  uchar auStack_40 [64];
  
  in = *(uchar **)(*(int **)(param_3 + 8) + 2);
  iVar2 = **(int **)(param_3 + 8);
  iVar1 = cms_env_asn1_ctrl(param_2,1);
  if (iVar1 != 0) {
    lVar4 = *(long *)(param_2 + 8);
    ctx = (EVP_CIPHER_CTX *)(lVar4 + 0x30);
    iVar1 = EVP_CIPHER_CTX_key_length(ctx);
    local_48 = (ulong)iVar1;
    if (0x40 < local_48) {
      return 0;
    }
    iVar1 = EVP_PKEY_derive(*(EVP_PKEY_CTX **)(lVar4 + 0x28),auStack_40,&local_48);
    if ((0 < iVar1) &&
       (iVar1 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,(uchar *)0x0,0),
       iVar1 != 0)) {
      iVar1 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_4c,in,iVar2);
      if ((iVar1 != 0) && (out = CRYPTO_malloc(local_4c,"cms_kari.c",0x105), out != (uchar *)0x0)) {
        iVar2 = EVP_CipherUpdate(ctx,out,&local_4c,in,iVar2);
        if (iVar2 == 0) {
          OPENSSL_cleanse(auStack_40,local_48);
          CRYPTO_free(out);
          EVP_CIPHER_CTX_cleanup(ctx);
          EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar4 + 0x28));
          *(undefined8 *)(lVar4 + 0x28) = 0;
          return 0;
        }
        OPENSSL_cleanse(auStack_40,local_48);
        EVP_CIPHER_CTX_cleanup(ctx);
        EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar4 + 0x28));
        lVar3 = *(long *)(param_1 + 8);
        *(undefined8 *)(lVar4 + 0x28) = 0;
        lVar4 = *(long *)(lVar3 + 0x18);
        if (*(void **)(lVar4 + 0x20) != (void *)0x0) {
          OPENSSL_cleanse(*(void **)(lVar4 + 0x20),*(size_t *)(lVar4 + 0x28));
          CRYPTO_free(*(void **)(lVar4 + 0x20));
        }
        *(uchar **)(lVar4 + 0x20) = out;
        *(long *)(lVar4 + 0x28) = (long)local_4c;
        return 1;
      }
    }
    OPENSSL_cleanse(auStack_40,local_48);
    EVP_CIPHER_CTX_cleanup(ctx);
    EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar4 + 0x28));
    *(undefined8 *)(lVar4 + 0x28) = 0;
  }
  return 0;
}

