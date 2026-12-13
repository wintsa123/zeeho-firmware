// 功能：功能未能确认；可见对 X509_free、EVP_PKEY_free 的调用。
// rea decompile_all
// name: ssl_cert_clear_certs
// address: 0x1f8450
// body: available
// range: 0x1f8450-0x1f850f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_cert_clear_certs(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)(param_1 + 0x70);
  do {
    while( true ) {
      if ((X509 *)*puVar2 != (X509 *)0x0) {
        X509_free((X509 *)*puVar2);
        *puVar2 = 0;
      }
      if ((EVP_PKEY *)puVar2[1] != (EVP_PKEY *)0x0) {
        EVP_PKEY_free((EVP_PKEY *)puVar2[1]);
        puVar2[1] = 0;
      }
      if ((_STACK *)puVar2[3] != (_STACK *)0x0) {
        sk_pop_free((_STACK *)puVar2[3],X509_free);
        puVar2[3] = 0;
      }
      if ((void *)puVar2[4] != (void *)0x0) break;
      puVar1 = puVar2 + 7;
      *(uint *)(puVar2 + 6) = *(uint *)(puVar2 + 6) & 0x100;
      puVar2 = puVar1;
      if (puVar1 == (undefined8 *)(param_1 + 0x230)) {
        return;
      }
    }
    puVar1 = puVar2 + 7;
    CRYPTO_free((void *)puVar2[4]);
    puVar2[4] = 0;
    puVar2[5] = 0;
    *(uint *)(puVar2 + 6) = *(uint *)(puVar2 + 6) & 0x100;
    puVar2 = puVar1;
  } while (puVar1 != (undefined8 *)(param_1 + 0x230));
  return;
}

