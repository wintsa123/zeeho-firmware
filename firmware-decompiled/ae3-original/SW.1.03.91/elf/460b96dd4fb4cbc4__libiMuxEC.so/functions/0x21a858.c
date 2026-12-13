// 功能：功能未能确认；可见对 ssl3_setup_buffers、ERR_put_error 的调用。
// rea decompile_all
// name: dtls1_read_bytes
// address: 0x21a858
// body: available
// range: 0x21a858-0x21b733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint dtls1_read_bytes(SSL *param_1,int param_2,uchar *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  uchar uVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  pitem *item;
  long lVar11;
  BIO *pBVar12;
  uchar *puVar14;
  uchar *puVar13;
  cert_st *pcVar15;
  uint *puVar16;
  uchar *puVar17;
  uchar *puVar18;
  ssl3_state_st *psVar19;
  undefined8 uVar20;
  _func_3152 *p_Var21;
  int iVar22;
  dtls1_state_st *pdVar23;
  _func_3150 *p_Var24;
  ssl3_state_st *psVar25;
  long *plVar26;
  uint uVar27;
  _func_3152 *local_70;
  char local_58 [88];
  
  if (((param_1->s3->rbuf).buf == (uchar *)0x0) && (iVar9 = ssl3_setup_buffers(), iVar9 == 0)) {
    return 0xffffffff;
  }
  if (param_2 == 0 || param_2 == 0x17) {
    if (param_5 != 0 && param_2 != 0x17) goto LAB_0021b1e0;
    if (param_2 == 0x16) goto LAB_0021a8b0;
    iVar9 = param_1->in_handshake;
  }
  else {
    if ((param_2 != 0x16) || (param_5 != 0)) {
LAB_0021b1e0:
      ERR_put_error(0x14,0x102,0x44,"d1_pkt.c",0x35c);
      return 0xffffffff;
    }
LAB_0021a8b0:
    pdVar23 = param_1->d1;
    uVar10 = pdVar23->change_cipher_spec_ok;
    if (uVar10 != 0) {
      puVar13 = pdVar23->handshake_fragment + 8;
      if ((int)param_4 < 1) {
        uVar27 = 0;
        puVar14 = puVar13;
LAB_0021a914:
        if (puVar14 < puVar13 + 8 && puVar13 < &pdVar23->retransmitting || uVar10 < 10) {
          pdVar23->handshake_fragment[8] = *puVar13;
          if (((((1 < uVar10) && (pdVar23->handshake_fragment[9] = puVar13[1], uVar10 != 2)) &&
               (pdVar23->handshake_fragment[10] = puVar13[2], uVar10 != 3)) &&
              ((pdVar23->handshake_fragment[0xb] = puVar13[3], uVar10 != 4 &&
               (*(uchar *)&pdVar23->handshake_fragment_len = (uchar)*(uint *)(puVar13 + 4),
               uVar10 != 5)))) &&
             ((((*(uchar *)((long)&pdVar23->handshake_fragment_len + 1) = puVar13[5], uVar10 != 6 &&
                ((*(uchar *)((long)&pdVar23->handshake_fragment_len + 2) = puVar13[6], uVar10 != 7
                 && (*(uchar *)((long)&pdVar23->handshake_fragment_len + 3) = puVar13[7],
                    uVar10 != 8)))) &&
               (*(uchar *)&pdVar23->retransmitting = (uchar)*(uint *)(puVar13 + 8), 9 < uVar10)) &&
              ((*(uchar *)((long)&pdVar23->retransmitting + 1) = puVar13[9], 10 < uVar10 &&
               (*(uchar *)((long)&pdVar23->retransmitting + 2) = puVar13[10], uVar10 != 0xb)))))) {
            *(uchar *)((long)&pdVar23->retransmitting + 3) = puVar13[0xb];
          }
        }
        else {
          uVar2 = uVar10;
          if (uVar10 == 0) {
            uVar2 = 1;
          }
          uVar1 = uVar2 & 0xfffffff8;
          *(undefined8 *)(pdVar23->handshake_fragment + 8) = *(undefined8 *)puVar13;
          if (uVar1 != uVar2) {
            pdVar23->handshake_fragment[(ulong)uVar1 + 8] = puVar13[uVar1];
            if (uVar1 + 1 < uVar10) {
              pdVar23->handshake_fragment[(ulong)(uVar1 + 1) + 8] = puVar13[(ulong)uVar1 + 1];
              if (uVar1 + 2 < uVar10) {
                pdVar23->handshake_fragment[(ulong)(uVar1 + 2) + 8] = puVar13[(ulong)uVar1 + 2];
                if (uVar1 + 3 < uVar10) {
                  pdVar23->handshake_fragment[(ulong)(uVar1 + 3) + 8] = puVar13[(ulong)uVar1 + 3];
                  if (uVar1 + 4 < uVar10) {
                    pdVar23->handshake_fragment[(ulong)(uVar1 + 4) + 8] = puVar13[(ulong)uVar1 + 4];
                    if (uVar1 + 5 < uVar10) {
                      pdVar23->handshake_fragment[(ulong)(uVar1 + 5) + 8] =
                           puVar13[(ulong)uVar1 + 5];
                      if (uVar1 + 6 < uVar10) {
                        pdVar23->handshake_fragment[(ulong)(uVar1 + 6) + 8] =
                             puVar13[(ulong)uVar1 + 6];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        puVar14 = puVar13;
        puVar17 = param_3;
        do {
          puVar13 = puVar14 + 1;
          puVar18 = puVar17 + 1;
          *puVar17 = *puVar14;
          pdVar23 = param_1->d1;
          uVar27 = (int)puVar18 - (int)param_3;
          uVar10 = pdVar23->change_cipher_spec_ok - 1;
          pdVar23->change_cipher_spec_ok = uVar10;
          if (puVar18 == param_3 + (ulong)(param_4 - 1) + 1) {
            puVar14 = pdVar23->handshake_fragment + 8;
            if (uVar10 != 0) goto LAB_0021a914;
            break;
          }
          puVar14 = puVar13;
          puVar17 = puVar18;
        } while (uVar10 != 0);
      }
      if (uVar27 != 0) {
        return uVar27;
      }
    }
    iVar9 = param_1->in_handshake;
  }
  if ((iVar9 == 0) && (uVar10 = SSL_state(param_1), (uVar10 & 0x3000) != 0)) {
    uVar10 = (*param_1->handshake_func)(param_1);
    if (-1 < (int)uVar10) {
      if (uVar10 != 0) goto LAB_0021a9f8;
      uVar10 = 0xffffffff;
      ERR_put_error(0x14,0x102,0xe5,"d1_pkt.c",0x37d);
    }
    return uVar10;
  }
LAB_0021a9f8:
  psVar25 = param_1->s3;
  local_70 = (_func_3152 *)0x0;
LAB_0021aa10:
  param_1->rwstate = 1;
  if (param_1->state == 3) goto LAB_0021aa44;
LAB_0021aa20:
  iVar9 = dtls1_handle_timeout(param_1);
  psVar19 = psVar25;
  do {
    if (iVar9 < 1) {
      if ((((psVar19->rrec).length != 0) && (param_1->rstate != 0xf1)) ||
         (iVar9 = dtls1_get_record(param_1), 0 < iVar9)) {
        psVar25 = param_1->s3;
        pdVar23 = param_1->d1;
        iVar9 = (psVar19->rrec).type;
        if (pdVar23->mtu != 0) {
          if (iVar9 == 0x16) {
            if ((psVar19->rrec).length != 0) goto LAB_0021ab78;
            goto LAB_0021ab90;
          }
LAB_0021ab28:
          (psVar19->rrec).length = 0;
          goto LAB_0021aa10;
        }
        if ((iVar9 != 0x15) && ((psVar19->rrec).length != 0)) {
LAB_0021ab78:
          *(undefined4 *)(param_1->cert + 0x2e8) = 0;
        }
        if (psVar25->change_cipher_spec != 0 && iVar9 != 0x16) {
          iVar9 = FUN_00219938(param_1,&(pdVar23->buffered_app_data).q,(psVar19->rrec).seq_num);
          if (iVar9 < 0) {
            iVar22 = 0x3ce;
            iVar9 = 0x44;
            goto LAB_0021b61c;
          }
          goto LAB_0021acd4;
        }
LAB_0021ab90:
        uVar10 = param_1->shutdown & 2;
        if (((uint)param_1->shutdown >> 1 & 1) != 0) {
          (psVar19->rrec).length = 0;
          param_1->rwstate = 1;
          return 0;
        }
        if (param_2 == iVar9) {
          uVar10 = SSL_state(param_1);
          if (((uVar10 & 0x3000) == 0 || param_2 != 0x17) ||
             (param_1->enc_read_ctx != (EVP_CIPHER_CTX *)0x0)) {
            if ((int)param_4 < 1) {
              return param_4;
            }
            uVar10 = (psVar19->rrec).length;
            if (param_4 < uVar10) {
              uVar10 = param_4;
            }
            memcpy(param_3,(psVar19->rrec).data + (psVar19->rrec).off,(ulong)uVar10);
            if (param_5 == 0) {
              uVar27 = (psVar19->rrec).length - uVar10;
              (psVar19->rrec).length = uVar27;
              (psVar19->rrec).off = (psVar19->rrec).off + uVar10;
              if (uVar27 == 0) {
                param_1->rstate = 0xf0;
                (psVar19->rrec).off = 0;
              }
            }
            return uVar10;
          }
          ERR_put_error(0x14,0x102,100,"d1_pkt.c",1000);
          uVar20 = 10;
          goto LAB_0021b130;
        }
        if (iVar9 != 0x16) {
          if (iVar9 == 0x15) {
            puVar13 = pdVar23->handshake_fragment + 2;
            uVar27 = 2;
            puVar16 = (uint *)(pdVar23->handshake_fragment + 4);
            if ((psVar19->rrec).length < 2) goto LAB_0021acb4;
            goto LAB_0021ae14;
          }
          if (iVar9 == 0x18) {
            dtls1_process_heartbeat(param_1);
            (psVar19->rrec).length = 0;
            param_1->rwstate = 3;
            pBVar12 = SSL_get_rbio(param_1);
            BIO_clear_flags(pBVar12,0xf);
            pBVar12 = SSL_get_rbio(param_1);
            BIO_set_flags(pBVar12,9);
            return 0xffffffff;
          }
          if (iVar9 == 0x14) goto LAB_0021abc4;
          iVar22 = 0x44f;
          if (iVar9 == 0x17) {
            psVar25->in_read_app_data = 2;
            pBVar12 = SSL_get_rbio(param_1);
            param_1->rwstate = 3;
            goto LAB_0021addc;
          }
LAB_0021b340:
          ERR_put_error(0x14,0x102,0xf5,"d1_pkt.c",iVar22);
          uVar20 = 10;
          goto LAB_0021b130;
        }
        puVar13 = pdVar23->handshake_fragment + 8;
        uVar27 = 0xc;
        puVar16 = &pdVar23->change_cipher_spec_ok;
        if ((psVar19->rrec).length < 0xc) {
LAB_0021acb4:
          param_1->rstate = 0xf0;
          goto LAB_0021ab28;
        }
LAB_0021ae14:
        uVar2 = (psVar19->rrec).off;
        (psVar19->rrec).off = uVar2 + 1;
        *puVar13 = (psVar19->rrec).data[uVar2];
        uVar2 = (psVar19->rrec).off;
        (psVar19->rrec).length = (psVar19->rrec).length - 1;
        (psVar19->rrec).off = uVar2 + 1;
        puVar13[1] = (psVar19->rrec).data[uVar2];
        (psVar19->rrec).length = (psVar19->rrec).length - 1;
        if (uVar27 != 2) {
          uVar2 = (psVar19->rrec).off;
          (psVar19->rrec).off = uVar2 + 1;
          puVar13[2] = (psVar19->rrec).data[uVar2];
          uVar2 = (psVar19->rrec).off;
          (psVar19->rrec).length = (psVar19->rrec).length - 1;
          (psVar19->rrec).off = uVar2 + 1;
          puVar13[3] = (psVar19->rrec).data[uVar2];
          (psVar19->rrec).length = (psVar19->rrec).length - 1;
          if (uVar27 != 4) {
            uVar2 = (psVar19->rrec).off;
            (psVar19->rrec).off = uVar2 + 1;
            puVar13[4] = (psVar19->rrec).data[uVar2];
            uVar2 = (psVar19->rrec).off;
            (psVar19->rrec).length = (psVar19->rrec).length - 1;
            (psVar19->rrec).off = uVar2 + 1;
            puVar13[5] = (psVar19->rrec).data[uVar2];
            (psVar19->rrec).length = (psVar19->rrec).length - 1;
            if (uVar27 != 6) {
              uVar2 = (psVar19->rrec).off;
              (psVar19->rrec).off = uVar2 + 1;
              puVar13[6] = (psVar19->rrec).data[uVar2];
              uVar2 = (psVar19->rrec).off;
              (psVar19->rrec).length = (psVar19->rrec).length - 1;
              (psVar19->rrec).off = uVar2 + 1;
              puVar13[7] = (psVar19->rrec).data[uVar2];
              (psVar19->rrec).length = (psVar19->rrec).length - 1;
              if (uVar27 != 8) {
                uVar2 = (psVar19->rrec).off;
                (psVar19->rrec).off = uVar2 + 1;
                puVar13[8] = (psVar19->rrec).data[uVar2];
                uVar2 = (psVar19->rrec).off;
                (psVar19->rrec).length = (psVar19->rrec).length - 1;
                (psVar19->rrec).off = uVar2 + 1;
                puVar13[9] = (psVar19->rrec).data[uVar2];
                (psVar19->rrec).length = (psVar19->rrec).length - 1;
                if (uVar27 != 10) {
                  uVar2 = (psVar19->rrec).off;
                  (psVar19->rrec).off = uVar2 + 1;
                  puVar13[10] = (psVar19->rrec).data[uVar2];
                  (psVar19->rrec).length = (psVar19->rrec).length - 1;
                  if (uVar27 == 0xc) {
                    uVar2 = (psVar19->rrec).off;
                    (psVar19->rrec).off = uVar2 + 1;
                    puVar13[0xb] = (psVar19->rrec).data[uVar2];
                    (psVar19->rrec).length = (psVar19->rrec).length - 1;
                  }
                }
              }
            }
          }
        }
        *puVar16 = uVar27;
LAB_0021abc4:
        if (param_1->server == 0) {
          pdVar23 = param_1->d1;
          if ((((pdVar23->change_cipher_spec_ok < 0xc) || (pdVar23->handshake_fragment[8] != '\0'))
              || (param_1->session == (SSL_SESSION *)0x0)) ||
             (*(long *)(param_1->session->krb5_client_princ + 0x50) == 0)) goto LAB_0021abe0;
          uVar10 = *(uint *)(pdVar23->handshake_fragment + 8);
          pdVar23->change_cipher_spec_ok = 0;
          if (((uVar10 & 0xffff00) != 0) || (pdVar23->handshake_fragment[0xb] != '\0')) {
            ERR_put_error(0x14,0x102,0x69,"d1_pkt.c",0x480);
            uVar20 = 0x32;
            goto LAB_0021b130;
          }
          if (param_1->msg_callback != (_func_3150 *)0x0) {
            (*param_1->msg_callback)
                      (0,param_1->version,0x16,pdVar23->handshake_fragment + 8,4,param_1,
                       param_1->msg_callback_arg);
          }
          iVar9 = SSL_state(param_1);
          if (iVar9 != 3) goto LAB_0021aa30;
          psVar25 = param_1->s3;
          if (((psVar25->flags & 1U) == 0) && (psVar25->renegotiate == 0)) {
            param_1->d1->handshake_read_seq = param_1->d1->handshake_read_seq + 1;
            param_1->new_session = 1;
            ssl3_renegotiate(param_1);
            iVar9 = ssl3_renegotiate_check(param_1);
            if (iVar9 == 0) goto LAB_0021aa30;
            uVar10 = (*param_1->handshake_func)(param_1);
            if ((int)uVar10 < 0) {
              return uVar10;
            }
            if (uVar10 == 0) {
              iVar22 = 0x499;
LAB_0021b6e8:
              iVar9 = 0xe5;
LAB_0021b61c:
              ERR_put_error(0x14,0x102,iVar9,"d1_pkt.c",iVar22);
              return 0xffffffff;
            }
            psVar25 = param_1->s3;
            if ((((uint)param_1->options >> 2 & 1) == 0) && ((psVar25->rbuf).left == 0)) {
              param_1->rwstate = 3;
LAB_0021adcc:
              pBVar12 = SSL_get_rbio(param_1);
LAB_0021addc:
              BIO_clear_flags(pBVar12,0xf);
              BIO_set_flags(pBVar12,9);
              return 0xffffffff;
            }
          }
          goto LAB_0021aa10;
        }
        iVar9 = SSL_state(param_1);
        if (iVar9 == 3) {
          pdVar23 = param_1->d1;
          if ((((param_1->s3->send_connection_binding == 0) &&
               (0xb < pdVar23->change_cipher_spec_ok)) && (pdVar23->handshake_fragment[8] == '\x01')
              ) && ((param_1->s3->previous_client_finished_len != '\0' &&
                    (((uint)*(undefined8 *)&param_1->references >> 0x12 & 1) == 0)))) {
            pdVar23->change_cipher_spec_ok = 0;
            (psVar19->rrec).length = 0;
            ssl3_send_alert(param_1,1,100);
            psVar25 = param_1->s3;
            goto LAB_0021aa10;
          }
        }
        else {
          pdVar23 = param_1->d1;
        }
LAB_0021abe0:
        if (1 < *(uint *)(pdVar23->handshake_fragment + 4)) {
          p_Var24 = param_1->msg_callback;
          sVar8 = *(short *)(pdVar23->handshake_fragment + 2);
          pdVar23->handshake_fragment[4] = '\0';
          pdVar23->handshake_fragment[5] = '\0';
          pdVar23->handshake_fragment[6] = '\0';
          pdVar23->handshake_fragment[7] = '\0';
          uVar6 = pdVar23->handshake_fragment[2];
          bVar7 = pdVar23->handshake_fragment[3];
          if (p_Var24 != (_func_3150 *)0x0) {
            (*p_Var24)(0,param_1->version,0x15,pdVar23->handshake_fragment + 2,2,param_1,
                       param_1->msg_callback_arg);
          }
          p_Var21 = param_1->info_callback;
          if ((param_1->info_callback == (_func_3152 *)0x0) &&
             (p_Var21 = *(_func_3152 **)(param_1->psk_server_callback + 0x108),
             *(_func_3152 **)(param_1->psk_server_callback + 0x108) == (_func_3152 *)0x0)) {
            if (local_70 != (_func_3152 *)0x0) {
              p_Var21 = local_70;
              goto LAB_0021ac34;
            }
          }
          else {
LAB_0021ac34:
            (*p_Var21)(param_1,0x4004,(uint)(byte)((ushort)sVar8 >> 8) | (uint)(sVar8 << 8));
            local_70 = p_Var21;
          }
          uVar27 = (uint)bVar7;
          if (uVar6 == '\x01') {
            pcVar15 = param_1->cert;
            psVar25 = param_1->s3;
            iVar9 = *(int *)(pcVar15 + 0x2e8);
            psVar25->warn_alert = uVar27;
            iVar9 = iVar9 + 1;
            *(int *)(pcVar15 + 0x2e8) = iVar9;
            if (iVar9 != 5) {
              if (uVar27 == 0) {
                param_1->shutdown = param_1->shutdown | 2;
                return 0;
              }
              goto LAB_0021aa10;
            }
            ERR_put_error(0x14,0x102,0x199,"d1_pkt.c",0x4e2);
            uVar20 = 10;
          }
          else {
            if (uVar6 == '\x02') {
              param_1->rwstate = 1;
              param_1->s3->fatal_alert = uVar27;
              ERR_put_error(0x14,0x102,uVar27 + 1000,"d1_pkt.c",0x51b);
              BIO_snprintf(local_58,0x10,"%d",(uint)bVar7);
              ERR_add_error_data(2,"SSL alert number ",local_58);
              param_1->shutdown = param_1->shutdown | 2;
              SSL_CTX_remove_session(param_1->tls_session_secret_cb_arg,param_1->session);
              param_1->state = 0x3005;
              return uVar10;
            }
            ERR_put_error(0x14,0x102,0xf6,"d1_pkt.c",0x524);
            uVar20 = 0x2f;
          }
LAB_0021b130:
          ssl3_send_alert(param_1,2,uVar20);
          return 0xffffffff;
        }
        if ((param_1->shutdown & 1U) != 0) {
          param_1->rwstate = 1;
          (psVar19->rrec).length = 0;
          return uVar10;
        }
        iVar9 = (psVar19->rrec).type;
        if (iVar9 == 0x14) {
          dtls1_get_ccs_header((psVar19->rrec).data,local_58);
          iVar9 = param_1->version;
          uVar10 = 3;
          if (iVar9 != 0x100) {
            uVar10 = 1;
          }
          if ((((psVar19->rrec).length != uVar10) || ((psVar19->rrec).off != 0)) ||
             (puVar13 = (psVar19->rrec).data, *puVar13 != '\x01')) {
            ERR_put_error(0x14,0x102,0x67,"d1_pkt.c",0x543);
            uVar20 = 0x2f;
            goto LAB_0021b130;
          }
          p_Var24 = param_1->msg_callback;
          (psVar19->rrec).length = 0;
          if (p_Var24 != (_func_3150 *)0x0) {
            (*p_Var24)(0,iVar9,0x14,puVar13,1,param_1,param_1->msg_callback_arg);
          }
          psVar25 = param_1->s3;
          if (*(int *)&param_1->d1->field_0x37c != 0) {
            *(undefined4 *)&param_1->d1->field_0x37c = 0;
            psVar25->change_cipher_spec = 1;
            iVar9 = ssl3_do_change_cipher_spec(param_1);
            if (iVar9 == 0) {
              return 0xffffffff;
            }
            dtls1_reset_seq_numbers(param_1,1);
            if (param_1->version != 0x100) goto LAB_0021aa30;
            psVar25 = param_1->s3;
            param_1->d1->handshake_read_seq = param_1->d1->handshake_read_seq + 1;
          }
          goto LAB_0021aa10;
        }
        if ((pdVar23->change_cipher_spec_ok < 0xc) || (param_1->in_handshake != 0)) {
          if (0x14 < iVar9) {
            if (iVar9 < 0x17) {
              ERR_put_error(0x14,0x102,0x44,"d1_pkt.c",0x5c6);
              uVar20 = 10;
              goto LAB_0021b130;
            }
            if (iVar9 == 0x17) {
              psVar25 = param_1->s3;
              if (((psVar25->in_read_app_data != 0) && (psVar25->total_renegotiations != 0)) &&
                 ((uVar10 = param_1->state, (uVar10 & 0x1000) != 0 && uVar10 - 0x1110 < 0x11 ||
                  ((uVar10 & 0x2000) != 0 && uVar10 - 0x2110 < 0x11)))) {
                psVar25->in_read_app_data = 2;
                return 0xffffffff;
              }
              iVar22 = 0x5de;
              goto LAB_0021b340;
            }
          }
          if (param_1->version != 0x301) {
            iVar22 = 0x5bb;
            goto LAB_0021b340;
          }
        }
        else {
          dtls1_get_message_header((psVar19->rrec).data,local_58);
          if ((psVar19->rrec).epoch == (ulong)param_1->d1->r_epoch) {
            if (local_58[0] != '\x14') {
              if (((param_1->state & 0xfffU) == 3) && ((param_1->s3->flags & 1U) == 0)) {
                param_1->new_session = 1;
                param_1->tlsext_hb_pending = 1;
                iVar9 = 0x1000;
                if (param_1->server != 0) {
                  iVar9 = 0x2000;
                }
                param_1->state = iVar9;
              }
              uVar10 = (*param_1->handshake_func)(param_1);
              if ((int)uVar10 < 0) {
                return uVar10;
              }
              if (uVar10 == 0) {
                iVar22 = 0x59a;
                goto LAB_0021b6e8;
              }
              psVar25 = param_1->s3;
              if ((((uint)param_1->options >> 2 & 1) == 0) && ((psVar25->rbuf).left == 0)) {
                param_1->rwstate = 3;
                goto LAB_0021adcc;
              }
              goto LAB_0021aa10;
            }
            iVar9 = dtls1_check_timeout_num(param_1);
            if (iVar9 < 0) {
              return 0xffffffff;
            }
            dtls1_retransmit_buffered_messages(param_1);
          }
        }
LAB_0021acd4:
        psVar25 = param_1->s3;
        (psVar19->rrec).length = 0;
        goto LAB_0021aa10;
      }
      uVar10 = dtls1_read_failed(param_1,iVar9);
      if ((int)uVar10 < 1) {
        return uVar10;
      }
    }
LAB_0021aa30:
    param_1->rwstate = 1;
    psVar25 = param_1->s3;
    if (param_1->state != 3) goto LAB_0021aa20;
LAB_0021aa44:
    if (((psVar25->rrec).length != 0) ||
       (item = pqueue_pop((param_1->d1->buffered_app_data).q), item == (pitem *)0x0))
    goto LAB_0021aa20;
    psVar19 = param_1->s3;
    plVar26 = item->data;
    puVar13 = (psVar19->rbuf).buf;
    if (puVar13 != (uchar *)0x0) {
      CRYPTO_free(puVar13);
      psVar19 = param_1->s3;
    }
    uVar10 = *(uint *)(plVar26 + 1);
    param_1->packet = (uchar *)*plVar26;
    param_1->packet_length = uVar10;
    sVar3 = plVar26[3];
    (psVar19->rbuf).buf = (uchar *)plVar26[2];
    (psVar19->rbuf).len = sVar3;
    lVar11 = plVar26[4];
    (psVar19->rbuf).offset = (int)lVar11;
    (psVar19->rbuf).left = (int)((ulong)lVar11 >> 0x20);
    psVar19 = param_1->s3;
    lVar11 = plVar26[5];
    lVar4 = plVar26[6];
    (psVar19->rrec).type = (int)lVar11;
    (psVar19->rrec).length = (int)((ulong)lVar11 >> 0x20);
    *(long *)&(psVar19->rrec).off = lVar4;
    puVar13 = (uchar *)plVar26[8];
    (psVar19->rrec).data = (uchar *)plVar26[7];
    (psVar19->rrec).input = puVar13;
    uVar5 = plVar26[10];
    (psVar19->rrec).comp = (uchar *)plVar26[9];
    (psVar19->rrec).epoch = uVar5;
    *(long *)(psVar19->rrec).seq_num = plVar26[0xb];
    lVar11 = *plVar26;
    psVar19 = param_1->s3;
    *(undefined4 *)(psVar19->read_sequence + 2) = *(undefined4 *)(lVar11 + 5);
    *(undefined4 *)(psVar19->read_sequence + 4) = *(undefined4 *)(lVar11 + 7);
    CRYPTO_free(item->data);
    pitem_free(item);
    iVar9 = dtls1_handle_timeout(param_1);
    psVar19 = psVar25;
  } while( true );
}

