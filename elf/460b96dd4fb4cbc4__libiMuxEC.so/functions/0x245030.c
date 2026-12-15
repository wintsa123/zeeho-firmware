// 功能：功能未能确认；可见对 CRYPTO_gcm128_aad、CRYPTO_gcm128_decrypt 的调用。
// rea decompile_all
// name: FUN_00245030
// address: 0x245030
// body: available
// range: 0x245030-0x2452ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00245030(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,ulong param_4)

{
  long lVar1;
  uchar *a;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  
  pvVar4 = param_1->cipher_data;
  if (*(int *)((long)pvVar4 + 0xf8) == 0) {
    return 0xffffffff;
  }
  if (*(int *)((long)pvVar4 + 0x29c) < 0) {
    if (*(int *)((long)pvVar4 + 0xfc) == 0) {
      return 0xffffffff;
    }
    if (param_3 != (void *)0x0) {
      lVar1 = (long)pvVar4 + 0x100;
      if (param_2 == (void *)0x0) {
        iVar2 = CRYPTO_gcm128_aad(lVar1,param_3,param_4);
      }
      else if (param_1->encrypt == 0) {
        if (*(long *)((long)pvVar4 + 0x2a0) == 0) {
          iVar2 = CRYPTO_gcm128_decrypt(lVar1,param_3);
        }
        else {
          iVar2 = CRYPTO_gcm128_decrypt_ctr32();
        }
      }
      else if (*(long *)((long)pvVar4 + 0x2a0) == 0) {
        iVar2 = CRYPTO_gcm128_encrypt(lVar1,param_3,param_2);
      }
      else {
        iVar2 = CRYPTO_gcm128_encrypt_ctr32();
      }
      if (iVar2 == 0) {
        return param_4 & 0xffffffff;
      }
      return 0xffffffff;
    }
    if (param_1->encrypt != 0) {
      CRYPTO_gcm128_tag((long)pvVar4 + 0x100,param_1->buf,0x10);
      *(undefined4 *)((long)pvVar4 + 0xfc) = 0;
      *(undefined4 *)((long)pvVar4 + 0x294) = 0x10;
      return 0;
    }
    if (*(int *)((long)pvVar4 + 0x294) < 0) {
      return 0xffffffff;
    }
    uVar3 = CRYPTO_gcm128_finish
                      ((long)pvVar4 + 0x100,param_1->buf,(long)*(int *)((long)pvVar4 + 0x294));
    if ((int)uVar3 == 0) {
      *(undefined4 *)((long)pvVar4 + 0xfc) = 0;
      return uVar3;
    }
    return 0xffffffff;
  }
  if (param_3 != param_2 || param_4 < 0x18) {
    return 0xffffffff;
  }
  iVar2 = 0x18;
  if (param_1->encrypt != 0) {
    iVar2 = 0x13;
  }
  iVar2 = EVP_CIPHER_CTX_ctrl(param_1,iVar2,8,param_2);
  if (0 < iVar2) {
    lVar1 = (long)pvVar4 + 0x100;
    a = param_1->buf;
    iVar2 = CRYPTO_gcm128_aad(lVar1,a,(long)*(int *)((long)pvVar4 + 0x29c));
    if (iVar2 == 0) {
      param_2 = (void *)((long)param_2 + 8);
      param_4 = param_4 - 0x18;
      if (param_1->encrypt == 0) {
        if (*(long *)((long)pvVar4 + 0x2a0) == 0) {
          iVar2 = CRYPTO_gcm128_decrypt(lVar1);
        }
        else {
          iVar2 = CRYPTO_gcm128_decrypt_ctr32();
        }
        if (iVar2 == 0) {
          CRYPTO_gcm128_tag(lVar1,a,0x10);
          iVar2 = CRYPTO_memcmp(a,(void *)((long)param_3 + 8 + param_4),0x10);
          if (iVar2 == 0) {
            param_4 = param_4 & 0xffffffff;
          }
          else {
            OPENSSL_cleanse(param_2,param_4);
            param_4 = 0xffffffff;
          }
          goto LAB_002450ec;
        }
      }
      else {
        if (*(long *)((long)pvVar4 + 0x2a0) == 0) {
          iVar2 = CRYPTO_gcm128_encrypt(lVar1,(long)param_3 + 8,param_2,param_4);
        }
        else {
          iVar2 = CRYPTO_gcm128_encrypt_ctr32();
        }
        if (iVar2 == 0) {
          CRYPTO_gcm128_tag(lVar1,(long)param_2 + param_4,0x10);
          param_4 = (ulong)((int)param_4 + 0x18);
          goto LAB_002450ec;
        }
      }
    }
  }
  param_4 = 0xffffffff;
LAB_002450ec:
  *(undefined4 *)((long)pvVar4 + 0xfc) = 0;
  *(undefined4 *)((long)pvVar4 + 0x29c) = 0xffffffff;
  return param_4;
}

