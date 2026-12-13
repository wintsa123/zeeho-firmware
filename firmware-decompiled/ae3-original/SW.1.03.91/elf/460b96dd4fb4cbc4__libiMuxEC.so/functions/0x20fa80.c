// 功能：功能未能确认；可见对 BIO_free、ssl3_free_digest_list 的调用。
// rea decompile_all
// name: ssl3_init_finished_mac
// address: 0x20fa80
// body: available
// range: 0x20fa80-0x20faf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ssl3_init_finished_mac(long param_1)

{
  BIO_METHOD *type;
  BIO *pBVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x80);
  if (*(BIO **)(lVar2 + 0x1b8) != (BIO *)0x0) {
    BIO_free(*(BIO **)(lVar2 + 0x1b8));
    lVar2 = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(lVar2 + 0x1c0) != 0) {
    ssl3_free_digest_list(param_1);
  }
  type = BIO_s_mem();
  lVar3 = *(long *)(param_1 + 0x80);
  pBVar1 = BIO_new(type);
  lVar2 = *(long *)(param_1 + 0x80);
  *(BIO **)(lVar3 + 0x1b8) = pBVar1;
  pBVar1 = *(BIO **)(lVar2 + 0x1b8);
  if (pBVar1 != (BIO *)0x0) {
    BIO_ctrl(pBVar1,9,1,(void *)0x0);
  }
  return pBVar1 != (BIO *)0x0;
}

