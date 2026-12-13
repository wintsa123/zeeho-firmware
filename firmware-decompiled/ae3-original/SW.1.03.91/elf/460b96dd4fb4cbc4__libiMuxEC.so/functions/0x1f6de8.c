// 功能：功能未能确认；可见对 BIO_f_buffer、BIO_new 的调用。
// rea decompile_all
// name: ssl_init_wbio_buffer
// address: 0x1f6de8
// body: available
// range: 0x1f6de8-0x1f6ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_init_wbio_buffer(long param_1,int param_2)

{
  long lVar1;
  BIO_METHOD *type;
  BIO *pBVar2;
  BIO *pBVar3;
  
  pBVar3 = *(BIO **)(param_1 + 0x20);
  if (pBVar3 == (BIO *)0x0) {
    type = BIO_f_buffer();
    pBVar3 = BIO_new(type);
    if (pBVar3 == (BIO *)0x0) {
      return 0;
    }
    *(BIO **)(param_1 + 0x20) = pBVar3;
  }
  else if (pBVar3 == *(BIO **)(param_1 + 0x18)) {
    pBVar2 = BIO_pop(pBVar3);
    *(BIO **)(param_1 + 0x18) = pBVar2;
  }
  BIO_ctrl(pBVar3,1,0,(void *)0x0);
  lVar1 = BIO_int_ctrl(pBVar3,0x75,1,0);
  if (lVar1 == 0) {
    ERR_put_error(0x14,0xb8,7,"ssl_lib.c",0xc29);
    return 0;
  }
  pBVar2 = *(BIO **)(param_1 + 0x18);
  if (param_2 == 0) {
    if (pBVar3 == pBVar2) {
      pBVar3 = BIO_pop(pBVar3);
      *(BIO **)(param_1 + 0x18) = pBVar3;
    }
  }
  else if (pBVar3 != pBVar2) {
    pBVar3 = BIO_push(pBVar3,pBVar2);
    *(BIO **)(param_1 + 0x18) = pBVar3;
    return 1;
  }
  return 1;
}

