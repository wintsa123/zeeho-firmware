// 功能：功能未能确认；可见对 ERR_put_error、SSL_state 的调用。
// rea decompile_all
// name: dtls1_heartbeat
// address: 0x21d550
// body: available
// range: 0x21d550-0x21d6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dtls1_heartbeat(SSL *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *buf;
  
  if (((ulong)param_1->srtp_profile & 3) != 1) {
    ERR_put_error(0x14,0x131,0x16d,"d1_both.c",0x5fd);
    return -1;
  }
  if (*(int *)((long)&param_1->srtp_profile + 4) != 0) {
    ERR_put_error(0x14,0x131,0x16e,"d1_both.c",0x603);
    return -1;
  }
  uVar1 = SSL_state(param_1);
  if (((uVar1 & 0x3000) != 0) || (param_1->in_handshake != 0)) {
    ERR_put_error(0x14,0x131,0xf4,"d1_both.c",0x609);
    return -1;
  }
  buf = CRYPTO_malloc(0x25,"d1_both.c",0x61d);
  if (buf != (undefined2 *)0x0) {
    *buf = 1;
    *(undefined1 *)(buf + 1) = 0x12;
    *(char *)((long)buf + 3) = (char)(param_1->tlsext_heartbeat >> 8);
    *(char *)(buf + 2) = (char)param_1->tlsext_heartbeat;
    iVar2 = RAND_bytes((uchar *)((long)buf + 5),0x10);
    if ((0 < iVar2) && (iVar2 = RAND_bytes((uchar *)((long)buf + 0x15),0x10), 0 < iVar2)) {
      iVar2 = dtls1_write_bytes(param_1,0x18,buf,0x25);
      if (-1 < iVar2) {
        if (param_1->msg_callback != (_func_3150 *)0x0) {
          (*param_1->msg_callback)
                    (1,param_1->version,0x18,buf,0x25,param_1,param_1->msg_callback_arg);
        }
        dtls1_start_timer(param_1);
        *(undefined4 *)((long)&param_1->srtp_profile + 4) = 1;
      }
      goto LAB_0021d5f4;
    }
  }
  iVar2 = -1;
LAB_0021d5f4:
  CRYPTO_free(buf);
  return iVar2;
}

