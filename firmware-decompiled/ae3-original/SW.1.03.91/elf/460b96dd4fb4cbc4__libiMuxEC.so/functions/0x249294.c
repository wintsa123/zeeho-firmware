// 功能：功能未能确认；可见对 ENGINE_get_pkey_meth_engine、EVP_PKEY_meth_find 的调用。
// rea decompile_all
// name: FUN_00249294
// address: 0x249294
// body: available
// range: 0x249294-0x249297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_CTX * FUN_00249294(int param_1,ENGINE *param_2)

{
  int iVar1;
  EVP_PKEY_METHOD *pEVar2;
  EVP_PKEY_CTX *ctx;
  code *pcVar3;
  int line;
  
  if (param_1 == -1) {
    return (EVP_PKEY_CTX *)0x0;
  }
  if (param_2 == (ENGINE *)0x0) {
    param_2 = ENGINE_get_pkey_meth_engine(param_1);
    if (param_2 != (ENGINE *)0x0) goto LAB_002492c8;
    pEVar2 = EVP_PKEY_meth_find(param_1);
  }
  else {
    iVar1 = ENGINE_init(param_2);
    if (iVar1 == 0) {
      line = 0x94;
      iVar1 = 0x26;
      goto LAB_0024937c;
    }
LAB_002492c8:
    pEVar2 = ENGINE_get_pkey_meth(param_2,param_1);
  }
  if (pEVar2 != (EVP_PKEY_METHOD *)0x0) {
    ctx = CRYPTO_malloc(0x50,"pmeth_lib.c",0xaa);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      if (param_2 != (ENGINE *)0x0) {
        ENGINE_finish(param_2);
      }
      ERR_put_error(6,0x9d,0x41,"pmeth_lib.c",0xb0);
      return (EVP_PKEY_CTX *)0x0;
    }
    pcVar3 = *(code **)(pEVar2 + 8);
    *(EVP_PKEY_METHOD **)ctx = pEVar2;
    *(ENGINE **)(ctx + 8) = param_2;
    *(undefined8 *)(ctx + 0x10) = 0;
    *(undefined8 *)(ctx + 0x18) = 0;
    *(undefined4 *)(ctx + 0x20) = 0;
    *(undefined8 *)(ctx + 0x28) = 0;
    *(undefined8 *)(ctx + 0x38) = 0;
    if (pcVar3 == (code *)0x0) {
      return ctx;
    }
    iVar1 = (*pcVar3)();
    if (iVar1 < 1) {
      *(undefined8 *)ctx = 0;
      EVP_PKEY_CTX_free(ctx);
      return (EVP_PKEY_CTX *)0x0;
    }
    return ctx;
  }
  line = 0xa6;
  iVar1 = 0x9c;
LAB_0024937c:
  ERR_put_error(6,0x9d,iVar1,"pmeth_lib.c",line);
  return (EVP_PKEY_CTX *)0x0;
}

