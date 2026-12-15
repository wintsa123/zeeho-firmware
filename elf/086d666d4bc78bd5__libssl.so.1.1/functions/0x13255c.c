// 功能：功能未能确认；可见对 OPENSSL_LH_num_items 的调用。
// rea decompile_all
// name: SSL_CTX_ctrl
// address: 0x13255c
// body: available
// range: 0x13255c-0x132887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x132764 to 0x11e0f0 <EXTERNAL>::OPENSSL_LH_num_items (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SSL_CTX_ctrl(SSL_CTX *ctx,int cmd,long larg,void *parg)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  SSL_METHOD *pSVar5;
  _func_3095 *p_Var6;
  cert_st **ppcVar7;
  ssl_session_st *psVar8;
  _func_3090 **pp_Var9;
  
  if (ctx == (SSL_CTX *)0x0) {
    if ((cmd == 0x62) || (cmd == 0x66)) {
      uVar1 = FUN_00155678(0,parg,0);
      goto LAB_0013258c;
    }
    if (cmd == 0x5c) {
      uVar1 = FUN_00153a40(0,0,parg);
      goto LAB_0013258c;
    }
    goto LAB_00132880;
  }
  uVar1 = (uint)larg;
  if (cmd == 0x29) {
    psVar8 = (ssl_session_st *)(long)*(int *)&ctx->msg_callback_arg;
    *(uint *)&ctx->msg_callback_arg = uVar1;
    goto LAB_00132590;
  }
  if (cmd < 0x2a) {
    if (cmd == 0x1a) {
      pp_Var9 = (_func_3090 **)&(ctx->stats).sess_miss;
    }
    else if (cmd < 0x1b) {
      if (cmd == 0x16) {
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_accept_renegotiate;
      }
      else if (cmd < 0x17) {
        if (cmd == 0x14) {
          lVar3 = OPENSSL_LH_num_items(ctx->session_cache_size);
          return lVar3;
        }
        if (cmd < 0x15) {
          if (cmd == 0x10) {
            *(void **)ctx->sid_ctx = parg;
            return 1;
          }
          goto LAB_001325f0;
        }
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_connect_good;
      }
      else if (cmd == 0x18) {
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_accept_good;
      }
      else if (cmd < 0x19) {
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_accept;
      }
      else {
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_timeout;
      }
    }
    else if (cmd == 0x1e) {
      pp_Var9 = (_func_3090 **)&(ctx->stats).sess_hit;
    }
    else if (cmd < 0x1f) {
      if (cmd == 0x1c) {
        pp_Var9 = &ctx->app_verify_callback;
      }
      else if (cmd < 0x1d) {
        pp_Var9 = (_func_3090 **)&ctx->references;
      }
      else {
        pp_Var9 = (_func_3090 **)&(ctx->stats).sess_cache_full;
      }
    }
    else {
      if (cmd == 0x21) {
        uVar1 = *(uint *)((long)&ctx->max_cert_list + 4) | uVar1;
        goto LAB_001327b8;
      }
      if (cmd == 0x28) {
        return (long)*(int *)&ctx->msg_callback_arg;
      }
      if (cmd != 0x1f) goto LAB_001325f0;
      pp_Var9 = (_func_3090 **)&(ctx->stats).sess_cb_hit;
    }
    return (long)*(int *)pp_Var9;
  }
  if (cmd == 0x4e) {
    uVar1 = *(uint *)((long)&ctx->max_cert_list + 4) & (uVar1 ^ 0xffffffff);
LAB_001327b8:
    *(uint *)((long)&ctx->max_cert_list + 4) = uVar1;
    return (ulong)uVar1;
  }
  if (cmd < 0x4f) {
    if (cmd == 0x2d) {
      return (ulong)(uint)ctx->session_timeout;
    }
    if (cmd < 0x2e) {
      if (cmd == 0x2b) {
        return (long)ctx->session_cache_head;
      }
      if (0x2b < cmd) {
        psVar8 = (ssl_session_st *)(ulong)(uint)ctx->session_timeout;
        *(uint *)&ctx->session_timeout = uVar1;
        goto LAB_00132590;
      }
      if (-1 < larg) {
        psVar8 = ctx->session_cache_head;
        ctx->session_cache_head = (ssl_session_st *)larg;
        goto LAB_00132590;
      }
    }
    else if (cmd == 0x33) {
      if (-1 < larg) {
        psVar8 = *(ssl_session_st **)&ctx->read_ahead;
        *(long *)&ctx->read_ahead = larg;
        goto LAB_00132590;
      }
    }
    else {
      if (cmd != 0x34) {
        if (cmd == 0x32) {
          return *(long *)&ctx->read_ahead;
        }
        goto LAB_001325f0;
      }
      if (larg - 0x200U < 0x3e01) {
        uVar4 = *(ulong *)(ctx->tlsext_tick_hmac_key + 8);
        *(long *)ctx->tlsext_tick_aes_key = larg;
        if (uVar4 <= (ulong)larg) {
          return 1;
        }
LAB_001327ec:
        *(long *)(ctx->tlsext_tick_hmac_key + 8) = larg;
        return 1;
      }
    }
LAB_00132880:
    psVar8 = (ssl_session_st *)0x0;
LAB_00132590:
    return (long)psVar8;
  }
  if (cmd == 0x7c) {
    iVar2 = FUN_001300f8(*(undefined4 *)&ctx->cert,larg & 0xffffffff);
    uVar1 = 0;
    if (iVar2 == 0) goto LAB_0013258c;
    ppcVar7 = (cert_st **)((long)&ctx->cert + 4);
    pSVar5 = ctx->method;
  }
  else {
    if (0x7c < cmd) {
      if (cmd == 0x7e) {
        if (larg - 1U < 0x20) {
          *(long *)(ctx->tlsext_tick_aes_key + 8) = larg;
          return 1;
        }
      }
      else {
        if (0x7d < cmd) {
          if (cmd == 0x82) {
            return (long)*(int *)&ctx->cert;
          }
          if (cmd == 0x83) {
            return (long)*(int *)((long)&ctx->cert + 4);
          }
LAB_001325f0:
                    /* WARNING: Could not recover jumptable at 0x00132604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar3 = (*ctx->method->ssl_ctx_ctrl)(ctx,cmd,larg,parg);
          return lVar3;
        }
        if ((ulong)larg <= *(ulong *)ctx->tlsext_tick_aes_key) {
          if (larg == 0) {
            return 0;
          }
          goto LAB_001327ec;
        }
      }
      goto LAB_00132880;
    }
    if (cmd == 100) {
      p_Var6 = ctx->msg_callback;
      uVar1 = *(uint *)(p_Var6 + 0x1c) & (uVar1 ^ 0xffffffff);
LAB_001326dc:
      *(uint *)(p_Var6 + 0x1c) = uVar1;
      return (ulong)uVar1;
    }
    if (cmd != 0x7b) {
      if (cmd != 99) goto LAB_001325f0;
      p_Var6 = ctx->msg_callback;
      uVar1 = *(uint *)(p_Var6 + 0x1c) | uVar1;
      goto LAB_001326dc;
    }
    iVar2 = FUN_001300f8(larg & 0xffffffff,*(undefined4 *)((long)&ctx->cert + 4));
    uVar1 = 0;
    if (iVar2 == 0) goto LAB_0013258c;
    pSVar5 = ctx->method;
    ppcVar7 = &ctx->cert;
  }
  iVar2 = FUN_0014bf10(pSVar5->version,larg & 0xffffffff,ppcVar7);
  uVar1 = (uint)(iVar2 != 0);
LAB_0013258c:
  return (long)(int)uVar1;
}

