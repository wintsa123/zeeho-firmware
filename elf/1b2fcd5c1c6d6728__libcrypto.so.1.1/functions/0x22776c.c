// 功能：功能未能确认；可见对 ENGINE_init、ENGINE_get_pkey_meth 的调用。
// rea decompile_all
// name: FUN_0022776c
// address: 0x22776c
// body: available
// range: 0x22776c-0x2278c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_CTX * FUN_0022776c(int *param_1,ENGINE *param_2,int param_3)

{
  int iVar1;
  EVP_PKEY_METHOD *pEVar2;
  EVP_PKEY_CTX *ctx;
  int line;
  
  if (param_3 == -1) {
    if (param_1 == (int *)0x0) {
      return (EVP_PKEY_CTX *)0x0;
    }
    param_3 = *param_1;
  }
  if (param_2 == (ENGINE *)0x0 && param_1 != (int *)0x0) {
    param_2 = *(ENGINE **)(param_1 + 8);
    if (param_2 == (ENGINE *)0x0) {
      param_2 = *(ENGINE **)(param_1 + 6);
      goto LAB_002277b4;
    }
LAB_002277b8:
    iVar1 = ENGINE_init(param_2);
    if (iVar1 == 0) {
      line = 0x77;
      iVar1 = 0x26;
      goto LAB_002277d0;
    }
LAB_002277fc:
    pEVar2 = ENGINE_get_pkey_meth(param_2,param_3);
  }
  else {
LAB_002277b4:
    if (param_2 != (ENGINE *)0x0) goto LAB_002277b8;
    param_2 = ENGINE_get_pkey_meth_engine(param_3);
    if (param_2 != (ENGINE *)0x0) goto LAB_002277fc;
    pEVar2 = EVP_PKEY_meth_find(param_3);
  }
  if (pEVar2 != (EVP_PKEY_METHOD *)0x0) {
    ctx = (EVP_PKEY_CTX *)CRYPTO_zalloc(0x50,"crypto/evp/pmeth_lib.c",0x90);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      ENGINE_finish(param_2);
      ERR_put_error(6,0x9d,0x41,"crypto/evp/pmeth_lib.c",0x95);
      return (EVP_PKEY_CTX *)0x0;
    }
    *(EVP_PKEY_METHOD **)ctx = pEVar2;
    *(ENGINE **)(ctx + 8) = param_2;
    *(int **)(ctx + 0x10) = param_1;
    *(undefined4 *)(ctx + 0x20) = 0;
    if (param_1 != (int *)0x0) {
      EVP_PKEY_up_ref(param_1);
    }
    if (*(code **)(pEVar2 + 8) == (code *)0x0) {
      return ctx;
    }
    iVar1 = (**(code **)(pEVar2 + 8))(ctx);
    if (iVar1 < 1) {
      *(undefined8 *)ctx = 0;
      EVP_PKEY_CTX_free(ctx);
      return (EVP_PKEY_CTX *)0x0;
    }
    return ctx;
  }
  ENGINE_finish(param_2);
  line = 0x8c;
  iVar1 = 0x9c;
LAB_002277d0:
  ERR_put_error(6,0x9d,iVar1,"crypto/evp/pmeth_lib.c",line);
  return (EVP_PKEY_CTX *)0x0;
}

