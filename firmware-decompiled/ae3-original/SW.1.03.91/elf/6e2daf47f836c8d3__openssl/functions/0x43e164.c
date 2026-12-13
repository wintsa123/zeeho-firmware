// 功能：功能未能确认；可见对 SSL_CTX_ctrl、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0043e164
// address: 0x43e164
// body: available
// range: 0x43e164-0x43e383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43e380 to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043e164(BIO *param_1,SSL_CTX *param_2)

{
  int iVar1;
  long lVar2;
  long param3;
  
  lVar2 = SSL_CTX_ctrl(param_2,0x14,0,(void *)0x0);
  BIO_printf(param_1,"%4ld items in the session cache\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x15,0,(void *)0x0);
  BIO_printf(param_1,"%4ld client connects (SSL_connect())\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x17,0,(void *)0x0);
  BIO_printf(param_1,"%4ld client renegotiates (SSL_connect())\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x16,0,(void *)0x0);
  BIO_printf(param_1,"%4ld client connects that finished\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x18,0,(void *)0x0);
  BIO_printf(param_1,"%4ld server accepts (SSL_accept())\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1a,0,(void *)0x0);
  BIO_printf(param_1,"%4ld server renegotiates (SSL_accept())\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x19,0,(void *)0x0);
  BIO_printf(param_1,"%4ld server accepts that finished\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1b,0,(void *)0x0);
  BIO_printf(param_1,"%4ld session cache hits\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1d,0,(void *)0x0);
  BIO_printf(param_1,"%4ld session cache misses\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1e,0,(void *)0x0);
  BIO_printf(param_1,"%4ld session cache timeouts\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1c,0,(void *)0x0);
  BIO_printf(param_1,"%4ld callback cache hits\n",lVar2);
  lVar2 = SSL_CTX_ctrl(param_2,0x1f,0,(void *)0x0);
  param3 = SSL_CTX_ctrl(param_2,0x2b,0,(void *)0x0);
  iVar1 = BIO_printf(param_1,"%4ld cache full overflows (%ld allowed)\n",lVar2,param3);
  return iVar1;
}

