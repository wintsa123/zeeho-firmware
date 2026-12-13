// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00219790
// address: 0x219790
// body: available
// range: 0x219790-0x219a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00219790(undefined8 param_1,long param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  void *__dest;
  long lVar6;
  
  lVar3 = EVP_CIPHER_CTX_get_cipher_data();
  if ((*(int *)(lVar3 + 500) != 0) && (*(int *)(lVar3 + 0x1f0) != 0)) {
    if (param_3 != (void *)0x0) {
      if (param_2 == 0) {
        __dest = (void *)(lVar3 + 0x2d0);
        piVar5 = (int *)(lVar3 + 0x2e4);
      }
      else {
        iVar1 = FUN_002208ac(param_2 + *(int *)(lVar3 + 0x2e0),param_3,param_4 & 0xffffffff);
        if (iVar1 != 0) {
          ERR_put_error(6,0xa9,0xa2,"crypto/evp/e_aes.c",0xff1);
          return 0;
        }
        __dest = (void *)(lVar3 + 0x2c0);
        piVar5 = (int *)(lVar3 + 0x2e0);
      }
      iVar1 = *piVar5;
      if (iVar1 < 1) {
        iVar1 = 0;
      }
      else {
        uVar4 = (ulong)(0x10 - iVar1);
        if (param_4 < uVar4) {
          memcpy((void *)((long)__dest + (long)iVar1),param_3,param_4);
          *piVar5 = *piVar5 + (int)param_4;
          return 0;
        }
        param_4 = param_4 - uVar4;
        memcpy((void *)((long)__dest + (long)iVar1),param_3,uVar4);
        lVar6 = lVar3 + 0x1f8;
        if (param_2 == 0) {
          iVar1 = CRYPTO_ocb128_aad(lVar6,__dest,0x10);
        }
        else {
          iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
          if (iVar1 == 0) {
            iVar1 = CRYPTO_ocb128_decrypt(lVar6,__dest,param_2,0x10);
          }
          else {
            iVar1 = CRYPTO_ocb128_encrypt(lVar6);
          }
        }
        if (iVar1 == 0) {
          return -1;
        }
        *piVar5 = 0;
        if (param_2 != 0) {
          param_2 = param_2 + 0x10;
        }
        iVar1 = 0x10;
        param_3 = (void *)((long)param_3 + uVar4);
      }
      uVar4 = param_4 & 0xf;
      if (param_4 != uVar4) {
        lVar6 = param_4 - uVar4;
        lVar3 = lVar3 + 0x1f8;
        if (param_2 == 0) {
          iVar2 = CRYPTO_ocb128_aad(lVar3,param_3,lVar6);
        }
        else {
          iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
          if (iVar2 == 0) {
            iVar2 = CRYPTO_ocb128_decrypt(lVar3,param_3,param_2,lVar6);
          }
          else {
            iVar2 = CRYPTO_ocb128_encrypt(lVar3);
          }
        }
        if (iVar2 == 0) {
          return -1;
        }
        param_3 = (void *)((long)param_3 + lVar6);
        iVar1 = (iVar1 + (int)param_4) - (int)uVar4;
      }
      if (uVar4 == 0) {
        return iVar1;
      }
      memcpy(__dest,param_3,uVar4);
      *piVar5 = (int)uVar4;
      return iVar1;
    }
    if (*(int *)(lVar3 + 0x2e0) < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar1 == 0) {
        iVar1 = CRYPTO_ocb128_decrypt
                          (lVar3 + 0x1f8,lVar3 + 0x2c0,param_2,(long)*(int *)(lVar3 + 0x2e0));
      }
      else {
        iVar1 = CRYPTO_ocb128_encrypt(lVar3 + 0x1f8);
      }
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = *(int *)(lVar3 + 0x2e0);
      *(undefined4 *)(lVar3 + 0x2e0) = 0;
    }
    if (0 < *(int *)(lVar3 + 0x2e4)) {
      iVar2 = CRYPTO_ocb128_aad(lVar3 + 0x1f8,lVar3 + 0x2d0,(long)*(int *)(lVar3 + 0x2e4));
      if (iVar2 == 0) {
        return -1;
      }
      *(undefined4 *)(lVar3 + 0x2e4) = 0;
    }
    iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar2 == 0) {
      if ((-1 < *(int *)(lVar3 + 0x2ec)) &&
         (iVar2 = CRYPTO_ocb128_finish(lVar3 + 0x1f8,lVar3 + 0x2b0,(long)*(int *)(lVar3 + 0x2ec)),
         iVar2 == 0)) {
LAB_00219a14:
        *(undefined4 *)(lVar3 + 500) = 0;
        return iVar1;
      }
    }
    else {
      iVar2 = CRYPTO_ocb128_tag(lVar3 + 0x1f8,lVar3 + 0x2b0,0x10);
      if (iVar2 == 1) goto LAB_00219a14;
    }
  }
  return -1;
}

