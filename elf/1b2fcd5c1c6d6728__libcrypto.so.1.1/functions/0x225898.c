// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset、EVP_EncryptInit_ex 的调用。
// rea decompile_all
// name: EVP_SealInit
// address: 0x225898
// body: available
// range: 0x225898-0x2259db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_SealInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *type,uchar **ek,int *ekl,uchar *iv,EVP_PKEY **pubk,
                int npubk)

{
  int iVar1;
  long lVar2;
  uchar *enc_key;
  uchar auStack_40 [64];
  
  if (type != (EVP_CIPHER *)0x0) {
    EVP_CIPHER_CTX_reset();
    iVar1 = EVP_EncryptInit_ex(ctx,type,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (npubk < 1 || pubk == (EVP_PKEY **)0x0) {
    return 1;
  }
  iVar1 = EVP_CIPHER_CTX_rand_key(ctx,auStack_40);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  if (iVar1 == 0) {
LAB_002258fc:
    iVar1 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,iv);
    if (iVar1 != 0) {
      lVar2 = 0;
      do {
        enc_key = ek[lVar2];
        iVar1 = EVP_CIPHER_CTX_key_length(ctx);
        iVar1 = EVP_PKEY_encrypt_old(enc_key,auStack_40,iVar1,pubk[lVar2]);
        ekl[lVar2] = iVar1;
        if (iVar1 < 1) {
          npubk = -1;
          break;
        }
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < npubk);
      goto LAB_00225954;
    }
  }
  else {
    iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
    iVar1 = RAND_bytes(iv,iVar1);
    if (0 < iVar1) goto LAB_002258fc;
  }
  npubk = 0;
LAB_00225954:
  OPENSSL_cleanse(auStack_40,0x40);
  return npubk;
}

