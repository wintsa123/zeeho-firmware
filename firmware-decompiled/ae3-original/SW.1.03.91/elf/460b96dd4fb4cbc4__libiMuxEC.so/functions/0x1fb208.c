// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: SSL_set_session_ticket_ext
// address: 0x1fb208
// body: available
// range: 0x1fb208-0x1fb2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_set_session_ticket_ext(SSL *s,void *ext_data,int ext_len)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (s->version < 0x301) {
    return 0;
  }
  if ((void *)s->tlsext_opaque_prf_input_len != (void *)0x0) {
    CRYPTO_free((void *)s->tlsext_opaque_prf_input_len);
    s->tlsext_opaque_prf_input_len = 0;
  }
  puVar2 = CRYPTO_malloc(ext_len + 0x10,"ssl_sess.c",0x430);
  s->tlsext_opaque_prf_input_len = (size_t)puVar2;
  if (puVar2 == (undefined2 *)0x0) {
    ERR_put_error(0x14,0x126,0x41,"ssl_sess.c",0x432);
    iVar1 = 0;
  }
  else {
    if (ext_data == (void *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 4) = 0;
      return 1;
    }
    *puVar2 = (short)ext_len;
    *(undefined2 **)(puVar2 + 4) = puVar2 + 8;
    memcpy(puVar2 + 8,ext_data,(long)ext_len);
    iVar1 = 1;
  }
  return iVar1;
}

