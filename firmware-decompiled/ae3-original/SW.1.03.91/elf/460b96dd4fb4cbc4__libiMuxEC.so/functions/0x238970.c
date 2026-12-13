// 功能：功能未能确认；可见对 BIO_new、BIO_free_all 的调用。
// rea decompile_all
// name: BIO_dup_chain
// address: 0x238970
// body: available
// range: 0x238970-0x238a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * BIO_dup_chain(BIO *in)

{
  char *pcVar1;
  BIO *b;
  int iVar2;
  int iVar3;
  BIO *pBVar4;
  long lVar5;
  BIO *a;
  BIO *a_00;
  
  a = (BIO *)0x0;
  a_00 = (BIO *)0x0;
  do {
    if (in == (bio_st *)0x0) {
      return a_00;
    }
    pBVar4 = BIO_new(in->method);
    b = a;
    while( true ) {
      a = pBVar4;
      if (a == (BIO *)0x0) {
        BIO_free_all(a_00);
        return (BIO *)0x0;
      }
      iVar3 = in->init;
      iVar2 = in->shutdown;
      pcVar1 = in->cb_arg;
      a->callback = in->callback;
      a->cb_arg = pcVar1;
      a->init = iVar3;
      a->shutdown = iVar2;
      iVar3 = in->num;
      a->flags = in->flags;
      a->num = iVar3;
      lVar5 = BIO_ctrl(in,0xc,0,a);
      if ((lVar5 == 0) || (iVar3 = CRYPTO_dup_ex_data(0,&a->ex_data,&in->ex_data), iVar3 == 0)) {
        BIO_free(a);
        BIO_free_all(a_00);
        return (BIO *)0x0;
      }
      if (a_00 != (BIO *)0x0) break;
      in = in->next_bio;
      if (in == (bio_st *)0x0) {
        return a;
      }
      pBVar4 = BIO_new(in->method);
      b = a;
      a_00 = a;
    }
    BIO_push(b,a);
    in = in->next_bio;
  } while( true );
}

