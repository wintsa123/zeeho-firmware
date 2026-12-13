// 功能：功能未能确认；可见对 SSL_ctrl、SSL_get_wbio 的调用。
// rea decompile_all
// name: dtls1_check_timeout_num
// address: 0x2190a8
// body: available
// range: 0x2190a8-0x219157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dtls1_check_timeout_num(SSL *param_1)

{
  long lVar1;
  undefined8 uVar2;
  BIO *bp;
  uint uVar3;
  dtls1_state_st *pdVar4;
  
  uVar3 = (int)(param_1->d1->next_timeout).tv_sec + 1;
  *(uint *)&(param_1->d1->next_timeout).tv_sec = uVar3;
  if (uVar3 < 3) {
    return 0;
  }
  lVar1 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
  if (((uint)lVar1 >> 0xc & 1) == 0) {
    bp = SSL_get_wbio(param_1);
    lVar1 = BIO_ctrl(bp,0x2f,0,(void *)0x0);
    pdVar4 = param_1->d1;
    uVar3 = (uint)(pdVar4->next_timeout).tv_sec;
    if ((uint)lVar1 < *(uint *)&pdVar4->w_msg_hdr) {
      *(uint *)&pdVar4->w_msg_hdr = (uint)lVar1;
    }
  }
  else {
    uVar3 = (uint)(param_1->d1->next_timeout).tv_sec;
  }
  uVar2 = 0;
  if (0xc < uVar3) {
    ERR_put_error(0x14,0x13c,0x138,"d1_lib.c",0x1ef);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

