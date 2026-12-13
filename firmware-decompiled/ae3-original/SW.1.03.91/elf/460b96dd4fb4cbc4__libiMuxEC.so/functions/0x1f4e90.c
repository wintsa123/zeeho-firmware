// 功能：功能未能确认；可见对 lh_num_items、tls1_set_sigalgs_list 的调用。
// rea decompile_all
// name: SSL_CTX_ctrl
// address: 0x1f4e90
// body: available
// range: 0x1f4e90-0x1f506f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f4f6c to 0x198c80 lh_num_items (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SSL_CTX_ctrl(SSL_CTX *ctx,int cmd,long larg,void *parg)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  
  if (ctx != (SSL_CTX *)0x0) {
    uVar4 = (uint)larg;
    switch(cmd) {
    case 0x10:
      ctx->msg_callback_arg = parg;
      return 1;
    default:
                    /* WARNING: Could not recover jumptable at 0x001f4eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (*ctx->method->ssl_ctx_ctrl)(ctx,cmd,larg,parg);
      return lVar2;
    case 0x14:
      uVar3 = lh_num_items((_LHASH *)ctx->sessions);
      return uVar3;
    case 0x15:
      return (long)(ctx->stats).sess_connect;
    case 0x16:
      return (long)(ctx->stats).sess_connect_good;
    case 0x17:
      return (long)(ctx->stats).sess_connect_renegotiate;
    case 0x18:
      return (long)(ctx->stats).sess_accept;
    case 0x19:
      return (long)(ctx->stats).sess_accept_good;
    case 0x1a:
      return (long)(ctx->stats).sess_accept_renegotiate;
    case 0x1b:
      return (long)(ctx->stats).sess_hit;
    case 0x1c:
      return (long)(ctx->stats).sess_cb_hit;
    case 0x1d:
      return (long)(ctx->stats).sess_miss;
    case 0x1e:
      return (long)(ctx->stats).sess_timeout;
    case 0x1f:
      return (long)(ctx->stats).sess_cache_full;
    case 0x20:
      uVar3 = larg | ctx->options;
      ctx->options = uVar3;
      return uVar3;
    case 0x21:
      uVar3 = larg | ctx->mode;
      ctx->mode = uVar3;
      return uVar3;
    case 0x28:
      return (long)ctx->read_ahead;
    case 0x29:
      iVar1 = ctx->read_ahead;
      ctx->read_ahead = uVar4;
      return (long)iVar1;
    case 0x2a:
      uVar3 = ctx->session_cache_size;
      ctx->session_cache_size = larg;
      return uVar3;
    case 0x2b:
      return ctx->session_cache_size;
    case 0x2c:
      iVar1 = ctx->session_cache_mode;
      ctx->session_cache_mode = uVar4;
      return (long)iVar1;
    case 0x2d:
      return (long)ctx->session_cache_mode;
    case 0x32:
      return ctx->max_cert_list;
    case 0x33:
      lVar2 = ctx->max_cert_list;
      ctx->max_cert_list = larg;
      return lVar2;
    case 0x34:
      goto switchD_001f4ec8_caseD_34;
    case 0x4d:
      uVar3 = ctx->options & (larg ^ 0xffffffffffffffffU);
      ctx->options = uVar3;
      return uVar3;
    case 0x4e:
      uVar3 = ctx->mode & (larg ^ 0xffffffffffffffffU);
      ctx->mode = uVar3;
      return uVar3;
    case 99:
      uVar4 = *(uint *)(ctx->cert + 0x6c) | uVar4;
      *(uint *)(ctx->cert + 0x6c) = uVar4;
      return (ulong)uVar4;
    case 100:
      uVar4 = *(uint *)(ctx->cert + 0x6c) & (uVar4 ^ 0xffffffff);
      *(uint *)(ctx->cert + 0x6c) = uVar4;
      return (ulong)uVar4;
    }
  }
  if ((cmd == 0x62) || (cmd == 0x66)) {
    iVar1 = tls1_set_sigalgs_list(0,parg,0);
    return (long)iVar1;
  }
  if (cmd == 0x5c) {
    iVar1 = tls1_set_curves_list(0,0,parg);
    return (long)iVar1;
  }
  return 0;
switchD_001f4ec8_caseD_34:
  if (larg - 0x200U < 0x3e01) {
    ctx->max_send_fragment = uVar4;
    return 1;
  }
  return 0;
}

