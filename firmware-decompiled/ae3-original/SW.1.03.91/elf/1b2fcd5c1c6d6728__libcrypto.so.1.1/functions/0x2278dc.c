// 功能：功能未能确认；可见对 ENGINE_init、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EVP_PKEY_CTX_dup
// address: 0x2278dc
// body: available
// range: 0x2278dc-0x2279eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_CTX * EVP_PKEY_CTX_dup(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *ctx_00;
  long lVar2;
  
  if ((*(long *)ctx != 0) && (*(long *)(*(long *)ctx + 0x10) != 0)) {
    if ((*(ENGINE **)(ctx + 8) == (ENGINE *)0x0) ||
       (iVar1 = ENGINE_init(*(ENGINE **)(ctx + 8)), iVar1 != 0)) {
      ctx_00 = CRYPTO_malloc(0x50,"crypto/evp/pmeth_lib.c",0x109);
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
        ERR_put_error(6,0x9c,0x41,"crypto/evp/pmeth_lib.c",0x10b);
        return (EVP_PKEY_CTX *)0x0;
      }
      *(undefined8 *)ctx_00 = *(undefined8 *)ctx;
      *(undefined8 *)(ctx_00 + 8) = *(undefined8 *)(ctx + 8);
      if (*(long *)(ctx + 0x10) != 0) {
        EVP_PKEY_up_ref();
      }
      *(undefined8 *)(ctx_00 + 0x10) = *(undefined8 *)(ctx + 0x10);
      if (*(long *)(ctx + 0x18) != 0) {
        EVP_PKEY_up_ref();
      }
      *(undefined8 *)(ctx_00 + 0x18) = *(undefined8 *)(ctx + 0x18);
      *(undefined4 *)(ctx_00 + 0x20) = *(undefined4 *)(ctx + 0x20);
      lVar2 = *(long *)ctx;
      *(undefined8 *)(ctx_00 + 0x28) = 0;
      *(undefined8 *)(ctx_00 + 0x30) = 0;
      iVar1 = (**(code **)(lVar2 + 0x10))(ctx_00,ctx);
      if (0 < iVar1) {
        return ctx_00;
      }
      *(undefined8 *)ctx_00 = 0;
      EVP_PKEY_CTX_free(ctx_00);
    }
    else {
      ERR_put_error(6,0x9c,0x26,"crypto/evp/pmeth_lib.c",0x105);
    }
  }
  return (EVP_PKEY_CTX *)0x0;
}

