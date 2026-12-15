// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、CRYPTO_gcm128_aad 的调用。
// rea decompile_all
// name: FUN_0021a780
// address: 0x21a780
// body: available
// range: 0x21a780-0x21a9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0021a780(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *a;
  size_t len;
  
  lVar4 = EVP_CIPHER_CTX_get_cipher_data();
  if (*(int *)(lVar4 + 0x118) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(lVar4 + 0x2ec) < 0) {
    if (*(int *)(lVar4 + 0x11c) == 0) {
      return 0xffffffff;
    }
    if (param_3 != (void *)0x0) {
      lVar4 = lVar4 + 0x120;
      if (param_2 == (void *)0x0) {
        iVar3 = CRYPTO_gcm128_aad(lVar4,param_3,param_4);
      }
      else {
        iVar3 = EVP_CIPHER_CTX_encrypting(param_1);
        if (iVar3 == 0) {
          iVar3 = CRYPTO_gcm128_decrypt(lVar4,param_3,param_2,param_4);
        }
        else {
          iVar3 = CRYPTO_gcm128_encrypt(lVar4);
        }
      }
      if (iVar3 == 0) {
        return param_4 & 0xffffffff;
      }
      return 0xffffffff;
    }
    iVar3 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar3 != 0) {
      uVar6 = EVP_CIPHER_CTX_buf_noconst(param_1);
      CRYPTO_gcm128_tag(lVar4 + 0x120,uVar6,0x10);
      *(undefined4 *)(lVar4 + 0x11c) = 0;
      *(undefined4 *)(lVar4 + 0x2e4) = 0x10;
      return 0;
    }
    if (*(int *)(lVar4 + 0x2e4) < 0) {
      return 0xffffffff;
    }
    uVar6 = EVP_CIPHER_CTX_buf_noconst(param_1);
    uVar5 = CRYPTO_gcm128_finish(lVar4 + 0x120,uVar6,(long)*(int *)(lVar4 + 0x2e4));
    if ((int)uVar5 == 0) {
      *(undefined4 *)(lVar4 + 0x11c) = 0;
      return uVar5;
    }
    return 0xffffffff;
  }
  lVar4 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  if (param_3 != param_2 || param_4 < 0x18) {
    return 0xffffffff;
  }
  iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
  iVar3 = 0x18;
  if (iVar2 != 0) {
    iVar3 = 0x13;
  }
  iVar3 = EVP_CIPHER_CTX_ctrl(param_1,iVar3,8,param_2);
  if (0 < iVar3) {
    uVar6 = EVP_CIPHER_CTX_buf_noconst(param_1);
    lVar1 = lVar4 + 0x120;
    iVar3 = CRYPTO_gcm128_aad(lVar1,uVar6,(long)*(int *)(lVar4 + 0x2ec));
    if (iVar3 == 0) {
      param_2 = (void *)((long)param_2 + 8);
      len = param_4 - 0x18;
      iVar3 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar3 == 0) {
        iVar3 = CRYPTO_gcm128_decrypt(lVar1,(long)param_3 + 8,param_2,len);
        if (iVar3 == 0) {
          uVar6 = EVP_CIPHER_CTX_buf_noconst(param_1);
          CRYPTO_gcm128_tag(lVar1,uVar6,0x10);
          a = (void *)EVP_CIPHER_CTX_buf_noconst(param_1);
          iVar3 = CRYPTO_memcmp(a,(void *)((long)param_3 + 8 + len),0x10);
          if (iVar3 == 0) {
            uVar5 = len & 0xffffffff;
            goto LAB_0021a888;
          }
          OPENSSL_cleanse(param_2,len);
        }
      }
      else {
        iVar3 = CRYPTO_gcm128_encrypt(lVar1);
        if (iVar3 == 0) {
          CRYPTO_gcm128_tag(lVar1,(long)param_2 + len,0x10);
          uVar5 = (ulong)((int)len + 0x18);
          goto LAB_0021a888;
        }
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0021a888:
  *(undefined4 *)(lVar4 + 0x11c) = 0;
  *(undefined4 *)(lVar4 + 0x2ec) = 0xffffffff;
  return uVar5;
}

