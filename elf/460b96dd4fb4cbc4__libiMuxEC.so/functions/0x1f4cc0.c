// 功能：功能未能确认。
// rea decompile_all
// name: SSL_ctrl
// address: 0x1f4cc0
// body: available
// range: 0x1f4cc0-0x1f4e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SSL_ctrl(SSL *ssl,int cmd,long larg,void *parg)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  
  if (cmd == 0x33) {
    uVar3 = ssl->mode;
    ssl->mode = larg;
  }
  else {
    uVar4 = (uint)larg;
    if (cmd < 0x34) {
      if (cmd == 0x21) {
        uVar3 = larg | ssl->options;
        ssl->options = uVar3;
      }
      else if (cmd < 0x22) {
        if (cmd == 0x10) {
          uVar3 = 1;
          ssl->msg_callback_arg = parg;
        }
        else {
          if (cmd != 0x20) {
LAB_001f4d30:
                    /* WARNING: Could not recover jumptable at 0x001f4d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            lVar2 = (*ssl->method->ssl_ctrl)(ssl,cmd,larg,parg);
            return lVar2;
          }
          uVar3 = larg | *(ulong *)&ssl->references;
          *(ulong *)&ssl->references = uVar3;
        }
      }
      else if (cmd == 0x29) {
        uVar3 = (ulong)ssl->read_ahead;
        ssl->read_ahead = uVar4;
      }
      else if (cmd == 0x32) {
        uVar3 = ssl->mode;
      }
      else {
        if (cmd != 0x28) goto LAB_001f4d30;
        uVar3 = (ulong)ssl->read_ahead;
      }
    }
    else if (cmd == 0x4e) {
      uVar3 = ssl->options & (larg ^ 0xffffffffffffffffU);
      ssl->options = uVar3;
    }
    else if (cmd < 0x4f) {
      if (cmd == 0x4c) {
        uVar3 = 0;
        if (ssl->s3 != (ssl3_state_st *)0x0) {
          uVar3 = (ulong)ssl->s3->send_connection_binding;
        }
      }
      else if (cmd < 0x4d) {
        if (cmd != 0x34) goto LAB_001f4d30;
        uVar3 = 0;
        if (larg - 0x200U < 0x3e01) {
          uVar3 = 1;
          ssl->first_packet = uVar4;
        }
      }
      else {
        uVar3 = *(ulong *)&ssl->references & (larg ^ 0xffffffffffffffffU);
        *(ulong *)&ssl->references = uVar3;
      }
    }
    else if (cmd == 100) {
      uVar4 = *(uint *)(ssl->cert + 0x6c) & (uVar4 ^ 0xffffffff);
      uVar3 = (ulong)uVar4;
      *(uint *)(ssl->cert + 0x6c) = uVar4;
    }
    else if (cmd == 0x6e) {
      if (parg == (void *)0x0) {
        iVar1 = (*ssl->method->put_cipher_by_char)((SSL_CIPHER *)0x0,(uchar *)0x0);
        return (long)iVar1;
      }
      uVar3 = 0;
      lVar2 = *(long *)(ssl->cert + 0x2a0);
      if (lVar2 != 0) {
        uVar3 = (ulong)*(int *)(ssl->cert + 0x2a8);
        *(long *)parg = lVar2;
      }
    }
    else {
      if (cmd != 99) goto LAB_001f4d30;
      uVar4 = *(uint *)(ssl->cert + 0x6c) | uVar4;
      uVar3 = (ulong)uVar4;
      *(uint *)(ssl->cert + 0x6c) = uVar4;
    }
  }
  return uVar3;
}

