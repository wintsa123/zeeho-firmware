// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: dtls1_connect
// address: 0x217ed0
// body: available
// range: 0x217ed0-0x2189c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong dtls1_connect(SSL *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  BIO *b;
  BIO *pBVar9;
  SSL_CIPHER *pSVar10;
  SSL_SESSION *pSVar11;
  long lVar12;
  BUF_MEM *str;
  dtls1_state_st *pdVar13;
  code *pcVar14;
  ssl3_state_st *psVar15;
  _func_3154 *p_Var16;
  SSL_COMP *pSVar17;
  ssl3_enc_method *psVar18;
  _func_3064 *p_Var19;
  _func_3152 *p_Var20;
  ulong uVar21;
  int local_c;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  RAND_add(&local_8,8,0.0);
  ERR_clear_error();
  piVar7 = __errno_location();
  p_Var20 = param_1->info_callback;
  *piVar7 = 0;
  if (p_Var20 == (_func_3152 *)0x0) {
    p_Var20 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar4 = SSL_state(param_1);
  if (((uVar4 & 0x3000) == 0) || (uVar4 = SSL_state(param_1), (uVar4 & 0x4000) != 0)) {
    SSL_clear(param_1);
    iVar6 = *(int *)((long)&param_1->srtp_profile + 4);
  }
  else {
    iVar6 = *(int *)((long)&param_1->srtp_profile + 4);
  }
  if (iVar6 != 0) {
    dtls1_stop_timer(param_1);
    uVar4 = param_1->tlsext_heartbeat;
    *(undefined4 *)((long)&param_1->srtp_profile + 4) = 0;
    param_1->tlsext_heartbeat = uVar4 + 1;
  }
  iVar6 = param_1->state;
LAB_00217f70:
  if (iVar6 < 0x1174) {
    if (0x116f < iVar6) {
      dtls1_start_timer(param_1);
      uVar8 = ssl3_send_client_certificate(param_1);
      uVar21 = uVar8 & 0xffffffff;
      if (0 < (int)uVar8) {
        psVar15 = param_1->s3;
        param_1->state = 0x1180;
        bVar3 = false;
        param_1->init_num = 0;
        goto LAB_00218488;
      }
      goto LAB_002188b0;
    }
    if (iVar6 < 0x1128) {
      if (iVar6 < 0x1126) {
        if (iVar6 == 0x1100) {
          param_1->rwstate = 2;
          lVar12 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
          if (0 < (int)lVar12) {
            psVar15 = param_1->s3;
            param_1->rwstate = 1;
            bVar3 = false;
            param_1->state = (psVar15->tmp).next_state;
            goto LAB_00218488;
          }
          iVar6 = BIO_test_flags(param_1->wbio,8);
          if (iVar6 == 0) {
            uVar21 = 0xffffffff;
            iVar6 = (param_1->s3->tmp).next_state;
            param_1->rwstate = 1;
            param_1->in_handshake = param_1->in_handshake + -1;
            param_1->state = iVar6;
          }
          else {
            uVar21 = 0xffffffff;
            param_1->in_handshake = param_1->in_handshake + -1;
          }
          goto LAB_00218388;
        }
        if (iVar6 < 0x1101) {
          if ((iVar6 == 0x1000) || (iVar6 == 0x1003)) goto LAB_002183f4;
          if (iVar6 == 3) {
            ssl3_cleanup_key_block(param_1);
            if (((uint)param_1->s3->flags >> 2 & 1) == 0) {
              ssl_free_wbio_buffer(param_1);
            }
            param_1->new_session = 0;
            param_1->init_num = 0;
            param_1->tlsext_hb_pending = 0;
            ssl_update_cache(param_1,1);
            p_Var16 = param_1->psk_server_callback;
            if (param_1->hit != 0) {
              *(int *)(p_Var16 + 0x8c) = *(int *)(p_Var16 + 0x8c) + 1;
            }
            iVar6 = *(int *)(p_Var16 + 0x70);
            param_1->handshake_func = dtls1_connect;
            *(int *)(p_Var16 + 0x70) = iVar6 + 1;
            if (p_Var20 != (_func_3152 *)0x0) {
              (*p_Var20)(param_1,0x20,1);
            }
            pdVar13 = param_1->d1;
            uVar21 = 1;
            pdVar13->next_handshake_write_seq = 0;
            pdVar13->handshake_read_seq = 0;
            dtls1_clear_received_buffer(param_1);
            param_1->in_handshake = param_1->in_handshake + -1;
            goto LAB_00218388;
          }
        }
        else {
          if (iVar6 == 0x1111) {
LAB_00217fd4:
            dtls1_start_timer(param_1);
            uVar8 = ssl3_client_hello(param_1);
            uVar21 = uVar8 & 0xffffffff;
            if ((int)uVar8 < 1) goto LAB_002188b0;
            if (param_1->d1->send_cookie == 0) {
              param_1->state = 0x1120;
              pBVar9 = param_1->wbio;
              b = param_1->bbio;
              param_1->init_num = 0;
              if (b == pBVar9) {
LAB_002185d4:
                bVar3 = false;
                psVar15 = param_1->s3;
                goto LAB_00218488;
              }
            }
            else {
              param_1->state = 0x1100;
              (param_1->s3->tmp).next_state = 0x1120;
              pBVar9 = param_1->wbio;
              b = param_1->bbio;
              param_1->init_num = 0;
              if (b == pBVar9) goto LAB_002185d4;
            }
            pBVar9 = BIO_push(b,pBVar9);
            param_1->wbio = pBVar9;
            if ((param_1->s3->tmp).reuse_message != 0) goto LAB_00218494;
LAB_00218030:
            if (*(int *)&param_1->ctx != 0) {
              uVar8 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
              uVar21 = uVar8 & 0xffffffff;
              if ((int)uVar8 < 1) goto LAB_002188b0;
            }
            iVar5 = param_1->state;
            if ((p_Var20 != (_func_3152 *)0x0) && (iVar6 != iVar5)) {
              param_1->state = iVar6;
              (*p_Var20)(param_1,0x1001,1);
              param_1->state = iVar5;
            }
            iVar6 = iVar5;
            goto LAB_00217f70;
          }
          if (0x1111 < iVar6) {
            if (1 < iVar6 - 0x1120U) goto LAB_00218678;
            uVar8 = ssl3_get_server_hello(param_1);
            uVar21 = uVar8 & 0xffffffff;
            if (0 < (int)uVar8) {
              if (param_1->hit == 0) {
                param_1->state = 0x1126;
              }
              else {
                iVar5 = *(int *)((long)&param_1->tlsext_ocsp_resp + 4);
                param_1->state = 0x11d0;
                if (iVar5 != 0) {
                  param_1->state = 0x11e0;
                }
              }
              bVar3 = false;
              psVar15 = param_1->s3;
              param_1->init_num = 0;
              goto LAB_00218488;
            }
            goto LAB_002188b0;
          }
          if (iVar6 == 0x1110) {
            param_1->shutdown = 0;
            iVar5 = ssl3_init_finished_mac(param_1);
            if (iVar5 == 0) goto LAB_002186d4;
            goto LAB_00217fd4;
          }
        }
LAB_00218678:
        ERR_put_error(0x14,0xf9,0xff,"d1_clnt.c",0x30f);
        uVar21 = 0xffffffff;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_00218388;
      }
      local_c = 0;
      p_Var19 = param_1->method->ssl_get_message;
      *(undefined4 *)&param_1->max_cert_list = 1;
      uVar8 = (*p_Var19)(param_1,0x1126,0x1127,-1,param_1->mode,&local_c);
      *(undefined4 *)&param_1->max_cert_list = 0;
      if (local_c == 0) {
        uVar21 = uVar8 & 0xffffffff;
        if ((int)uVar8 < 1) goto LAB_002188b0;
      }
      else {
        psVar15 = param_1->s3;
        if ((psVar15->tmp).message_type == 3) {
          bVar2 = *(byte *)((long)param_1->init_msg + 2);
          memcpy(param_1->d1->cookie,(void *)((long)param_1->init_msg + 3),(ulong)bVar2);
          pdVar13 = param_1->d1;
          pdVar13->send_cookie = 1;
          pdVar13->cookie_len = (uint)bVar2;
        }
        else {
          param_1->d1->send_cookie = 0;
          (psVar15->tmp).reuse_message = 1;
        }
      }
      dtls1_stop_timer(param_1);
      psVar15 = param_1->s3;
      bVar3 = false;
      uVar4 = param_1->d1->send_cookie;
      param_1->init_num = 0;
      iVar5 = 0x1130;
      if (uVar4 != 0) {
        iVar5 = 0x1110;
      }
      param_1->state = iVar5;
    }
    else if (iVar6 < 0x1142) {
      if (0x113f < iVar6) {
        uVar8 = ssl3_get_key_exchange(param_1);
        uVar21 = uVar8 & 0xffffffff;
        if (0 < (int)uVar8) {
          param_1->state = 0x1150;
          param_1->init_num = 0;
          iVar5 = ssl3_check_cert_and_algorithm(param_1);
          if (iVar5 == 0) goto LAB_002186d4;
          goto LAB_002185d4;
        }
        goto LAB_002188b0;
      }
      if (1 < iVar6 - 0x1130U) goto LAB_00218678;
      psVar15 = param_1->s3;
      pSVar10 = (psVar15->tmp).new_cipher;
      if ((((uint)pSVar10->algorithm_auth >> 2 & 1) == 0) &&
         (((uint)pSVar10->algorithm_mkey >> 8 & 1) == 0)) {
        uVar8 = ssl3_get_server_certificate(param_1);
        uVar21 = uVar8 & 0xffffffff;
        if (0 < (int)uVar8) {
          if (param_1->servername_done == 0) {
            psVar15 = param_1->s3;
            param_1->state = 0x1140;
            param_1->init_num = 0;
            bVar3 = false;
          }
          else {
            psVar15 = param_1->s3;
            param_1->state = 0x11f0;
            bVar3 = false;
            param_1->init_num = 0;
          }
          goto LAB_00218488;
        }
        goto LAB_002188b0;
      }
      bVar3 = true;
      param_1->state = 0x1140;
      param_1->init_num = 0;
    }
    else {
      if (iVar6 < 0x1150) goto LAB_00218678;
      if (iVar6 < 0x1152) {
        uVar8 = ssl3_get_certificate_request(param_1);
        uVar21 = uVar8 & 0xffffffff;
        if (0 < (int)uVar8) {
          psVar15 = param_1->s3;
          param_1->state = 0x1160;
          bVar3 = false;
          param_1->init_num = 0;
          goto LAB_00218488;
        }
        goto LAB_002188b0;
      }
      if (1 < iVar6 - 0x1160U) goto LAB_00218678;
      uVar8 = ssl3_get_server_done(param_1);
      uVar21 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 1) goto LAB_002188b0;
      dtls1_stop_timer(param_1);
      psVar15 = param_1->s3;
      bVar3 = false;
      iVar5 = 0x1180;
      if ((psVar15->tmp).cert_req != 0) {
        iVar5 = 0x1170;
      }
      (psVar15->tmp).next_state = iVar5;
      param_1->state = iVar5;
      param_1->init_num = 0;
    }
  }
  else if (iVar6 < 0x11d2) {
    if (iVar6 < 0x11d0) {
      if (iVar6 < 0x1192) {
        if (0x118f < iVar6) {
          dtls1_start_timer(param_1);
          uVar8 = ssl3_send_client_verify(param_1);
          uVar21 = uVar8 & 0xffffffff;
          if (0 < (int)uVar8) {
            psVar15 = param_1->s3;
            param_1->state = 0x11a0;
            bVar3 = false;
            param_1->init_num = 0;
            goto LAB_00218488;
          }
          goto LAB_002188b0;
        }
        if (1 < iVar6 - 0x1180U) goto LAB_00218678;
        dtls1_start_timer(param_1);
        uVar8 = ssl3_send_client_key_exchange(param_1);
        uVar21 = uVar8 & 0xffffffff;
        if ((int)uVar8 < 1) goto LAB_002188b0;
        psVar15 = param_1->s3;
        bVar3 = false;
        iVar1 = (psVar15->tmp).cert_req;
        param_1->init_num = 0;
        iVar5 = 0x11a0;
        if (iVar1 == 1) {
          iVar5 = 0x1190;
        }
        param_1->state = iVar5;
      }
      else {
        if (iVar6 < 0x11a0) goto LAB_00218678;
        if (iVar6 < 0x11a2) {
          if (param_1->hit == 0) {
            dtls1_start_timer(param_1);
          }
          uVar8 = dtls1_send_change_cipher_spec(param_1,0x11a0,0x11a1);
          uVar21 = uVar8 & 0xffffffff;
          if ((int)uVar8 < 1) {
LAB_002188b0:
            param_1->in_handshake = param_1->in_handshake + -1;
LAB_00218388:
            if (p_Var20 != (_func_3152 *)0x0) {
              (*p_Var20)(param_1,0x1002,(int)uVar21);
            }
            return uVar21;
          }
          pSVar11 = param_1->session;
          pSVar17 = (param_1->s3->tmp).new_compression;
          pSVar10 = (param_1->s3->tmp).new_cipher;
          param_1->state = 0x11b0;
          iVar5 = 0;
          param_1->init_num = 0;
          *(SSL_CIPHER **)(pSVar11->krb5_client_princ + 0x50) = pSVar10;
          if (pSVar17 != (SSL_COMP *)0x0) {
            iVar5 = pSVar17->id;
          }
          pcVar14 = *(code **)(param_1->method->ssl3_enc + 0x10);
          *(int *)(pSVar11->krb5_client_princ + 0x48) = iVar5;
          iVar5 = (*pcVar14)(param_1);
          if ((iVar5 == 0) ||
             (iVar5 = (**(code **)(param_1->method->ssl3_enc + 0x20))(param_1,0x12), iVar5 == 0))
          goto LAB_002186d4;
          dtls1_reset_seq_numbers(param_1,2);
          bVar3 = false;
          psVar15 = param_1->s3;
        }
        else {
          if (1 < iVar6 - 0x11b0U) goto LAB_00218678;
          if (param_1->hit == 0) {
            dtls1_start_timer(param_1);
          }
          psVar18 = param_1->method->ssl3_enc;
          uVar8 = ssl3_send_finished(param_1,0x11b0,0x11b1,*(undefined8 *)(psVar18 + 0x40),
                                     *(undefined4 *)(psVar18 + 0x48));
          uVar21 = uVar8 & 0xffffffff;
          if ((int)uVar8 < 1) goto LAB_002188b0;
          psVar15 = param_1->s3;
          iVar5 = param_1->hit;
          uVar21 = psVar15->flags;
          param_1->state = 0x1100;
          uVar8 = uVar21 & 0xfffffffffffffffb;
          psVar15->flags = uVar8;
          if (iVar5 == 0) {
            iVar5 = 0x11e0;
            if (*(int *)((long)&param_1->tlsext_ocsp_resp + 4) == 0) {
              iVar5 = 0x11d0;
            }
            (psVar15->tmp).next_state = iVar5;
          }
          else {
            (psVar15->tmp).next_state = 3;
            if (((uint)uVar21 >> 1 & 1) != 0) {
              param_1->state = 3;
              psVar15->flags = uVar8 | 4;
              psVar15->delay_buf_pop_ret = 0;
            }
          }
          bVar3 = false;
          param_1->init_num = 0;
        }
      }
    }
    else {
      *(undefined4 *)&param_1->d1->field_0x37c = 1;
      uVar8 = ssl3_get_finished(param_1);
      uVar21 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 1) goto LAB_002188b0;
      dtls1_stop_timer(param_1);
      param_1->init_num = 0;
      psVar15 = param_1->s3;
      iVar5 = 3;
      if (param_1->hit != 0) {
        iVar5 = 0x11a0;
      }
      bVar3 = false;
      param_1->state = iVar5;
    }
  }
  else {
    if (0x11f1 < iVar6) {
      if ((iVar6 != 0x4000) && (iVar6 != 0x5000)) {
        if (iVar6 != 0x3004) goto LAB_00218678;
        param_1->tlsext_hb_pending = 1;
        param_1->state = 0x1000;
        *(int *)(param_1->psk_server_callback + 0x6c) =
             *(int *)(param_1->psk_server_callback + 0x6c) + 1;
      }
LAB_002183f4:
      param_1->server = 0;
      if (p_Var20 != (_func_3152 *)0x0) {
        (*p_Var20)(param_1,0x10,1);
      }
      uVar4 = param_1->version & 0xff00;
      if (uVar4 != 0x100 && uVar4 != 0xfe00) {
        ERR_put_error(0x14,0xf9,0x44,"d1_clnt.c",0xe7);
        uVar21 = 0xffffffff;
        param_1->state = 0x3005;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_00218388;
      }
      param_1->type = 0x1000;
      if (param_1->init_buf == (BUF_MEM *)0x0) {
        str = BUF_MEM_new();
        if (str != (BUF_MEM *)0x0) {
          iVar5 = BUF_MEM_grow(str,0x4000);
          if (iVar5 != 0) {
            param_1->init_buf = str;
            goto LAB_0021842c;
          }
          param_1->state = 0x3005;
          param_1->in_handshake = param_1->in_handshake + -1;
          uVar21 = 0xffffffff;
          BUF_MEM_free(str);
          goto LAB_00218388;
        }
      }
      else {
LAB_0021842c:
        iVar5 = ssl3_setup_buffers(param_1);
        if ((iVar5 != 0) && (iVar5 = ssl_init_wbio_buffer(param_1,0), iVar5 != 0)) {
          bVar3 = false;
          psVar15 = param_1->s3;
          iVar5 = *(int *)(param_1->psk_server_callback + 0x68);
          param_1->state = 0x1110;
          *(int *)(param_1->psk_server_callback + 0x68) = iVar5 + 1;
          param_1->init_num = 0;
          psVar15->client_random[0] = '\0';
          psVar15->client_random[1] = '\0';
          psVar15->client_random[2] = '\0';
          psVar15->client_random[3] = '\0';
          psVar15->client_random[4] = '\0';
          psVar15->client_random[5] = '\0';
          psVar15->client_random[6] = '\0';
          psVar15->client_random[7] = '\0';
          psVar15->client_random[8] = '\0';
          psVar15->client_random[9] = '\0';
          psVar15->client_random[10] = '\0';
          psVar15->client_random[0xb] = '\0';
          psVar15->client_random[0xc] = '\0';
          psVar15->client_random[0xd] = '\0';
          psVar15->client_random[0xe] = '\0';
          psVar15->client_random[0xf] = '\0';
          psVar15->client_random[0x10] = '\0';
          psVar15->client_random[0x11] = '\0';
          psVar15->client_random[0x12] = '\0';
          psVar15->client_random[0x13] = '\0';
          psVar15->client_random[0x14] = '\0';
          psVar15->client_random[0x15] = '\0';
          psVar15->client_random[0x16] = '\0';
          psVar15->client_random[0x17] = '\0';
          psVar15->client_random[0x18] = '\0';
          psVar15->client_random[0x19] = '\0';
          psVar15->client_random[0x1a] = '\0';
          psVar15->client_random[0x1b] = '\0';
          psVar15->client_random[0x1c] = '\0';
          psVar15->client_random[0x1d] = '\0';
          psVar15->client_random[0x1e] = '\0';
          psVar15->client_random[0x1f] = '\0';
          psVar15 = param_1->s3;
          pdVar13 = param_1->d1;
          pdVar13->send_cookie = 0;
          param_1->hit = 0;
          *(undefined4 *)&pdVar13->field_0x37c = 0;
          psVar15->change_cipher_spec = 0;
          goto LAB_00218488;
        }
      }
LAB_002186d4:
      uVar21 = 0xffffffff;
      param_1->state = 0x3005;
      param_1->in_handshake = param_1->in_handshake + -1;
      goto LAB_00218388;
    }
    if (iVar6 < 0x11f0) {
      if (1 < iVar6 - 0x11e0U) goto LAB_00218678;
      uVar8 = ssl3_get_new_session_ticket(param_1);
      uVar21 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 1) goto LAB_002188b0;
      psVar15 = param_1->s3;
      param_1->state = 0x11d0;
      bVar3 = false;
      param_1->init_num = 0;
    }
    else {
      uVar8 = ssl3_get_cert_status(param_1);
      uVar21 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 1) goto LAB_002188b0;
      psVar15 = param_1->s3;
      param_1->state = 0x1140;
      bVar3 = false;
      param_1->init_num = 0;
    }
  }
LAB_00218488:
  if (!bVar3 && (psVar15->tmp).reuse_message == 0) goto LAB_00218030;
LAB_00218494:
  iVar6 = param_1->state;
  goto LAB_00217f70;
}

