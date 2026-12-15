// 功能：功能未能确认；可见对 EVP_EncryptInit_ex、EVP_CIPHER_CTX_block_size 的调用。
// rea decompile_all
// name: CMAC_Init
// address: 0x1b14a8
// body: available
// range: 0x1b14a8-0x1b162f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMAC_Init(CMAC_CTX *ctx,void *key,size_t keylen,EVP_CIPHER *cipher,ENGINE *impl)

{
  int iVar1;
  uint inl;
  EVP_CIPHER *pEVar2;
  size_t len;
  undefined8 extraout_x8;
  CMAC_CTX *out;
  
  if (key == (void *)0x0 && cipher == (EVP_CIPHER *)0x0) {
    if (impl == (ENGINE *)0x0 && keylen == 0) {
      if ((*(int *)(ctx + 0x88) == -1) ||
         (iVar1 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                     (uchar *)0x0,""), iVar1 == 0)) goto LAB_001b14f4;
      iVar1 = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
      len = (size_t)iVar1;
LAB_001b1540:
      memset(ctx + 0x48,0,len);
      *(undefined4 *)(ctx + 0x88) = 0;
    }
LAB_001b14e0:
    iVar1 = 1;
  }
  else {
    if ((cipher == (EVP_CIPHER *)0x0) ||
       (iVar1 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,cipher,impl,(uchar *)0x0,(uchar *)0x0),
       iVar1 != 0)) {
      if (key == (void *)0x0) goto LAB_001b14e0;
      pEVar2 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)ctx);
      if (((pEVar2 != (EVP_CIPHER *)0x0) &&
          (iVar1 = EVP_CIPHER_CTX_set_key_length(*(EVP_CIPHER_CTX **)ctx,(int)keylen), iVar1 != 0))
         && (iVar1 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,
                                        ""), iVar1 != 0)) {
        out = ctx + 0x48;
        inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
        len = (size_t)(int)inl;
        iVar1 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)out,"",inl);
        if (iVar1 != 0) {
          FUN_001b126c(ctx + 8,out,inl);
          FUN_001b126c(ctx + 0x28,extraout_x8,inl);
          OPENSSL_cleanse(out,len);
          iVar1 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                     (uchar *)0x0,"");
          if (iVar1 != 0) goto LAB_001b1540;
        }
      }
    }
LAB_001b14f4:
    iVar1 = 0;
  }
  return iVar1;
}

