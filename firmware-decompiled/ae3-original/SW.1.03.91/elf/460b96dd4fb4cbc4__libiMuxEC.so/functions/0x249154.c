// 功能：功能未能确认；可见对 ENGINE_init、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00249154
// address: 0x249154
// body: available
// range: 0x249154-0x249157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_CTX * FUN_00249154(long *param_1)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  long lVar2;
  long lVar3;
  code *pcVar4;
  
  if ((*param_1 == 0) || (*(long *)(*param_1 + 0x10) == 0)) {
    return (EVP_PKEY_CTX *)0x0;
  }
  if (((ENGINE *)param_1[1] == (ENGINE *)0x0) ||
     (iVar1 = ENGINE_init((ENGINE *)param_1[1]), iVar1 != 0)) {
    ctx = CRYPTO_malloc(0x50,"pmeth_lib.c",0x125);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      return (EVP_PKEY_CTX *)0x0;
    }
    lVar3 = *param_1;
    *(long *)(ctx + 8) = param_1[1];
    *(long *)ctx = lVar3;
    lVar3 = 0;
    if (param_1[2] != 0) {
      CRYPTO_add_lock((int *)(param_1[2] + 8),1,10,"pmeth_lib.c",0x12f);
      lVar3 = param_1[2];
    }
    lVar2 = param_1[3];
    *(long *)(ctx + 0x10) = lVar3;
    lVar3 = 0;
    if (lVar2 != 0) {
      CRYPTO_add_lock((int *)(lVar2 + 8),1,10,"pmeth_lib.c",0x134);
      lVar3 = param_1[3];
    }
    lVar2 = param_1[4];
    *(undefined8 *)(ctx + 0x30) = 0;
    *(undefined8 *)(ctx + 0x28) = 0;
    pcVar4 = *(code **)(*param_1 + 0x10);
    *(long *)(ctx + 0x18) = lVar3;
    *(int *)(ctx + 0x20) = (int)lVar2;
    iVar1 = (*pcVar4)(ctx,param_1);
    if (iVar1 < 1) {
      *(undefined8 *)ctx = 0;
      EVP_PKEY_CTX_free(ctx);
      ctx = (EVP_PKEY_CTX *)0x0;
    }
  }
  else {
    ctx = (EVP_PKEY_CTX *)0x0;
    ERR_put_error(6,0x9c,0x26,"pmeth_lib.c",0x121);
  }
  return ctx;
}

