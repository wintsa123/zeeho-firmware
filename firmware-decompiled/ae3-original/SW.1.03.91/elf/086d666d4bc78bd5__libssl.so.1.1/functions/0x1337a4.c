// 功能：功能未能确认；可见对 ERR_put_error、SSL_in_init 的调用。
// rea decompile_all
// name: SSL_do_handshake
// address: 0x1337a4
// body: available
// range: 0x1337a4-0x13385f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_do_handshake(SSL *s)

{
  int iVar1;
  long lVar2;
  _func_3064 *p_Var3;
  int in_w3;
  long in_x4;
  int *in_x5;
  SSL *local_28 [5];
  
  if (s->handshake_func == (_func_3149 *)0x0) {
    ERR_put_error(0x14,0xb4,0x90,"ssl/ssl_lib.c",0xdeb);
    iVar1 = -1;
  }
  else {
    FUN_00143e80(s,0xffffffff);
    p_Var3 = s->method->ssl_get_message;
    (*p_Var3)(s,0,(int)p_Var3,in_w3,in_x4,in_x5);
    iVar1 = SSL_in_init(s);
    if ((iVar1 == 0) && (iVar1 = SSL_in_before(s), iVar1 == 0)) {
      iVar1 = 1;
    }
    else if (((*(uint *)&s[2].s2 >> 8 & 1) == 0) || (lVar2 = ASYNC_get_current_job(), lVar2 != 0)) {
      iVar1 = (*s->handshake_func)(s);
    }
    else {
      local_28[0] = s;
      iVar1 = FUN_001302b0(s,local_28,&LAB_001301e0);
    }
  }
  return iVar1;
}

