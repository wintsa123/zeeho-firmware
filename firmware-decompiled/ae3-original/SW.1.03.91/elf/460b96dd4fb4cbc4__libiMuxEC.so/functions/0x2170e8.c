// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: dtls1_accept
// address: 0x2170e8
// body: available
// range: 0x2170e8-0x217e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong dtls1_accept(SSL *param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  cert_st *pcVar8;
  ssl3_enc_method *psVar9;
  SSL_CIPHER *pSVar10;
  void *pvVar11;
  BUF_MEM *str;
  long lVar12;
  dtls1_state_st *pdVar13;
  ulong uVar14;
  uint uVar15;
  code *pcVar16;
  ssl3_state_st *psVar17;
  _func_3152 *p_Var18;
  char *pcVar19;
  ulong uVar20;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  RAND_add(&local_8,8,0.0);
  ERR_clear_error();
  piVar7 = __errno_location();
  p_Var18 = param_1->info_callback;
  *piVar7 = 0;
  if (p_Var18 == (_func_3152 *)0x0) {
    p_Var18 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  uVar1 = param_1->d1->mtu;
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar3 = SSL_state(param_1);
  if (((uVar3 & 0x3000) == 0) || (uVar3 = SSL_state(param_1), (uVar3 & 0x4000) != 0)) {
    SSL_clear(param_1);
  }
  pcVar8 = param_1->cert;
  param_1->d1->mtu = uVar1;
  if (pcVar8 == (cert_st *)0x0) {
    ERR_put_error(0x14,0xf6,0xb3,"d1_srvr.c",0xcb);
    return 0xffffffff;
  }
  if (*(int *)((long)&param_1->srtp_profile + 4) != 0) {
    dtls1_stop_timer(param_1);
    uVar3 = param_1->tlsext_heartbeat;
    *(undefined4 *)((long)&param_1->srtp_profile + 4) = 0;
    param_1->tlsext_heartbeat = uVar3 + 1;
  }
  iVar6 = param_1->state;
LAB_002171a0:
  if (iVar6 < 0x2172) {
    if (iVar6 < 0x2170) {
      if (iVar6 < 0x2122) {
        if (iVar6 < 0x2120) {
          if (iVar6 != 0x2100) {
            if (iVar6 < 0x2101) {
              if ((iVar6 == 0x2000) || (iVar6 == 0x2003)) goto LAB_002175b8;
              if (iVar6 == 3) {
                ssl3_cleanup_key_block(param_1);
                ssl_free_wbio_buffer(param_1);
                param_1->init_num = 0;
                if (param_1->tlsext_hb_pending == 2) {
                  param_1->new_session = 0;
                  param_1->tlsext_hb_pending = 0;
                  ssl_update_cache(param_1,2);
                  *(int *)(param_1->psk_server_callback + 0x7c) =
                       *(int *)(param_1->psk_server_callback + 0x7c) + 1;
                  param_1->handshake_func = dtls1_accept;
                  if (p_Var18 != (_func_3152 *)0x0) {
                    (*p_Var18)(param_1,0x20,1);
                  }
                }
                pdVar13 = param_1->d1;
                uVar20 = 1;
                pdVar13->handshake_write_seq = 0;
                pdVar13->next_handshake_write_seq = 0;
                pdVar13->handshake_read_seq = 0;
                dtls1_clear_received_buffer(param_1);
LAB_00217558:
                param_1->in_handshake = param_1->in_handshake + -1;
                if (p_Var18 == (_func_3152 *)0x0) {
                  return uVar20;
                }
                (*p_Var18)(param_1,0x2002,(int)uVar20);
                return uVar20;
              }
            }
            else {
              if (iVar6 < 0x2110) goto LAB_0021779c;
              if (iVar6 < 0x2113) {
                param_1->shutdown = 0;
                uVar3 = ssl3_get_client_hello(param_1);
                uVar20 = (ulong)uVar3;
                if (0 < (int)uVar3) {
                  dtls1_stop_timer(param_1);
                  if (uVar3 == 1) {
                    lVar12 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
                    if (((uint)lVar12 >> 0xd & 1) != 0) {
                      param_1->state = 0x2113;
                      param_1->init_num = 0;
                      goto LAB_002176d0;
                    }
                    param_1->state = 0x2130;
                    param_1->init_num = 0;
                  }
                  else {
                    param_1->state = 0x2130;
                    param_1->init_num = 0;
                  }
                  if (uVar1 == 0) goto LAB_002176d0;
                  pdVar13 = param_1->d1;
                  uVar20 = 2;
                  pdVar13->handshake_write_seq = 1;
                  pdVar13->next_handshake_write_seq = 1;
                  pdVar13->handshake_read_seq = 2;
                  pdVar13->mtu = 0;
                }
                goto LAB_00217558;
              }
              if (iVar6 < 0x2115) {
                if (iVar6 == 0x2113) {
                  pcVar19 = param_1->init_buf->data;
                  pcVar19[0xc] = -2;
                  pcVar19[0xd] = -1;
                  if ((*(code **)(param_1->psk_server_callback + 0xc0) == (code *)0x0) ||
                     (iVar4 = (**(code **)(param_1->psk_server_callback + 0xc0))
                                        (param_1,param_1->d1->cookie,&param_1->d1->cookie_len),
                     iVar4 == 0)) {
                    ERR_put_error(0x14,0x108,0x44,"d1_srvr.c",0x3c3);
                    uVar20 = 0;
                    param_1->state = 0x3005;
                    goto LAB_00217558;
                  }
                  pcVar19[0xe] = (char)param_1->d1->cookie_len;
                  pvVar11 = memcpy(pcVar19 + 0xf,param_1->d1->cookie,(ulong)param_1->d1->cookie_len)
                  ;
                  iVar4 = (int)pvVar11 + param_1->d1->cookie_len;
                  dtls1_set_message_header(param_1,pcVar19,3,iVar4 - ((int)pcVar19 + 0xc),0);
                  param_1->state = 0x2114;
                  param_1->init_num = iVar4 - (int)pcVar19;
                  param_1->init_off = 0;
                }
                uVar3 = dtls1_do_write(param_1,0x16);
                uVar20 = (ulong)uVar3;
                if (0 < (int)uVar3) {
                  psVar17 = param_1->s3;
                  param_1->state = 0x2100;
                  iVar4 = param_1->version;
                  bVar2 = false;
                  (psVar17->tmp).next_state = 0x2110;
                  if (iVar4 != 0x100) {
                    iVar4 = ssl3_init_finished_mac(param_1);
                    if (iVar4 == 0) goto LAB_00217a08;
                    psVar17 = param_1->s3;
                  }
                  goto LAB_00217410;
                }
                goto LAB_00217558;
              }
            }
            goto LAB_0021779c;
          }
          param_1->rwstate = 2;
          lVar12 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
          if ((int)lVar12 < 1) {
            uVar20 = 0xffffffff;
            iVar6 = BIO_test_flags(param_1->wbio,8);
            if (iVar6 == 0) {
              iVar6 = (param_1->s3->tmp).next_state;
              param_1->rwstate = 1;
              param_1->state = iVar6;
            }
            goto LAB_00217558;
          }
          psVar17 = param_1->s3;
          bVar2 = false;
          iVar4 = (psVar17->tmp).next_state;
          param_1->rwstate = 1;
          param_1->state = iVar4;
        }
        else {
          param_1->shutdown = 0;
          dtls1_clear_sent_buffer(param_1);
          dtls1_start_timer(param_1);
          uVar3 = ssl3_send_hello_request(param_1);
          uVar20 = (ulong)uVar3;
          if ((int)uVar3 < 1) goto LAB_00217558;
          (param_1->s3->tmp).next_state = 0x2110;
          param_1->state = 0x2100;
          param_1->init_num = 0;
          iVar4 = ssl3_init_finished_mac(param_1);
          if (iVar4 == 0) goto LAB_00217a08;
LAB_002176d0:
          bVar2 = false;
          psVar17 = param_1->s3;
        }
      }
      else {
        if (0x2141 < iVar6) {
          if (0x214f < iVar6) {
            if (iVar6 < 0x2152) {
              psVar17 = param_1->s3;
              pSVar10 = (psVar17->tmp).new_cipher;
              uVar20 = pSVar10->algorithm_mkey;
              (psVar17->tmp).use_rsa_tmp = 0;
              if (((((uint)uVar20 >> 8 & 1) == 0) ||
                  (*(long *)(param_1->psk_server_callback + 0x208) == 0)) && ((uVar20 & 0x88) == 0))
              {
                if ((uVar20 & 1) == 0) {
                  bVar2 = true;
                }
                else {
                  if (*(EVP_PKEY **)(param_1->cert + 0x78) == (EVP_PKEY *)0x0) goto LAB_00217728;
                  bVar2 = true;
                  if (((uint)pSVar10->algo_strength >> 1 & 1) != 0) {
                    iVar5 = EVP_PKEY_size(*(EVP_PKEY **)(param_1->cert + 0x78));
                    psVar17 = param_1->s3;
                    iVar4 = 0x400;
                    if ((((psVar17->tmp).new_cipher)->algo_strength & 8) != 0) {
                      iVar4 = 0x200;
                    }
                    if (iVar4 < iVar5 * 8) goto LAB_00217728;
                  }
                }
              }
              else {
LAB_00217728:
                dtls1_start_timer(param_1);
                uVar3 = ssl3_send_server_key_exchange(param_1);
                uVar20 = (ulong)uVar3;
                if ((int)uVar3 < 1) goto LAB_00217558;
                psVar17 = param_1->s3;
                bVar2 = false;
              }
              param_1->state = 0x2160;
              param_1->init_num = 0;
              goto LAB_00217410;
            }
            if (iVar6 - 0x2160U < 2) {
              uVar3 = param_1->verify_mode;
              psVar17 = param_1->s3;
              if (((uVar3 & 1) != 0) &&
                 ((*(long *)(param_1->session->krb5_client_princ + 0x20) == 0 ||
                  ((uVar3 >> 2 & 1) == 0)))) {
                pSVar10 = (psVar17->tmp).new_cipher;
                uVar15 = (uint)pSVar10->algorithm_auth;
                if ((((uVar15 >> 2 & 1) == 0) || ((uVar3 >> 1 & 1) != 0)) &&
                   (((uVar15 >> 5 & 1) == 0 && (((uint)pSVar10->algorithm_mkey >> 8 & 1) == 0)))) {
                  (psVar17->tmp).cert_request = 1;
                  dtls1_start_timer(param_1);
                  uVar3 = ssl3_send_certificate_request(param_1);
                  uVar20 = (ulong)uVar3;
                  if (0 < (int)uVar3) {
                    bVar2 = false;
                    psVar17 = param_1->s3;
                    param_1->state = 0x2170;
                    param_1->init_num = 0;
                    goto LAB_00217410;
                  }
                  goto LAB_00217558;
                }
              }
              (psVar17->tmp).cert_request = 0;
              bVar2 = true;
              param_1->state = 0x2170;
              goto LAB_00217410;
            }
          }
LAB_0021779c:
          uVar20 = 0xffffffff;
          ERR_put_error(0x14,0xf6,0xff,"d1_srvr.c",0x38b);
          goto LAB_00217558;
        }
        if (iVar6 < 0x2140) {
          if (iVar6 == 0x2122) {
            bVar2 = false;
            psVar17 = param_1->s3;
            param_1->state = 3;
          }
          else {
            if (1 < iVar6 - 0x2130U) goto LAB_0021779c;
            param_1->tlsext_hb_pending = 2;
            dtls1_start_timer(param_1);
            uVar3 = ssl3_send_server_hello(param_1);
            uVar20 = (ulong)uVar3;
            if ((int)uVar3 < 1) goto LAB_00217558;
            if (param_1->hit == 0) {
              param_1->state = 0x2140;
            }
            else {
LAB_0021737c:
              iVar4 = 0x21f0;
              if (*(int *)((long)&param_1->tlsext_ocsp_resp + 4) == 0) {
                iVar4 = 0x21d0;
              }
              param_1->state = iVar4;
            }
LAB_00217394:
            bVar2 = false;
            psVar17 = param_1->s3;
            param_1->init_num = 0;
          }
        }
        else {
          psVar17 = param_1->s3;
          pSVar10 = (psVar17->tmp).new_cipher;
          if ((((uint)pSVar10->algorithm_auth >> 2 & 1) == 0) &&
             (((uint)pSVar10->algorithm_mkey >> 8 & 1) == 0)) {
            dtls1_start_timer(param_1);
            uVar3 = ssl3_send_server_certificate(param_1);
            uVar20 = (ulong)uVar3;
            if ((int)uVar3 < 1) goto LAB_00217558;
            if (param_1->servername_done == 0) {
              psVar17 = param_1->s3;
              param_1->state = 0x2150;
              param_1->init_num = 0;
              bVar2 = false;
            }
            else {
              bVar2 = false;
              psVar17 = param_1->s3;
              param_1->state = 0x2200;
              param_1->init_num = 0;
            }
          }
          else {
            bVar2 = true;
            param_1->state = 0x2150;
            param_1->init_num = 0;
          }
        }
      }
    }
    else {
      dtls1_start_timer(param_1);
      uVar3 = ssl3_send_server_done(param_1);
      uVar20 = (ulong)uVar3;
      if ((int)uVar3 < 1) goto LAB_00217558;
      psVar17 = param_1->s3;
      bVar2 = false;
      (psVar17->tmp).next_state = 0x2180;
      param_1->state = 0x2100;
      param_1->init_num = 0;
    }
  }
  else {
    if (iVar6 < 0x21d2) {
      if (iVar6 < 0x21d0) {
        if (iVar6 < 0x2192) {
          if (0x218f < iVar6) {
            uVar3 = ssl3_get_client_key_exchange(param_1);
            uVar20 = (ulong)uVar3;
            if (0 < (int)uVar3) {
              param_1->state = 0x21a0;
              param_1->init_num = 0;
              psVar17 = param_1->s3;
              if (uVar3 == 2) {
                bVar2 = false;
                param_1->state = 0x21c0;
              }
              else {
                psVar9 = param_1->method->ssl3_enc;
                if ((*(uint *)(psVar9 + 0x70) >> 1 & 1) == 0) {
                  bVar2 = false;
                  (**(code **)(psVar9 + 0x38))(param_1,4,&psVar17->tmp);
                  (**(code **)(param_1->method->ssl3_enc + 0x38))
                            (param_1,0x40,(param_1->s3->tmp).cert_verify_md + 0x10);
                  psVar17 = param_1->s3;
                }
                else {
                  if (*(long *)(param_1->session->krb5_client_princ + 0x20) != 0) {
                    if (psVar17->handshake_buffer == (BIO *)0x0) {
                      ERR_put_error(0x14,0xf6,0x44,"d1_srvr.c",0x2b6);
                      param_1->state = 0x3005;
                      return 0xffffffff;
                    }
                    psVar17->flags = psVar17->flags | 0x20;
                    iVar4 = ssl3_digest_cached_records(param_1);
                    if (iVar4 == 0) {
                      param_1->state = 0x3005;
                      return 0xffffffff;
                    }
                    goto LAB_002176d0;
                  }
                  bVar2 = false;
                }
              }
              goto LAB_00217410;
            }
            goto LAB_00217558;
          }
          if (1 < iVar6 - 0x2180U) goto LAB_0021779c;
          psVar17 = param_1->s3;
          if ((psVar17->tmp).cert_request == 0) {
            param_1->state = 0x2190;
            param_1->init_num = 0;
          }
          else {
            uVar3 = ssl3_get_client_certificate(param_1);
            uVar20 = (ulong)uVar3;
            if ((int)uVar3 < 1) goto LAB_00217558;
            psVar17 = param_1->s3;
            param_1->state = 0x2190;
            param_1->init_num = 0;
          }
          if ((psVar17->tmp).reuse_message != 0) goto LAB_0021741c;
LAB_002172e0:
          if (*(int *)&param_1->ctx != 0) {
            uVar14 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
            uVar20 = uVar14 & 0xffffffff;
            if ((int)uVar14 < 1) goto LAB_00217558;
          }
          iVar4 = param_1->state;
          if ((p_Var18 != (_func_3152 *)0x0) && (iVar4 != iVar6)) {
            param_1->state = iVar6;
            (*p_Var18)(param_1,0x2001,1);
            param_1->state = iVar4;
          }
          iVar6 = iVar4;
          goto LAB_002171a0;
        }
        if (iVar6 < 0x21a0) goto LAB_0021779c;
        if (iVar6 < 0x21a2) {
          uVar3 = ssl3_get_cert_verify(param_1);
          uVar20 = (ulong)uVar3;
          if (0 < (int)uVar3) {
            bVar2 = false;
            psVar17 = param_1->s3;
            param_1->state = 0x21c0;
            param_1->init_num = 0;
            goto LAB_00217410;
          }
          goto LAB_00217558;
        }
        if (iVar6 - 0x21c0U < 2) {
          if (param_1->s3->change_cipher_spec == 0) {
            *(undefined4 *)&param_1->d1->field_0x37c = 1;
          }
          uVar3 = ssl3_get_finished(param_1,0x21c0,0x21c1);
          uVar20 = (ulong)uVar3;
          if (0 < (int)uVar3) {
            dtls1_stop_timer(param_1);
            if (param_1->hit == 0) goto LAB_0021737c;
            param_1->state = 3;
            goto LAB_00217394;
          }
          goto LAB_00217558;
        }
        goto LAB_0021779c;
      }
      pcVar16 = *(code **)(param_1->method->ssl3_enc + 0x10);
      *(SSL_CIPHER **)(param_1->session->krb5_client_princ + 0x50) = (param_1->s3->tmp).new_cipher;
      iVar4 = (*pcVar16)(param_1);
      if (iVar4 == 0) goto LAB_00217a08;
      uVar3 = dtls1_send_change_cipher_spec(param_1,0x21d0,0x21d1);
      uVar20 = (ulong)uVar3;
      if ((int)uVar3 < 1) goto LAB_00217558;
      pcVar16 = *(code **)(param_1->method->ssl3_enc + 0x20);
      param_1->state = 0x21e0;
      param_1->init_num = 0;
      iVar4 = (*pcVar16)(param_1,0x22);
      if (iVar4 != 0) {
        dtls1_reset_seq_numbers(param_1,2);
        bVar2 = false;
        psVar17 = param_1->s3;
        goto LAB_00217410;
      }
LAB_00217a08:
      uVar20 = 0xffffffff;
      param_1->state = 0x3005;
      goto LAB_00217558;
    }
    if (iVar6 < 0x2202) {
      if (iVar6 < 0x2200) {
        if (iVar6 < 0x21e0) goto LAB_0021779c;
        if (iVar6 < 0x21e2) {
          psVar9 = param_1->method->ssl3_enc;
          uVar3 = ssl3_send_finished(param_1,0x21e0,0x21e1,*(undefined8 *)(psVar9 + 0x50),
                                     *(undefined4 *)(psVar9 + 0x58));
          uVar20 = (ulong)uVar3;
          if (0 < (int)uVar3) {
            psVar17 = param_1->s3;
            bVar2 = false;
            param_1->state = 0x2100;
            iVar4 = 0x21c0;
            if (param_1->hit == 0) {
              iVar4 = 3;
            }
            (psVar17->tmp).next_state = iVar4;
            param_1->init_num = 0;
            goto LAB_00217410;
          }
          goto LAB_00217558;
        }
        if (1 < iVar6 - 0x21f0U) goto LAB_0021779c;
        uVar3 = ssl3_send_newsession_ticket(param_1);
        uVar20 = (ulong)uVar3;
        if ((int)uVar3 < 1) goto LAB_00217558;
        psVar17 = param_1->s3;
        bVar2 = false;
        param_1->state = 0x21d0;
        param_1->init_num = 0;
      }
      else {
        uVar3 = ssl3_send_cert_status(param_1);
        uVar20 = (ulong)uVar3;
        if ((int)uVar3 < 1) goto LAB_00217558;
        bVar2 = false;
        psVar17 = param_1->s3;
        param_1->state = 0x2150;
        param_1->init_num = 0;
      }
    }
    else {
      if ((iVar6 != 0x4000) && (iVar6 != 0x6000)) {
        if (iVar6 != 0x3004) goto LAB_0021779c;
        param_1->tlsext_hb_pending = 1;
      }
LAB_002175b8:
      param_1->server = 1;
      if (p_Var18 != (_func_3152 *)0x0) {
        (*p_Var18)(param_1,0x10,1);
      }
      if ((param_1->version & 0xff00U) != 0xfe00) {
        ERR_put_error(0x14,0xf6,0x44,"d1_srvr.c",0xed);
        return 0xffffffff;
      }
      param_1->type = 0x2000;
      if (param_1->init_buf == (BUF_MEM *)0x0) {
        str = BUF_MEM_new();
        if (str == (BUF_MEM *)0x0) goto LAB_00217a08;
        iVar4 = BUF_MEM_grow(str,0x4000);
        if (iVar4 == 0) {
          BUF_MEM_free(str);
          uVar20 = 0xffffffff;
          param_1->state = 0x3005;
          goto LAB_00217558;
        }
        param_1->init_buf = str;
      }
      iVar4 = ssl3_setup_buffers(param_1);
      if (iVar4 == 0) goto LAB_00217a08;
      psVar17 = param_1->s3;
      param_1->init_num = 0;
      iVar4 = param_1->state;
      *(undefined4 *)&param_1->d1->field_0x37c = 0;
      psVar17->change_cipher_spec = 0;
      if (iVar4 == 0x3004) {
        if ((psVar17->send_connection_binding == 0) &&
           (((uint)*(undefined8 *)&param_1->references >> 0x12 & 1) == 0)) {
          ERR_put_error(0x14,0xf6,0x152,"d1_srvr.c",0x12d);
          uVar20 = 0xffffffff;
          ssl3_send_alert(param_1,2,0x28);
          param_1->state = 0x3005;
          goto LAB_00217558;
        }
        bVar2 = false;
        *(int *)(param_1->psk_server_callback + 0x78) =
             *(int *)(param_1->psk_server_callback + 0x78) + 1;
        param_1->state = 0x2120;
      }
      else {
        iVar4 = ssl_init_wbio_buffer(param_1,1);
        if ((iVar4 == 0) || (iVar4 = ssl3_init_finished_mac(param_1), iVar4 == 0))
        goto LAB_00217a08;
        param_1->state = 0x2110;
        bVar2 = false;
        psVar17 = param_1->s3;
        *(int *)(param_1->psk_server_callback + 0x74) =
             *(int *)(param_1->psk_server_callback + 0x74) + 1;
      }
    }
  }
LAB_00217410:
  if (!bVar2 && (psVar17->tmp).reuse_message == 0) goto LAB_002172e0;
LAB_0021741c:
  iVar6 = param_1->state;
  goto LAB_002171a0;
}

