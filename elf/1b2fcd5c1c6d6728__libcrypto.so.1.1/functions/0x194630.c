// 功能：功能未能确认；可见对 BIO_new、BIO_ctrl 的调用。
// rea decompile_all
// name: BIO_dup_chain
// address: 0x194630
// body: available
// range: 0x194630-0x194713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * BIO_dup_chain(BIO *in)

{
  int iVar1;
  BIO *append;
  long lVar2;
  BIO *a;
  BIO *b;
  
  a = (BIO *)0x0;
  b = (BIO *)0x0;
  while( true ) {
    if (in == (BIO *)0x0) {
      return a;
    }
    append = BIO_new(in->method);
    if (append == (BIO *)0x0) break;
    append->callback = in->callback;
    append->cb_arg = in->cb_arg;
    iVar1 = in->shutdown;
    append->init = in->init;
    append->shutdown = iVar1;
    append->flags = in->flags;
    append->retry_reason = in->retry_reason;
    append->num = in->num;
    *(undefined4 *)&append->ptr = *(undefined4 *)&in->ptr;
    lVar2 = BIO_ctrl(in,0xc,0,append);
    if ((lVar2 == 0) ||
       (iVar1 = CRYPTO_dup_ex_data(0xc,(CRYPTO_EX_DATA *)&(append->ex_data).dummy,
                                   (CRYPTO_EX_DATA *)&(in->ex_data).dummy), iVar1 == 0)) {
      BIO_free(append);
      break;
    }
    if (a == (BIO *)0x0) {
      a = append;
    }
    else {
      BIO_push(b,append);
    }
    in = in->prev_bio;
    b = append;
  }
  BIO_free_all(a);
  return (BIO *)0x0;
}

