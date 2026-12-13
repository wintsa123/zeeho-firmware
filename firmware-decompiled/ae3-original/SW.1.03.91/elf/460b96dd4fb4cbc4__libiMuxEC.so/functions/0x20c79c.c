// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: FUN_0020c79c
// address: 0x20c79c
// body: available
// range: 0x20c79c-0x20c79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0020c79c(SSL *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  _func_3154 *p_Var5;
  BIO *pBVar6;
  long lVar7;
  SSL_CIPHER *pSVar8;
  BUF_MEM *str;
  ulong uVar9;
  code *pcVar10;
  SSL_SESSION *pSVar11;
  int iVar12;
  ssl3_state_st *psVar13;
  ssl3_enc_method *psVar14;
  SSL_COMP *pSVar15;
  _func_3064 *p_Var16;
  int iVar17;
  _func_3152 *p_Var18;
  ulong uVar19;
  int iStack_c;
  time_t tStack_8;
  
  tStack_8 = time((time_t *)0x0);
  RAND_add(&tStack_8,8,0.0);
  ERR_clear_error();
  piVar4 = __errno_location();
  p_Var18 = param_1->info_callback;
  *piVar4 = 0;
  if (p_Var18 == (_func_3152 *)0x0) {
    p_Var18 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar2 = SSL_state(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = SSL_state(param_1), (uVar2 & 0x4000) != 0)) {
    SSL_clear(param_1);
  }
  if (*(int *)((long)&param_1->srtp_profile + 4) != 0) {
    uVar2 = param_1->tlsext_heartbeat;
    *(undefined4 *)((long)&param_1->srtp_profile + 4) = 0;
    param_1->tlsext_heartbeat = uVar2 + 1;
  }
  iVar17 = param_1->state;
LAB_0020c848:
  if (iVar17 < 0x1182) {
    iVar3 = 0x1180;
    if (iVar17 < 0x1180) {
      if (0x1131 < iVar17) {
        if (iVar17 < 0x1152) {
          if (0x114f < iVar17) {
            uVar2 = ssl3_get_certificate_request(param_1);
            uVar19 = (ulong)uVar2;
            if (0 < (int)uVar2) {
              psVar13 = param_1->s3;
              param_1->state = 0x1160;
              bVar1 = false;
              param_1->init_num = 0;
              goto LAB_0020c950;
            }
            goto LAB_0020ca90;
          }
          if (iVar17 - 0x1140U < 2) {
            uVar2 = ssl3_get_key_exchange(param_1);
            uVar19 = (ulong)uVar2;
            if (0 < (int)uVar2) {
              param_1->state = 0x1150;
              param_1->init_num = 0;
              iVar3 = ssl3_check_cert_and_algorithm(param_1);
              goto joined_r0x0020ce40;
            }
            goto LAB_0020ca90;
          }
        }
        else if (0x115f < iVar17) {
          if (iVar17 < 0x1162) {
            uVar2 = ssl3_get_server_done(param_1);
            uVar19 = (ulong)uVar2;
            if (0 < (int)uVar2) {
              psVar13 = param_1->s3;
              if (((uint)((psVar13->tmp).new_cipher)->algorithm_mkey >> 10 & 1) != 0) {
                uVar2 = SRP_Calc_A_param(param_1);
                uVar19 = (ulong)uVar2;
                if ((int)uVar2 < 1) {
                  ERR_put_error(0x14,0x84,0x169,"s3_clnt.c",0x197);
                  ssl3_send_alert(param_1,2,0x50);
                  param_1->state = 0x3005;
                  param_1->in_handshake = param_1->in_handshake + -1;
                  goto LAB_0020caa0;
                }
                psVar13 = param_1->s3;
              }
              iVar12 = (psVar13->tmp).cert_req;
              param_1->init_num = 0;
              bVar1 = false;
              iVar3 = 0x1180;
              if (iVar12 != 0) {
                iVar3 = 0x1170;
              }
              param_1->state = iVar3;
              goto LAB_0020c950;
            }
            goto LAB_0020ca90;
          }
          if (iVar17 - 0x1170U < 4) {
            uVar2 = ssl3_send_client_certificate(param_1);
            goto joined_r0x0020ca8c;
          }
        }
LAB_0020cff0:
        ERR_put_error(0x14,0x84,0xff,"s3_clnt.c",0x286);
        uVar19 = 0xffffffff;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_0020caa0;
      }
      if (iVar17 < 0x1130) {
        if (iVar17 != 0x1100) {
          if (iVar17 < 0x1101) {
            if ((iVar17 == 0x1000) || (iVar17 == 0x1003)) goto LAB_0020cc34;
            if (iVar17 == 3) {
              ssl3_cleanup_key_block(param_1);
              if (param_1->init_buf != (BUF_MEM *)0x0) {
                BUF_MEM_free(param_1->init_buf);
                param_1->init_buf = (BUF_MEM *)0x0;
              }
              if (((uint)param_1->s3->flags >> 2 & 1) == 0) {
                ssl_free_wbio_buffer(param_1);
              }
              param_1->new_session = 0;
              param_1->init_num = 0;
              param_1->tlsext_hb_pending = 0;
              ssl_update_cache(param_1,1);
              if (param_1->hit == 0) {
                p_Var5 = param_1->psk_server_callback;
              }
              else {
                p_Var5 = param_1->psk_server_callback;
                *(int *)(p_Var5 + 0x8c) = *(int *)(p_Var5 + 0x8c) + 1;
              }
              iVar17 = *(int *)(p_Var5 + 0x70);
              param_1->handshake_func = ssl3_connect;
              *(int *)(p_Var5 + 0x70) = iVar17 + 1;
              if (p_Var18 == (_func_3152 *)0x0) {
                param_1->in_handshake = param_1->in_handshake + -1;
                return 1;
              }
              (*p_Var18)(param_1,0x20,1);
              uVar19 = 1;
              param_1->in_handshake = param_1->in_handshake + -1;
              goto LAB_0020caa4;
            }
          }
          else {
            if (iVar17 < 0x1110) goto LAB_0020cff0;
            if (iVar17 < 0x1112) {
              param_1->shutdown = 0;
              uVar2 = ssl3_client_hello(param_1);
              uVar19 = (ulong)uVar2;
              if (0 < (int)uVar2) {
                param_1->state = 0x1120;
                param_1->init_num = 0;
                if (param_1->bbio == param_1->wbio) goto LAB_0020c9b4;
                pBVar6 = BIO_push(param_1->bbio,param_1->wbio);
                param_1->wbio = pBVar6;
                psVar13 = param_1->s3;
                bVar1 = false;
                goto LAB_0020c950;
              }
              goto LAB_0020ca90;
            }
            if (iVar17 - 0x1120U < 2) {
              uVar2 = ssl3_get_server_hello(param_1);
              uVar19 = (ulong)uVar2;
              if (0 < (int)uVar2) {
                if (param_1->hit == 0) {
                  param_1->state = 0x1130;
                }
                else {
                  iVar3 = *(int *)((long)&param_1->tlsext_ocsp_resp + 4);
                  param_1->state = 0x11d0;
                  if (iVar3 != 0) {
                    param_1->state = 0x11e0;
                  }
                }
                goto LAB_0020c940;
              }
              goto LAB_0020ca90;
            }
          }
          goto LAB_0020cff0;
        }
        param_1->rwstate = 2;
        lVar7 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
        if ((int)lVar7 < 1) goto LAB_0020d20c;
        psVar13 = param_1->s3;
        param_1->rwstate = 1;
        bVar1 = false;
        param_1->state = (psVar13->tmp).next_state;
      }
      else {
        iStack_c = 0;
        psVar13 = param_1->s3;
        if (((0x300 < param_1->version) && (param_1->tls_session_ticket_ext_cb_arg != (void *)0x0))
           && (*(long *)(param_1->session->krb5_client_princ + 0xb0) != 0)) {
          uVar19 = param_1->mode;
          p_Var16 = param_1->method->ssl_get_message;
          psVar13->flags = psVar13->flags | 0x80;
          (*p_Var16)(param_1,0x1130,0x1131,-1,uVar19,&iStack_c);
          psVar13 = param_1->s3;
          psVar13->flags = psVar13->flags & 0xffffffffffffff7f;
          if (iStack_c == 0) {
LAB_0020d20c:
            uVar19 = 0xffffffff;
LAB_0020ca90:
            param_1->in_handshake = param_1->in_handshake + -1;
LAB_0020caa0:
            if (p_Var18 != (_func_3152 *)0x0) {
LAB_0020caa4:
              (*p_Var18)(param_1,0x1002,(int)uVar19);
            }
            return uVar19;
          }
          (psVar13->tmp).reuse_message = 1;
          if ((psVar13->tmp).message_type == 0x14) {
            iVar17 = 0x11d0;
            param_1->state = 0x11d0;
            param_1->init_num = 0;
            param_1->hit = 1;
            goto LAB_0020cd6c;
          }
          if (psVar13->change_cipher_spec != 0) {
            ERR_put_error(0x14,0x153,0x85,"s3_clnt.c",0xe9a);
            uVar19 = 0xffffffff;
            ssl3_send_alert(param_1,2,10);
            goto LAB_0020ca90;
          }
        }
        pSVar8 = (psVar13->tmp).new_cipher;
        if (((pSVar8->algorithm_auth & 0x404) == 0) &&
           (((uint)pSVar8->algorithm_mkey >> 8 & 1) == 0)) {
          uVar2 = ssl3_get_server_certificate(param_1);
          uVar19 = (ulong)uVar2;
          if ((int)uVar2 < 1) goto LAB_0020ca90;
          if (param_1->servername_done == 0) {
            psVar13 = param_1->s3;
            param_1->state = 0x1140;
            param_1->init_num = 0;
            bVar1 = false;
          }
          else {
            psVar13 = param_1->s3;
            param_1->state = 0x11f0;
            bVar1 = false;
            param_1->init_num = 0;
          }
        }
        else {
          bVar1 = true;
          param_1->state = 0x1140;
          param_1->init_num = 0;
        }
      }
    }
    else {
      uVar2 = ssl3_send_client_key_exchange(param_1);
      uVar19 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_0020ca90;
      psVar13 = param_1->s3;
      lVar7 = psVar13->flags;
      iVar3 = 0x11a0;
      if ((psVar13->tmp).cert_req == 1) {
        iVar3 = 0x1190;
      }
      param_1->state = iVar3;
      if (((uint)lVar7 >> 4 & 1) == 0) {
LAB_0020cb48:
        bVar1 = false;
        param_1->init_num = 0;
      }
      else {
        param_1->state = 0x11a0;
        bVar1 = false;
        param_1->init_num = 0;
      }
    }
  }
  else if (iVar17 < 0x11e2) {
    if (0x11df < iVar17) {
      uVar2 = ssl3_get_new_session_ticket(param_1);
      uVar19 = (ulong)uVar2;
      if (0 < (int)uVar2) {
        bVar1 = false;
        psVar13 = param_1->s3;
        param_1->state = 0x11d0;
        param_1->init_num = 0;
        goto LAB_0020c950;
      }
      goto LAB_0020ca90;
    }
    if (iVar17 < 0x11a2) {
      iVar3 = 0x11a0;
      if (iVar17 < 0x11a0) {
        if (1 < iVar17 - 0x1190U) goto LAB_0020cff0;
        uVar2 = ssl3_send_client_verify(param_1);
joined_r0x0020ca8c:
        uVar19 = (ulong)uVar2;
        if (0 < (int)uVar2) {
          param_1->state = iVar3;
LAB_0020c940:
          psVar13 = param_1->s3;
          bVar1 = false;
          param_1->init_num = 0;
          goto LAB_0020c950;
        }
        goto LAB_0020ca90;
      }
      uVar2 = ssl3_send_change_cipher_spec(param_1,0x11a0);
      uVar19 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_0020ca90;
      psVar13 = param_1->s3;
      pSVar11 = param_1->session;
      iVar12 = 0;
      pSVar15 = (psVar13->tmp).new_compression;
      pSVar8 = (psVar13->tmp).new_cipher;
      iVar3 = 0x11b0;
      if (psVar13->next_proto_neg_seen != 0) {
        iVar3 = 0x1200;
      }
      param_1->state = iVar3;
      param_1->init_num = 0;
      *(SSL_CIPHER **)(pSVar11->krb5_client_princ + 0x50) = pSVar8;
      if (pSVar15 != (SSL_COMP *)0x0) {
        iVar12 = pSVar15->id;
      }
      pcVar10 = *(code **)(param_1->method->ssl3_enc + 0x10);
      *(int *)(pSVar11->krb5_client_princ + 0x48) = iVar12;
      iVar3 = (*pcVar10)(param_1);
      if (iVar3 == 0) {
LAB_0020ce44:
        uVar19 = 0xffffffff;
        param_1->state = 0x3005;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_0020caa0;
      }
      iVar3 = (**(code **)(param_1->method->ssl3_enc + 0x20))(param_1,0x12);
joined_r0x0020ce40:
      if (iVar3 == 0) goto LAB_0020ce44;
LAB_0020c9b4:
      iVar3 = iVar17;
      if ((param_1->s3->tmp).reuse_message != 0) goto LAB_0020c95c;
LAB_0020c9c8:
      if (*(int *)&param_1->ctx != 0) {
        uVar9 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
        uVar19 = uVar9 & 0xffffffff;
        if ((int)uVar9 < 1) goto LAB_0020ca90;
      }
      iVar17 = param_1->state;
      if ((p_Var18 != (_func_3152 *)0x0) && (iVar3 != iVar17)) {
        param_1->state = iVar3;
        (*p_Var18)(param_1,0x1001,1);
        param_1->state = iVar17;
      }
      goto LAB_0020c848;
    }
    if (iVar17 < 0x11b0) goto LAB_0020cff0;
    if (0x11b1 < iVar17) {
      if (1 < iVar17 - 0x11d0U) goto LAB_0020cff0;
      psVar13 = param_1->s3;
LAB_0020cd6c:
      if (psVar13->change_cipher_spec == 0) {
        psVar13->flags = psVar13->flags | 0x80;
      }
      uVar2 = ssl3_get_finished(param_1,0x11d0,0x11d1);
      uVar19 = (ulong)uVar2;
      if (0 < (int)uVar2) {
        psVar13 = param_1->s3;
        param_1->init_num = 0;
        iVar3 = 3;
        if (param_1->hit != 0) {
          iVar3 = 0x11a0;
        }
        bVar1 = false;
        param_1->state = iVar3;
        goto LAB_0020c950;
      }
      goto LAB_0020ca90;
    }
    psVar14 = param_1->method->ssl3_enc;
    uVar2 = ssl3_send_finished(param_1,0x11b0,0x11b1,*(undefined8 *)(psVar14 + 0x40),
                               *(undefined4 *)(psVar14 + 0x48));
    uVar19 = (ulong)uVar2;
    if ((int)uVar2 < 1) goto LAB_0020ca90;
    psVar13 = param_1->s3;
    iVar3 = param_1->hit;
    uVar9 = psVar13->flags;
    param_1->state = 0x1100;
    uVar19 = uVar9 & 0xfffffffffffffffb;
    psVar13->flags = uVar19;
    if (iVar3 != 0) {
      (psVar13->tmp).next_state = 3;
      if (((uint)uVar9 >> 1 & 1) != 0) {
        param_1->state = 3;
        psVar13->flags = uVar19 | 4;
        psVar13->delay_buf_pop_ret = 0;
      }
      goto LAB_0020cb48;
    }
    iVar3 = 0x11e0;
    if (*(int *)((long)&param_1->tlsext_ocsp_resp + 4) == 0) {
      iVar3 = 0x11d0;
    }
    (psVar13->tmp).next_state = iVar3;
    param_1->init_num = 0;
    bVar1 = false;
  }
  else {
    if (0x1201 < iVar17) {
      if ((iVar17 != 0x4000) && (iVar17 != 0x5000)) {
        if (iVar17 != 0x3004) goto LAB_0020cff0;
        param_1->tlsext_hb_pending = 1;
        param_1->state = 0x1000;
        *(int *)(param_1->psk_server_callback + 0x6c) =
             *(int *)(param_1->psk_server_callback + 0x6c) + 1;
      }
LAB_0020cc34:
      param_1->server = 0;
      if (p_Var18 != (_func_3152 *)0x0) {
        (*p_Var18)(param_1,0x10,1);
      }
      if ((param_1->version & 0xff00U) != 0x300) {
        ERR_put_error(0x14,0x84,0x44,"s3_clnt.c",0xf0);
        uVar19 = 0xffffffff;
        param_1->state = 0x3005;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_0020caa0;
      }
      param_1->type = 0x1000;
      if (param_1->init_buf == (BUF_MEM *)0x0) {
        str = BUF_MEM_new();
        if (str == (BUF_MEM *)0x0) goto LAB_0020ce44;
        iVar3 = BUF_MEM_grow(str,0x4000);
        if (iVar3 == 0) {
          param_1->state = 0x3005;
          param_1->in_handshake = param_1->in_handshake + -1;
          uVar19 = 0xffffffff;
          BUF_MEM_free(str);
          goto LAB_0020caa0;
        }
        param_1->init_buf = str;
      }
      iVar3 = ssl3_setup_buffers(param_1);
      if (((iVar3 == 0) || (iVar3 = ssl_init_wbio_buffer(param_1,0), iVar3 == 0)) ||
         (iVar3 = ssl3_init_finished_mac(param_1), iVar3 == 0)) goto LAB_0020ce44;
      psVar13 = param_1->s3;
      iVar3 = *(int *)(param_1->psk_server_callback + 0x68);
      uVar19 = psVar13->flags;
      param_1->state = 0x1110;
      *(int *)(param_1->psk_server_callback + 0x68) = iVar3 + 1;
      param_1->init_num = 0;
      bVar1 = false;
      psVar13->flags = uVar19 & 0xffffffffffffff7f;
      psVar13->change_cipher_spec = 0;
      goto LAB_0020c950;
    }
    if (iVar17 < 0x1200) {
      if (1 < iVar17 - 0x11f0U) goto LAB_0020cff0;
      uVar2 = ssl3_get_cert_status(param_1);
      uVar19 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_0020ca90;
      psVar13 = param_1->s3;
      param_1->state = 0x1140;
      bVar1 = false;
      param_1->init_num = 0;
    }
    else {
      uVar2 = ssl3_send_next_proto(param_1);
      uVar19 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_0020ca90;
      psVar13 = param_1->s3;
      param_1->state = 0x11b0;
      bVar1 = false;
    }
  }
LAB_0020c950:
  iVar3 = iVar17;
  if (!(bVar1 || (psVar13->tmp).reuse_message != 0)) goto LAB_0020c9c8;
LAB_0020c95c:
  iVar17 = param_1->state;
  goto LAB_0020c848;
}

