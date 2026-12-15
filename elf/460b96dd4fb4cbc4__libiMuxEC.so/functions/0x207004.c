// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: FUN_00207004
// address: 0x207004
// body: available
// range: 0x207004-0x207007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00207004(SSL *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  EVP_MD *pEVar7;
  SSL_CIPHER *pSVar8;
  BIO *pBVar9;
  BUF_MEM *str;
  ulong uVar10;
  ssl3_state_st *psVar11;
  EVP_MD_CTX *ctx;
  code *pcVar12;
  ssl3_enc_method *psVar13;
  int iVar14;
  ulong uVar15;
  _func_3152 *p_Var16;
  int iStack_c;
  time_t tStack_8;
  
  tStack_8 = time((time_t *)0x0);
  RAND_add(&tStack_8,8,0.0);
  ERR_clear_error();
  piVar5 = __errno_location();
  p_Var16 = param_1->info_callback;
  *piVar5 = 0;
  if (p_Var16 == (_func_3152 *)0x0) {
    p_Var16 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar2 = SSL_state(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = SSL_state(param_1), (uVar2 & 0x4000) != 0)) {
    SSL_clear(param_1);
  }
  if (param_1->cert == (cert_st *)0x0) {
    ERR_put_error(0x14,0x80,0xb3,"s3_srvr.c",0xeb);
    return 0xffffffff;
  }
  if (*(int *)((long)&param_1->srtp_profile + 4) != 0) {
    uVar2 = param_1->tlsext_heartbeat;
    *(undefined4 *)((long)&param_1->srtp_profile + 4) = 0;
    param_1->tlsext_heartbeat = uVar2 + 1;
  }
  iVar14 = param_1->state;
LAB_002070b8:
  if (iVar14 < 0x2182) {
    if (0x217f < iVar14) {
      psVar11 = param_1->s3;
      if ((psVar11->tmp).cert_request != 0) {
        uVar2 = ssl3_get_client_certificate(param_1);
        uVar15 = (ulong)uVar2;
        if ((int)uVar2 < 1) goto LAB_002073a8;
        psVar11 = param_1->s3;
      }
      bVar1 = false;
      param_1->state = 0x2190;
      param_1->init_num = 0;
      goto LAB_00207678;
    }
    if (iVar14 == 0x2122) {
      bVar1 = false;
      psVar11 = param_1->s3;
      param_1->state = 3;
      goto LAB_00207678;
    }
    if (iVar14 < 0x2123) {
      if (0x2112 < iVar14) {
        if (iVar14 != 0x2115) {
          if ((iVar14 < 0x2115) || (iVar14 < 0x2120)) goto LAB_002078ec;
          param_1->shutdown = 0;
          uVar2 = ssl3_send_hello_request(param_1);
          uVar15 = (ulong)uVar2;
          if (0 < (int)uVar2) {
            (param_1->s3->tmp).next_state = 0x2122;
            param_1->state = 0x2100;
            param_1->init_num = 0;
            iVar3 = ssl3_init_finished_mac(param_1);
            if (iVar3 == 0) goto LAB_002075e8;
            goto LAB_00207580;
          }
          goto LAB_002073a8;
        }
LAB_00207618:
        psVar11 = param_1->s3;
        iStack_c = 0x70;
        if ((((uint)((psVar11->tmp).new_cipher)->algorithm_mkey >> 10 & 1) == 0) ||
           (lVar6._0_4_ = param_1[1].version, lVar6._4_4_ = param_1[1].type, lVar6 == 0)) {
LAB_00207660:
          bVar1 = false;
          param_1->state = 0x2130;
          param_1->init_num = 0;
          param_1->tlsext_hb_pending = 2;
          goto LAB_00207678;
        }
        if (param_1[1].wbio == (BIO *)0x0) {
          iStack_c = 0x73;
        }
        else {
          uVar2 = SSL_srp_server_param_with_username(param_1,&iStack_c);
          uVar15 = (ulong)uVar2;
          if ((int)uVar2 < 0) {
            param_1->rwstate = 4;
            goto LAB_002073a8;
          }
          if (uVar2 == 0) {
            psVar11 = param_1->s3;
            goto LAB_00207660;
          }
        }
        ssl3_send_alert(param_1,2,iStack_c);
        if (iStack_c != 0x73) {
          ERR_put_error(0x14,0x80,0xe2,"s3_srvr.c",0x18a);
        }
LAB_002075e8:
        uVar15 = 0xffffffff;
        param_1->state = 0x3005;
LAB_002073a8:
        param_1->in_handshake = param_1->in_handshake + -1;
        if (p_Var16 == (_func_3152 *)0x0) {
          return uVar15;
        }
LAB_002073b8:
        (*p_Var16)(param_1,0x2002,(int)uVar15);
        return uVar15;
      }
      if (0x210f < iVar14) {
        param_1->shutdown = 0;
        uVar2 = ssl3_get_client_hello(param_1);
        uVar15 = (ulong)uVar2;
        if (0 < (int)uVar2) {
          param_1->state = 0x2115;
          goto LAB_00207618;
        }
        goto LAB_002073a8;
      }
      if (iVar14 != 0x2000) {
        if (iVar14 < 0x2001) {
          if (iVar14 != 3) goto LAB_002078ec;
          ssl3_cleanup_key_block(param_1);
          uVar15 = 1;
          BUF_MEM_free(param_1->init_buf);
          param_1->init_buf = (BUF_MEM *)0x0;
          ssl_free_wbio_buffer(param_1);
          param_1->init_num = 0;
          if (param_1->tlsext_hb_pending == 2) {
            param_1->new_session = 0;
            param_1->tlsext_hb_pending = 0;
            ssl_update_cache(param_1,2);
            *(int *)(param_1->psk_server_callback + 0x7c) =
                 *(int *)(param_1->psk_server_callback + 0x7c) + 1;
            param_1->handshake_func = ssl3_accept;
            if (p_Var16 == (_func_3152 *)0x0) {
              param_1->in_handshake = param_1->in_handshake + -1;
              return 1;
            }
            (*p_Var16)(param_1,0x20,1);
            param_1->in_handshake = param_1->in_handshake + -1;
            goto LAB_002073b8;
          }
          goto LAB_002073a8;
        }
        if (iVar14 == 0x2003) goto LAB_002071c4;
        if (iVar14 != 0x2100) goto LAB_002078ec;
        param_1->rwstate = 2;
        lVar6 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
        if ((int)lVar6 < 1) {
          uVar15 = 0xffffffff;
          goto LAB_002073a8;
        }
        iVar3 = (param_1->s3->tmp).next_state;
        param_1->rwstate = 1;
        param_1->state = iVar3;
        if ((param_1->s3->tmp).reuse_message == 0) goto LAB_00207160;
LAB_00207684:
        iVar14 = param_1->state;
        goto LAB_002070b8;
      }
LAB_002071c4:
      param_1->server = 1;
      if (p_Var16 != (_func_3152 *)0x0) {
        (*p_Var16)(param_1,0x10,1);
      }
      if (param_1->version >> 8 != 3) {
        iVar14 = 0x10c;
LAB_00207c90:
        ERR_put_error(0x14,0x80,0x44,"s3_srvr.c",iVar14);
LAB_00207b58:
        param_1->state = 0x3005;
        return 0xffffffff;
      }
      param_1->type = 0x2000;
      if (param_1->init_buf == (BUF_MEM *)0x0) {
        str = BUF_MEM_new();
        if (str == (BUF_MEM *)0x0) goto LAB_002075e8;
        iVar3 = BUF_MEM_grow(str,0x4000);
        if (iVar3 == 0) {
          BUF_MEM_free(str);
          uVar15 = 0xffffffff;
          param_1->state = 0x3005;
          goto LAB_002073a8;
        }
        param_1->init_buf = str;
      }
      iVar3 = ssl3_setup_buffers(param_1);
      if (iVar3 == 0) goto LAB_002075e8;
      psVar11 = param_1->s3;
      iVar3 = param_1->state;
      uVar15 = psVar11->flags;
      param_1->init_num = 0;
      psVar11->flags = uVar15 & 0xffffffffffffff6f;
      psVar11->change_cipher_spec = 0;
      if (iVar3 != 0x3004) {
        iVar3 = ssl_init_wbio_buffer(param_1,1);
        if ((iVar3 == 0) || (iVar3 = ssl3_init_finished_mac(param_1), iVar3 == 0))
        goto LAB_002075e8;
        param_1->state = 0x2110;
        bVar1 = false;
        psVar11 = param_1->s3;
        *(int *)(param_1->psk_server_callback + 0x74) =
             *(int *)(param_1->psk_server_callback + 0x74) + 1;
        goto LAB_00207678;
      }
      if ((psVar11->send_connection_binding == 0) &&
         (((uint)*(undefined8 *)&param_1->references >> 0x12 & 1) == 0)) {
        ERR_put_error(0x14,0x80,0x152,"s3_srvr.c",0x14a);
        uVar15 = 0xffffffff;
        ssl3_send_alert(param_1,2,0x28);
        param_1->state = 0x3005;
        goto LAB_002073a8;
      }
      bVar1 = false;
      *(int *)(param_1->psk_server_callback + 0x78) =
           *(int *)(param_1->psk_server_callback + 0x78) + 1;
      param_1->state = 0x2120;
    }
    else if (iVar14 < 0x2152) {
      if (0x214f < iVar14) {
        psVar11 = param_1->s3;
        pSVar8 = (psVar11->tmp).new_cipher;
        uVar15 = pSVar8->algorithm_mkey;
        (psVar11->tmp).use_rsa_tmp = 0;
        if (((((uint)uVar15 >> 8 & 1) == 0) ||
            (*(long *)(param_1->psk_server_callback + 0x208) == 0)) && ((uVar15 & 0x488) == 0)) {
          if ((uVar15 & 1) == 0) {
            bVar1 = true;
          }
          else {
            if (*(EVP_PKEY **)(param_1->cert + 0x78) == (EVP_PKEY *)0x0) goto LAB_00207a20;
            bVar1 = true;
            if (((uint)pSVar8->algo_strength >> 1 & 1) != 0) {
              iVar4 = EVP_PKEY_size(*(EVP_PKEY **)(param_1->cert + 0x78));
              psVar11 = param_1->s3;
              iVar3 = 0x400;
              if ((((psVar11->tmp).new_cipher)->algo_strength & 8) != 0) {
                iVar3 = 0x200;
              }
              if (iVar3 < iVar4 * 8) goto LAB_00207a20;
            }
          }
        }
        else {
LAB_00207a20:
          uVar2 = ssl3_send_server_key_exchange(param_1);
          uVar15 = (ulong)uVar2;
          if ((int)uVar2 < 1) goto LAB_002073a8;
          psVar11 = param_1->s3;
          bVar1 = false;
        }
        param_1->state = 0x2160;
        param_1->init_num = 0;
        goto LAB_00207678;
      }
      if (iVar14 < 0x2130) {
LAB_002078ec:
        uVar15 = 0xffffffff;
        ERR_put_error(0x14,0x80,0xff,"s3_srvr.c",0x365);
        goto LAB_002073a8;
      }
      if (iVar14 < 0x2132) {
        uVar2 = ssl3_send_server_hello(param_1);
        uVar15 = (ulong)uVar2;
        if (0 < (int)uVar2) {
          if (param_1->hit != 0) goto LAB_00207714;
          param_1->state = 0x2140;
          goto LAB_0020772c;
        }
        goto LAB_002073a8;
      }
      if (1 < iVar14 - 0x2140U) goto LAB_002078ec;
      psVar11 = param_1->s3;
      pSVar8 = (psVar11->tmp).new_cipher;
      if (((pSVar8->algorithm_auth & 0x424) == 0) && (((uint)pSVar8->algorithm_mkey >> 8 & 1) == 0))
      {
        uVar2 = ssl3_send_server_certificate(param_1);
        uVar15 = (ulong)uVar2;
        if (0 < (int)uVar2) {
          if (param_1->servername_done == 0) {
            psVar11 = param_1->s3;
            param_1->state = 0x2150;
            param_1->init_num = 0;
            bVar1 = false;
          }
          else {
            bVar1 = false;
            psVar11 = param_1->s3;
            param_1->state = 0x2200;
            param_1->init_num = 0;
          }
          goto LAB_00207678;
        }
        goto LAB_002073a8;
      }
      bVar1 = true;
      param_1->state = 0x2150;
      param_1->init_num = 0;
    }
    else {
      if (iVar14 < 0x2160) goto LAB_002078ec;
      if (iVar14 < 0x2162) {
        uVar2 = param_1->verify_mode;
        psVar11 = param_1->s3;
        if (((uVar2 & 1) != 0) && (((psVar11->tmp).finish_md_len == 0 || ((uVar2 >> 2 & 1) == 0))))
        {
          pSVar8 = (psVar11->tmp).new_cipher;
          uVar15 = pSVar8->algorithm_auth;
          if (((((uint)uVar15 >> 2 & 1) == 0) || ((uVar2 >> 1 & 1) != 0)) &&
             (((uVar15 & 0x420) == 0 && (((uint)pSVar8->algorithm_mkey >> 8 & 1) == 0)))) {
            (psVar11->tmp).cert_request = 1;
            uVar2 = ssl3_send_certificate_request(param_1);
            uVar15 = (ulong)uVar2;
            if (0 < (int)uVar2) {
              psVar11 = param_1->s3;
              param_1->state = 0x2100;
              bVar1 = false;
              (psVar11->tmp).next_state = 0x2180;
              param_1->init_num = 0;
              goto LAB_00207678;
            }
            goto LAB_002073a8;
          }
        }
        pBVar9 = psVar11->handshake_buffer;
        (psVar11->tmp).cert_request = 0;
        param_1->state = 0x2170;
        if (pBVar9 == (BIO *)0x0) {
          bVar1 = true;
        }
        else {
          iVar3 = ssl3_digest_cached_records(param_1);
          if (iVar3 == 0) goto LAB_00207b58;
          bVar1 = true;
          psVar11 = param_1->s3;
        }
        goto LAB_00207678;
      }
      if (1 < iVar14 - 0x2170U) goto LAB_002078ec;
      uVar2 = ssl3_send_server_done(param_1);
      uVar15 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_002073a8;
      psVar11 = param_1->s3;
      bVar1 = false;
      (psVar11->tmp).next_state = 0x2180;
      param_1->state = 0x2100;
      param_1->init_num = 0;
    }
  }
  else if (iVar14 < 0x21e2) {
    if (iVar14 < 0x21e0) {
      if (0x21a1 < iVar14) {
        if (iVar14 < 0x21c0) goto LAB_002078ec;
        if (iVar14 < 0x21c2) {
          psVar11 = param_1->s3;
          if (psVar11->change_cipher_spec == 0) {
            psVar11->flags = psVar11->flags | 0x80;
          }
          uVar2 = ssl3_get_finished(param_1,0x21c0,0x21c1);
          uVar15 = (ulong)uVar2;
          if (0 < (int)uVar2) {
            if (param_1->hit == 0) {
LAB_00207714:
              iVar3 = 0x21f0;
              if (*(int *)((long)&param_1->tlsext_ocsp_resp + 4) == 0) {
                iVar3 = 0x21d0;
              }
              param_1->state = iVar3;
            }
            else {
              param_1->state = 3;
            }
LAB_0020772c:
            bVar1 = false;
            psVar11 = param_1->s3;
            param_1->init_num = 0;
            goto LAB_00207678;
          }
          goto LAB_002073a8;
        }
        if (iVar14 - 0x21d0U < 2) {
          pcVar12 = *(code **)(param_1->method->ssl3_enc + 0x10);
          *(SSL_CIPHER **)(param_1->session->krb5_client_princ + 0x50) =
               (param_1->s3->tmp).new_cipher;
          iVar3 = (*pcVar12)(param_1);
          if (iVar3 == 0) goto LAB_002075e8;
          uVar2 = ssl3_send_change_cipher_spec(param_1,0x21d0,0x21d1);
          uVar15 = (ulong)uVar2;
          if ((int)uVar2 < 1) goto LAB_002073a8;
          pcVar12 = *(code **)(param_1->method->ssl3_enc + 0x20);
          param_1->state = 0x21e0;
          param_1->init_num = 0;
          iVar3 = (*pcVar12)(param_1,0x22);
          if (iVar3 != 0) goto LAB_00207580;
          goto LAB_002075e8;
        }
        goto LAB_002078ec;
      }
      if (iVar14 < 0x21a0) {
        if (1 < iVar14 - 0x2190U) goto LAB_002078ec;
        uVar2 = ssl3_get_client_key_exchange(param_1);
        uVar15 = (ulong)uVar2;
        if ((int)uVar2 < 1) goto LAB_002073a8;
        psVar11 = param_1->s3;
        if (uVar2 == 2) {
          iVar4 = psVar11->next_proto_neg_seen;
          bVar1 = false;
          param_1->init_num = 0;
          iVar3 = 0x21c0;
          if (iVar4 != 0) {
            iVar3 = 0x2210;
          }
          param_1->state = iVar3;
        }
        else {
          if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 1 & 1) == 0) {
            pBVar9 = psVar11->handshake_buffer;
            param_1->state = 0x21a0;
            param_1->init_num = 0;
            if (pBVar9 != (BIO *)0x0) {
              iVar3 = ssl3_digest_cached_records(param_1);
              if (iVar3 == 0) goto LAB_00207b58;
              psVar11 = param_1->s3;
            }
            lVar6 = 0;
            iVar3 = 0;
            do {
              ctx = *(EVP_MD_CTX **)((long)psVar11->handshake_dgst + lVar6);
              if (ctx != (EVP_MD_CTX *)0x0) {
                pcVar12 = *(code **)(param_1->method->ssl3_enc + 0x38);
                pEVar7 = EVP_MD_CTX_md(ctx);
                iVar4 = EVP_MD_type(pEVar7);
                (*pcVar12)(param_1,iVar4,(param_1->s3->tmp).cert_verify_md + iVar3);
                pEVar7 = EVP_MD_CTX_md(*(EVP_MD_CTX **)((long)param_1->s3->handshake_dgst + lVar6));
                iVar4 = EVP_MD_size(pEVar7);
                if (iVar4 < 0) goto LAB_002075e8;
                psVar11 = param_1->s3;
                iVar3 = iVar3 + iVar4;
              }
              lVar6 = lVar6 + 8;
            } while (lVar6 != 0x30);
          }
          else {
            lVar6 = *(long *)(param_1->session->krb5_client_princ + 0x20);
            param_1->state = 0x21a0;
            param_1->init_num = 0;
            if (lVar6 != 0) {
              if (psVar11->handshake_buffer != (BIO *)0x0) {
                psVar11->flags = psVar11->flags | 0x20;
                iVar3 = ssl3_digest_cached_records(param_1);
                if (iVar3 == 0) goto LAB_00207b58;
                goto LAB_00207580;
              }
              iVar14 = 0x281;
              goto LAB_00207c90;
            }
          }
          bVar1 = false;
        }
      }
      else {
        uVar2 = ssl3_get_cert_verify(param_1);
        uVar15 = (ulong)uVar2;
        if ((int)uVar2 < 1) goto LAB_002073a8;
        psVar11 = param_1->s3;
        bVar1 = false;
        iVar4 = psVar11->next_proto_neg_seen;
        param_1->init_num = 0;
        iVar3 = 0x21c0;
        if (iVar4 != 0) {
          iVar3 = 0x2210;
        }
        param_1->state = iVar3;
      }
    }
    else {
      psVar13 = param_1->method->ssl3_enc;
      uVar2 = ssl3_send_finished(param_1,0x21e0,0x21e1,*(undefined8 *)(psVar13 + 0x50),
                                 *(undefined4 *)(psVar13 + 0x58));
      uVar15 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_002073a8;
      param_1->state = 0x2100;
      psVar11 = param_1->s3;
      if (param_1->hit == 0) {
        (psVar11->tmp).next_state = 3;
      }
      else {
        iVar3 = 0x2210;
        if (psVar11->next_proto_neg_seen == 0) {
          iVar3 = 0x21c0;
        }
        (psVar11->tmp).next_state = iVar3;
      }
      bVar1 = false;
      param_1->init_num = 0;
    }
  }
  else {
    if (0x2211 < iVar14) {
      if ((iVar14 != 0x4000) && (iVar14 != 0x6000)) {
        if (iVar14 != 0x3004) goto LAB_002078ec;
        param_1->tlsext_hb_pending = 1;
      }
      goto LAB_002071c4;
    }
    if (iVar14 < 0x2210) {
      if (iVar14 < 0x21f0) goto LAB_002078ec;
      if (iVar14 < 0x21f2) {
        uVar2 = ssl3_send_newsession_ticket(param_1);
        uVar15 = (ulong)uVar2;
        if ((int)uVar2 < 1) goto LAB_002073a8;
        bVar1 = false;
        psVar11 = param_1->s3;
        param_1->state = 0x21d0;
        param_1->init_num = 0;
      }
      else {
        if (1 < iVar14 - 0x2200U) goto LAB_002078ec;
        uVar2 = ssl3_send_cert_status(param_1);
        uVar15 = (ulong)uVar2;
        if ((int)uVar2 < 1) goto LAB_002073a8;
        bVar1 = false;
        psVar11 = param_1->s3;
        param_1->state = 0x2150;
        param_1->init_num = 0;
      }
    }
    else {
      psVar11 = param_1->s3;
      if (psVar11->change_cipher_spec == 0) {
        psVar11->flags = psVar11->flags | 0x80;
      }
      uVar2 = ssl3_get_next_proto(param_1);
      uVar15 = (ulong)uVar2;
      if ((int)uVar2 < 1) goto LAB_002073a8;
      param_1->state = 0x21c0;
      param_1->init_num = 0;
LAB_00207580:
      bVar1 = false;
      psVar11 = param_1->s3;
    }
  }
LAB_00207678:
  if (bVar1 || (psVar11->tmp).reuse_message != 0) goto LAB_00207684;
LAB_00207160:
  if (*(int *)&param_1->ctx != 0) {
    uVar10 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
    uVar15 = uVar10 & 0xffffffff;
    if ((int)uVar10 < 1) goto LAB_002073a8;
  }
  iVar3 = param_1->state;
  if ((p_Var16 != (_func_3152 *)0x0) && (iVar14 != iVar3)) {
    param_1->state = iVar14;
    (*p_Var16)(param_1,0x2001,1);
    param_1->state = iVar3;
  }
  iVar14 = iVar3;
  goto LAB_002070b8;
}

