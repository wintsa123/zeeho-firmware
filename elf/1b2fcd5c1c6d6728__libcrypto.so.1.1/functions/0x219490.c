// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_length 的调用。
// rea decompile_all
// name: FUN_00219490
// address: 0x219490
// body: available
// range: 0x219490-0x219623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00219490(EVP_CIPHER_CTX *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = EVP_CIPHER_CTX_get_cipher_data();
  iVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  if (param_3 == 0) {
LAB_00219534:
    uVar4 = 0;
  }
  else {
    if (param_4 != 0) {
      iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar2 == 0) {
        if (0xf < param_4) {
LAB_002194fc:
          if ((param_4 & 7) == 0) goto LAB_00219504;
        }
      }
      else {
        if (iVar1 != 4) goto LAB_002194fc;
LAB_00219504:
        iVar2 = FUN_002208ac(param_2,param_3,param_4 & 0xffffffff);
        if (iVar2 != 0) {
          ERR_put_error(6,0xaa,0xa2,"crypto/evp/e_aes.c",0xeae);
          goto LAB_00219534;
        }
        if (param_2 == 0) {
          iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
          if (iVar2 == 0) {
            return (ulong)((int)param_4 - 8);
          }
          if (iVar1 == 4) {
            param_4 = param_4 + 7 & 0xfffffffffffffff8;
          }
          return (ulong)((int)param_4 + 8);
        }
        if (iVar1 == 4) {
          iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
          if (iVar1 == 0) {
            uVar4 = CRYPTO_128_unwrap_pad
                              (lVar3,*(undefined8 *)(lVar3 + 0xf8),param_2,param_3,param_4,
                               AES_decrypt);
          }
          else {
            uVar4 = CRYPTO_128_wrap_pad(lVar3,*(undefined8 *)(lVar3 + 0xf8),param_2,param_3,param_4,
                                        AES_encrypt);
          }
        }
        else {
          iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
          if (iVar1 == 0) {
            uVar4 = CRYPTO_128_unwrap(lVar3,*(undefined8 *)(lVar3 + 0xf8),param_2,param_3,param_4,
                                      AES_decrypt);
          }
          else {
            uVar4 = CRYPTO_128_wrap(lVar3,*(undefined8 *)(lVar3 + 0xf8),param_2,param_3,param_4,
                                    AES_encrypt);
          }
        }
        if (uVar4 != 0) {
          return uVar4;
        }
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

