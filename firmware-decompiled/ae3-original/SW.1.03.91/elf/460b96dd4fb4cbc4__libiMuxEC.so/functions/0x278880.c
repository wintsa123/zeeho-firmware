// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new、EVP_PKEY_decrypt_init 的调用。
// rea decompile_all
// name: FUN_00278880
// address: 0x278880
// body: available
// range: 0x278880-0x278a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00278880(undefined8 *param_1,int *param_2,void *param_3,EVP_PKEY *param_4,ulong param_5)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  uchar *out;
  ulong uVar2;
  undefined8 uVar3;
  uint local_8;
  undefined4 uStack_4;
  
  ctx = EVP_PKEY_CTX_new(param_4,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    return 0xffffffff;
  }
  iVar1 = EVP_PKEY_decrypt_init(ctx);
  if (0 < iVar1) {
    iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x200,4,0,param_3);
    if (iVar1 < 1) {
      uVar3 = 0xffffffff;
      ERR_put_error(0x21,0x85,0x98,"pk7_doit.c",0xd4);
      goto LAB_002788c4;
    }
    iVar1 = EVP_PKEY_decrypt(ctx,(uchar *)0x0,(size_t *)&local_8,
                             *(uchar **)(*(int **)((long)param_3 + 0x18) + 2),
                             (long)**(int **)((long)param_3 + 0x18));
    if (0 < iVar1) {
      out = CRYPTO_malloc(local_8,"pk7_doit.c",0xdc);
      if (out == (uchar *)0x0) {
        uVar3 = 0xffffffff;
        ERR_put_error(0x21,0x85,0x41,"pk7_doit.c",0xdf);
      }
      else {
        iVar1 = EVP_PKEY_decrypt(ctx,out,(size_t *)&local_8,
                                 *(uchar **)(*(int **)((long)param_3 + 0x18) + 2),
                                 (long)**(int **)((long)param_3 + 0x18));
        if (((iVar1 < 1) || (uVar2 = CONCAT44(uStack_4,local_8), uVar2 == 0)) ||
           (param_5 != 0 && uVar2 != param_5)) {
          ERR_put_error(0x21,0x85,6,"pk7_doit.c",0xe8);
          EVP_PKEY_CTX_free(ctx);
          CRYPTO_free(out);
          return 0;
        }
        if ((void *)*param_1 != (void *)0x0) {
          OPENSSL_cleanse((void *)*param_1,(long)*param_2);
          CRYPTO_free((void *)*param_1);
          uVar2 = (ulong)local_8;
        }
        *param_1 = out;
        uVar3 = 1;
        *param_2 = (int)uVar2;
      }
      goto LAB_002788c4;
    }
  }
  uVar3 = 0xffffffff;
LAB_002788c4:
  EVP_PKEY_CTX_free(ctx);
  return uVar3;
}

