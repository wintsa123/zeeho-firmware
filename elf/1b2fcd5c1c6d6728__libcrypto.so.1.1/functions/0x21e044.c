// 功能：功能未能确认；可见对 ERR_put_error、EVP_CIPHER_CTX_encrypting 的调用。
// rea decompile_all
// name: FUN_0021e044
// address: 0x21e044
// body: available
// range: 0x21e044-0x21e31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021e044(undefined8 param_1,uchar *param_2,uchar *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  uchar *buf;
  undefined8 *puVar3;
  uchar *puVar4;
  void *ptr;
  size_t siz;
  uchar auStack_28 [8];
  uchar auStack_20 [8];
  undefined8 local_18 [3];
  
  if ((param_4 < 0x4000000000000000) && ((param_4 & 7) == 0)) {
    iVar1 = FUN_002208ac(param_2,param_3,param_4 & 0xffffffff);
    if (iVar1 != 0) {
      ERR_put_error(6,0xab,0xa2,"crypto/evp/e_des3.c",0x18e);
      return 0;
    }
    iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
    iVar1 = (int)param_4;
    if (iVar2 != 0) {
      if (param_2 != (uchar *)0x0) {
        puVar4 = param_2 + 8;
        memmove(puVar4,param_3,param_4);
        SHA1(param_3,param_4,(uchar *)local_18);
        *(undefined8 *)(param_2 + param_4 + 8) = local_18[0];
        OPENSSL_cleanse(local_18,0x14);
        buf = (uchar *)EVP_CIPHER_CTX_iv_noconst(param_1);
        iVar2 = RAND_bytes(buf,8);
        if (iVar2 < 1) {
          return -1;
        }
        puVar3 = (undefined8 *)EVP_CIPHER_CTX_iv_noconst(param_1);
        *(undefined8 *)param_2 = *puVar3;
        FUN_0021d75c(param_1,puVar4,puVar4,param_4 + 8);
        BUF_reverse(param_2,(uchar *)0x0,param_4 + 0x10);
        puVar3 = (undefined8 *)EVP_CIPHER_CTX_iv_noconst(param_1);
        *puVar3 = 0x521e8792ca2dd4a;
        FUN_0021d75c(param_1,param_2,param_2,param_4 + 0x10);
      }
      return iVar1 + 0x10;
    }
    if (0x17 < param_4) {
      if (param_2 == (uchar *)0x0) {
        return iVar1 + -0x10;
      }
      puVar3 = (undefined8 *)EVP_CIPHER_CTX_iv_noconst(param_1);
      *puVar3 = 0x521e8792ca2dd4a;
      FUN_0021d75c(param_1,auStack_28,param_3,8);
      if (param_2 == param_3) {
        param_3 = param_2 + -8;
        memmove(param_2,param_2 + 8,param_4 - 8);
      }
      siz = param_4 - 0x10;
      FUN_0021d75c(param_1,param_2,param_3 + 8,siz);
      FUN_0021d75c(param_1,auStack_20,param_3 + (param_4 - 8),8);
      BUF_reverse(auStack_28,(uchar *)0x0,8);
      BUF_reverse(param_2,(uchar *)0x0,siz);
      iVar1 = iVar1 + -0x10;
      puVar4 = (uchar *)EVP_CIPHER_CTX_iv_noconst(param_1);
      BUF_reverse(puVar4,auStack_20,8);
      FUN_0021d75c(param_1,param_2,param_2,siz);
      FUN_0021d75c(param_1,auStack_28,auStack_28,8);
      SHA1(param_2,siz,(uchar *)local_18);
      iVar2 = CRYPTO_memcmp(local_18,auStack_28,8);
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      OPENSSL_cleanse(auStack_28,8);
      OPENSSL_cleanse(local_18,0x14);
      OPENSSL_cleanse(auStack_20,8);
      ptr = (void *)EVP_CIPHER_CTX_iv_noconst(param_1);
      OPENSSL_cleanse(ptr,8);
      if (iVar1 == -1) {
        OPENSSL_cleanse(param_2,siz);
        return -1;
      }
      return iVar1;
    }
  }
  return -1;
}

