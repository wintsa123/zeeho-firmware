// 功能：功能未能确认；可见对 ssl3_setup_read_buffer、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_read_bytes
// address: 0x211ad0
// body: available
// range: 0x211ad0-0x212a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ssl3_read_bytes(SSL *param_1,int param_2,uchar *param_3,uint param_4,int param_5)

{
  SSL3_RECORD *pSVar1;
  uint uVar2;
  uchar uVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  EVP_MD *pEVar13;
  uint *puVar14;
  BIO *pBVar15;
  ssl3_state_st *psVar16;
  ulong uVar17;
  cert_st *pcVar18;
  undefined8 uVar19;
  code *pcVar20;
  uchar *puVar21;
  _func_3152 *p_Var22;
  uchar *puVar23;
  uchar *puVar24;
  uint uVar25;
  uchar *puVar26;
  _func_3150 *p_Var27;
  uint uVar28;
  ssl3_state_st *psVar29;
  long lVar30;
  ulong uVar31;
  SSL_SESSION *pSVar32;
  uint uVar33;
  byte *buf;
  uchar *local_a8;
  _func_3152 *local_a0;
  int local_98;
  undefined1 auStack_80 [64];
  uchar auStack_40 [64];
  
  if (((param_1->s3->rbuf).buf == (uchar *)0x0) && (iVar9 = ssl3_setup_read_buffer(), iVar9 == 0)) {
    return 0xffffffff;
  }
  if (((param_2 != 0 && param_2 != 0x16) && param_2 != 0x17) || (param_5 != 0 && param_2 != 0x17)) {
    ERR_put_error(0x14,0x94,0x44,"s3_pkt.c",0x49d);
    return 0xffffffff;
  }
  if (param_2 == 0x16) {
    psVar16 = param_1->s3;
    uVar12 = psVar16->handshake_fragment_len;
    if (uVar12 != 0) {
      puVar23 = psVar16->handshake_fragment;
      if ((int)param_4 < 1) {
        uVar33 = 0;
      }
      else {
        puVar26 = puVar23 + (ulong)(param_4 - 1) + 1;
        puVar21 = puVar23;
        puVar24 = param_3;
        while( true ) {
          puVar23 = puVar21 + 1;
          *puVar24 = *puVar21;
          local_98 = (int)param_3;
          psVar16 = param_1->s3;
          uVar33 = (int)(puVar24 + 1) - local_98;
          uVar12 = psVar16->handshake_fragment_len - 1;
          psVar16->handshake_fragment_len = uVar12;
          if (puVar23 == puVar26) break;
          puVar21 = puVar23;
          puVar24 = puVar24 + 1;
          if (uVar12 == 0) {
            return uVar33;
          }
        }
        if (uVar12 == 0) {
          return uVar33;
        }
      }
      psVar16->handshake_fragment[0] = *puVar23;
      if (uVar12 < 2) {
        return uVar33;
      }
      psVar16->handshake_fragment[1] = puVar23[1];
      if (uVar12 == 2) {
        return uVar33;
      }
      psVar16->handshake_fragment[2] = puVar23[2];
      if (uVar12 == 3) {
        return uVar33;
      }
      psVar16->handshake_fragment[3] = puVar23[3];
      return uVar33;
    }
  }
  if ((param_1->in_handshake == 0) && (uVar12 = SSL_state(param_1), (uVar12 & 0x3000) != 0)) {
    uVar12 = (*param_1->handshake_func)(param_1);
    if ((int)uVar12 < 0) {
      return uVar12;
    }
    if (uVar12 == 0) {
      ERR_put_error(0x14,0x94,0xe5,"s3_pkt.c",0x4c0);
      return 0xffffffff;
    }
  }
  psVar16 = param_1->s3;
  local_a0 = (_func_3152 *)0x0;
LAB_00211b60:
  pSVar1 = &psVar16->rrec;
  uVar12 = (psVar16->rrec).length;
  uVar17 = (ulong)uVar12;
  param_1->rwstate = 1;
  if ((uVar12 == 0) || (psVar29 = psVar16, param_1->rstate == 0xf1)) {
    pSVar32 = param_1->session;
    if (((uint)*(undefined8 *)&param_1->references >> 5 & 1) == 0) {
      uVar31 = 0x4540;
      lVar30 = 0;
LAB_00211d00:
      iVar9 = 0x21;
      do {
        if ((param_1->rstate != 0xf1) || (uVar12 = param_1->packet_length, uVar12 < 5)) {
          uVar12 = ssl3_read_n(param_1,5,(int)(param_1->s3->rbuf).len,0);
          if ((int)uVar12 < 1) {
            return uVar12;
          }
          param_1->rstate = 0xf1;
          buf = param_1->packet;
          if (param_1->msg_callback != (_func_3150 *)0x0) {
            (*param_1->msg_callback)(0,0,0x100,buf,5,param_1,param_1->msg_callback_arg);
          }
          lVar7 = param_1->max_cert_list;
          pSVar1->type = (uint)*buf;
          bVar4 = buf[2];
          bVar5 = buf[1];
          uVar12 = (uint)(*(ushort *)(buf + 3) >> 8) | (*(ushort *)(buf + 3) & 0xff00ff) << 8;
          uVar17 = (ulong)uVar12;
          (psVar16->rrec).length = uVar12;
          uVar33 = (uint)(short)CONCAT11(bVar5,bVar4);
          if (((int)lVar7 == 0) && (uVar33 != param_1->version)) {
            ERR_put_error(0x14,0x8f,0x10b,"s3_pkt.c",0x16d);
            if ((((uVar33 ^ param_1->version) & 0xff00) == 0) &&
               ((param_1->enc_write_ctx == (EVP_CIPHER_CTX *)0x0 &&
                (param_1->write_hash == (EVP_MD_CTX *)0x0)))) {
              if (pSVar1->type == 0x15) {
                return 0xffffffff;
              }
              uVar19 = 0x46;
              param_1->version = (uint)CONCAT11(bVar5,bVar4);
            }
            else {
              uVar19 = 0x46;
            }
            goto LAB_00211cb0;
          }
          if ((int)uVar33 >> 8 != 3) {
            iVar10 = 0x185;
            iVar9 = 0x10b;
            goto LAB_00212520;
          }
          if ((param_1->s3->rbuf).len - 5 < (ulong)(ushort)uVar12) {
            ERR_put_error(0x14,0x8f,0xc6,"s3_pkt.c",0x18b);
            uVar19 = 0x16;
            goto LAB_00211cb0;
          }
          uVar12 = param_1->packet_length;
        }
        if (uVar12 - 5 < (uint)uVar17) {
          uVar12 = ssl3_read_n(param_1,uVar17,uVar17,1);
          if ((int)uVar12 < 1) {
            return uVar12;
          }
          uVar12 = (psVar16->rrec).length;
          param_1->rstate = 0xf0;
          puVar23 = param_1->packet + 5;
          (psVar16->rrec).input = puVar23;
          uVar17 = (ulong)uVar12;
        }
        else {
          param_1->rstate = 0xf0;
          puVar23 = param_1->packet + 5;
          (psVar16->rrec).input = puVar23;
        }
        if (uVar31 < uVar17) {
          ERR_put_error(0x14,0x8f,0x96,"s3_pkt.c",0x1b7);
          uVar19 = 0x16;
          goto LAB_00211cb0;
        }
        pcVar20 = *(code **)param_1->method->ssl3_enc;
        (psVar16->rrec).data = puVar23;
        iVar10 = (*pcVar20)(param_1,0);
        if (iVar10 == 0) {
          ERR_put_error(0x14,0x8f,0x81,"s3_pkt.c",0x1c7);
          uVar19 = 0x15;
          goto LAB_00211cb0;
        }
        if (((pSVar32 != (SSL_SESSION *)0x0) && (param_1->enc_read_ctx != (EVP_CIPHER_CTX *)0x0)) &&
           (pEVar13 = EVP_MD_CTX_md(param_1->read_hash), pEVar13 != (EVP_MD *)0x0)) {
          pEVar13 = EVP_MD_CTX_md(param_1->read_hash);
          uVar12 = EVP_MD_size(pEVar13);
          if (0x40 < uVar12) {
            OpenSSLDie("s3_pkt.c",0x1db,"mac_size <= EVP_MAX_MD_SIZE");
          }
          uVar33 = (psVar16->rrec).length + ((uint)pSVar1->type >> 8);
          if ((uVar33 < uVar12) ||
             ((uVar17 = EVP_CIPHER_CTX_flags(param_1->enc_read_ctx), (uVar17 & 0xf0007) == 2 &&
              (uVar33 < uVar12 + 1)))) {
            ERR_put_error(0x14,0x8f,0xa0,"s3_pkt.c",0x1ed);
            uVar19 = 0x32;
          }
          else {
            uVar17 = EVP_CIPHER_CTX_flags(param_1->enc_read_ctx);
            if ((uVar17 & 0xf0007) == 2) {
              bVar8 = false;
              ssl3_cbc_copy_mac(auStack_40,pSVar1,uVar12,uVar33);
              (psVar16->rrec).length = (psVar16->rrec).length - uVar12;
              local_a8 = auStack_40;
            }
            else {
              uVar33 = (psVar16->rrec).length - uVar12;
              (psVar16->rrec).length = uVar33;
              local_a8 = (psVar16->rrec).data + uVar33;
              bVar8 = local_a8 == (uchar *)0x0;
            }
            iVar11 = (**(code **)(param_1->method->ssl3_enc + 8))(param_1,auStack_80,0);
            if (((-1 < iVar11 && !bVar8) &&
                (iVar11 = CRYPTO_memcmp(auStack_80,local_a8,(ulong)uVar12), iVar11 == 0)) &&
               ((ulong)(psVar16->rrec).length <= lVar30 + 0x4400U + (ulong)uVar12))
            goto LAB_00211f38;
LAB_00211ef8:
            ERR_put_error(0x14,0x8f,0x119,"s3_pkt.c",0x217);
            uVar19 = 0x14;
          }
          goto LAB_00211cb0;
        }
LAB_00211f38:
        if (iVar10 < 0) goto LAB_00211ef8;
        uVar17 = (ulong)(psVar16->rrec).length;
        if (param_1->expand != (COMP_CTX *)0x0) {
          if (lVar30 + 0x4400U < uVar17) {
            ERR_put_error(0x14,0x8f,0x8c,"s3_pkt.c",0x21f);
            uVar19 = 0x16;
            goto LAB_00211cb0;
          }
          iVar10 = ssl3_do_uncompress(param_1);
          if (iVar10 == 0) {
            ERR_put_error(0x14,0x8f,0x6b,"s3_pkt.c",0x224);
            uVar19 = 0x1e;
            goto LAB_00211cb0;
          }
          uVar17 = (ulong)(psVar16->rrec).length;
        }
        uVar12 = (uint)uVar17;
        if (lVar30 + 0x4000U < uVar17) {
          ERR_put_error(0x14,0x8f,0x92,"s3_pkt.c",0x22b);
          uVar19 = 0x16;
          goto LAB_00211cb0;
        }
        (psVar16->rrec).off = 0;
        param_1->packet_length = 0;
        if (uVar12 != 0) goto LAB_00212508;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          ERR_put_error(0x14,0x8f,0x12a,"s3_pkt.c",0x241);
          uVar19 = 10;
          goto LAB_00211cb0;
        }
      } while( true );
    }
    if (psVar16->init_extra != 0) {
      uVar31 = 0x8540;
      lVar30 = 0x4000;
      goto LAB_00211d00;
    }
    iVar10 = 0x14e;
    iVar9 = 0x44;
LAB_00212520:
    iVar11 = 0x8f;
    goto LAB_00212524;
  }
  goto LAB_00211b84;
LAB_00212508:
  psVar29 = param_1->s3;
LAB_00211b84:
  iVar9 = pSVar1->type;
  if (iVar9 != 0x15) {
    *(undefined4 *)(param_1->cert + 0x2e8) = 0;
  }
  if (psVar29->change_cipher_spec != 0 && iVar9 != 0x16) {
    ERR_put_error(0x14,0x94,0x91,"s3_pkt.c",0x4e3);
    uVar19 = 10;
    goto LAB_00211cb0;
  }
  uVar33 = param_1->shutdown & 2;
  if (((uint)param_1->shutdown >> 1 & 1) != 0) {
    (psVar16->rrec).length = 0;
    param_1->rwstate = 1;
    return 0;
  }
  if (iVar9 == param_2) {
    uVar12 = SSL_state(param_1);
    if (((uVar12 & 0x3000) == 0 || iVar9 != 0x17) ||
       (param_1->enc_read_ctx != (EVP_CIPHER_CTX *)0x0)) {
      if ((int)param_4 < 1) {
        return param_4;
      }
      uVar12 = (psVar16->rrec).length;
      if (param_4 < uVar12) {
        uVar12 = param_4;
      }
      memcpy(param_3,(psVar16->rrec).data + (psVar16->rrec).off,(ulong)uVar12);
      if (param_5 != 0) {
        return uVar12;
      }
      uVar33 = (psVar16->rrec).length - uVar12;
      (psVar16->rrec).length = uVar33;
      (psVar16->rrec).off = (psVar16->rrec).off + uVar12;
      if (uVar33 != 0) {
        return uVar12;
      }
      uVar17 = param_1->options;
      param_1->rstate = 0xf0;
      (psVar16->rrec).off = 0;
      if (((uint)uVar17 >> 4 & 1) == 0) {
        return uVar12;
      }
      if ((param_1->s3->rbuf).left == 0) {
        ssl3_release_read_buffer(param_1);
        return uVar12;
      }
      return uVar12;
    }
    ERR_put_error(0x14,0x94,100,"s3_pkt.c",0x4fa);
    uVar19 = 10;
    goto LAB_00211cb0;
  }
  if (iVar9 == 0x16) {
    puVar23 = psVar29->handshake_fragment;
    puVar14 = &psVar29->handshake_fragment_len;
    uVar28 = 4;
LAB_0021209c:
    uVar25 = *puVar14;
    uVar2 = uVar28 - uVar25;
    if (uVar12 < uVar28 - uVar25) {
      uVar2 = uVar12;
    }
    iVar9 = uVar2 - 1;
    if (uVar2 != 0) {
      do {
        uVar12 = (psVar16->rrec).off;
        iVar9 = iVar9 + -1;
        puVar26 = (psVar16->rrec).data;
        (psVar16->rrec).off = uVar12 + 1;
        uVar2 = *puVar14;
        *puVar14 = uVar2 + 1;
        puVar23[uVar2] = puVar26[uVar12];
        (psVar16->rrec).length = (psVar16->rrec).length - 1;
      } while (iVar9 != -1);
      uVar25 = *puVar14;
    }
    if (uVar25 < uVar28) {
      psVar16 = param_1->s3;
      goto LAB_00211b60;
    }
  }
  else {
    if (iVar9 == 0x15) {
      puVar23 = psVar29->alert_fragment;
      uVar28 = 2;
      puVar14 = &psVar29->alert_fragment_len;
      goto LAB_0021209c;
    }
    if (iVar9 == 0x18) {
      uVar12 = tls1_process_heartbeat(param_1);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      uVar17 = param_1->options;
      (psVar16->rrec).length = 0;
      if (((uint)uVar17 >> 2 & 1) == 0) {
        param_1->rwstate = 3;
        pBVar15 = SSL_get_rbio(param_1);
        BIO_clear_flags(pBVar15,0xf);
        pBVar15 = SSL_get_rbio(param_1);
        goto LAB_002125f4;
      }
      goto LAB_00212088;
    }
  }
  if (param_1->server == 0) {
    psVar29 = param_1->s3;
    if ((((3 < psVar29->handshake_fragment_len) && (psVar29->handshake_fragment[0] == '\0')) &&
        (param_1->session != (SSL_SESSION *)0x0)) &&
       (*(long *)(param_1->session->krb5_client_princ + 0x50) != 0)) {
      psVar29->handshake_fragment_len = 0;
      if (((*(uint *)psVar29->handshake_fragment & 0xffff00) == 0) &&
         (psVar29->handshake_fragment[3] == '\0')) {
        if (param_1->msg_callback != (_func_3150 *)0x0) {
          (*param_1->msg_callback)
                    (0,param_1->version,0x16,psVar29->handshake_fragment,4,param_1,
                     param_1->msg_callback_arg);
        }
        iVar9 = SSL_state(param_1);
        if (iVar9 != 3) goto LAB_00212088;
        psVar16 = param_1->s3;
        if (((psVar16->flags & 1U) != 0) || (psVar16->renegotiate != 0)) goto LAB_00211b60;
        ssl3_renegotiate(param_1);
        iVar9 = ssl3_renegotiate_check(param_1);
        if (iVar9 == 0) goto LAB_00212088;
        uVar12 = (*param_1->handshake_func)(param_1);
        if ((int)uVar12 < 0) {
          return uVar12;
        }
        if (uVar12 != 0) {
          psVar16 = param_1->s3;
          if ((((uint)param_1->options >> 2 & 1) == 0) && ((psVar16->rbuf).left == 0)) {
            param_1->rwstate = 3;
LAB_002125d4:
            pBVar15 = SSL_get_rbio(param_1);
            BIO_clear_flags(pBVar15,0xf);
LAB_002125f4:
            BIO_set_flags(pBVar15,9);
            return 0xffffffff;
          }
          goto LAB_00211b60;
        }
        iVar10 = 0x573;
        iVar9 = 0xe5;
        iVar11 = 0x94;
        goto LAB_00212524;
      }
      ERR_put_error(0x14,0x94,0x69,"s3_pkt.c",0x560);
      uVar19 = 0x32;
      goto LAB_00211cb0;
    }
  }
  else {
    iVar9 = SSL_state(param_1);
    psVar29 = param_1->s3;
    if ((((iVar9 == 3) && (psVar29->send_connection_binding == 0)) && (0x300 < param_1->version)) &&
       (((3 < psVar29->handshake_fragment_len && (psVar29->handshake_fragment[0] == '\x01')) &&
        ((psVar29->previous_client_finished_len != '\0' &&
         (((uint)*(undefined8 *)&param_1->references >> 0x12 & 1) == 0)))))) {
      psVar29->handshake_fragment_len = 0;
      (psVar16->rrec).length = 0;
      ssl3_send_alert(param_1,1,100);
      psVar16 = param_1->s3;
      goto LAB_00211b60;
    }
  }
  if (psVar29->alert_fragment_len < 2) {
    if ((param_1->shutdown & 1U) != 0) {
      param_1->rwstate = 1;
      (psVar16->rrec).length = 0;
      return uVar33;
    }
    iVar9 = pSVar1->type;
    if (iVar9 == 0x14) {
      if ((((psVar16->rrec).length == 1) && ((psVar16->rrec).off == 0)) &&
         (puVar23 = (psVar16->rrec).data, *puVar23 == '\x01')) {
        if ((psVar29->tmp).new_cipher == (SSL_CIPHER *)0x0) {
          iVar9 = 0x600;
        }
        else {
          if (((uint)psVar29->flags >> 7 & 1) != 0) {
            p_Var27 = param_1->msg_callback;
            psVar29->flags = psVar29->flags & 0xffffffffffffff7f;
            (psVar16->rrec).length = 0;
            if (p_Var27 != (_func_3150 *)0x0) {
              (*p_Var27)(0,param_1->version,0x14,puVar23,1,param_1,param_1->msg_callback_arg);
              psVar29 = param_1->s3;
            }
            psVar29->change_cipher_spec = 1;
            iVar9 = ssl3_do_change_cipher_spec(param_1);
            if (iVar9 == 0) {
              return 0xffffffff;
            }
LAB_00212088:
            psVar16 = param_1->s3;
            goto LAB_00211b60;
          }
          iVar9 = 0x606;
        }
        ERR_put_error(0x14,0x94,0x85,"s3_pkt.c",iVar9);
        uVar19 = 10;
      }
      else {
        ERR_put_error(0x14,0x94,0x67,"s3_pkt.c",0x5f9);
        uVar19 = 0x2f;
      }
      goto LAB_00211cb0;
    }
    if ((3 < psVar29->handshake_fragment_len) && (param_1->in_handshake == 0)) {
      if (((param_1->state & 0xfffU) == 3) && ((psVar29->flags & 1U) == 0)) {
        param_1->new_session = 1;
        iVar9 = 0x1000;
        if (param_1->server != 0) {
          iVar9 = 0x2000;
        }
        param_1->state = iVar9;
        param_1->tlsext_hb_pending = 1;
      }
      uVar12 = (*param_1->handshake_func)(param_1);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      if (uVar12 != 0) {
        psVar16 = param_1->s3;
        if ((((uint)param_1->options >> 2 & 1) == 0) && ((psVar16->rbuf).left == 0)) {
          param_1->rwstate = 3;
          goto LAB_002125d4;
        }
        goto LAB_00211b60;
      }
      iVar10 = 0x62f;
      iVar9 = 0xe5;
      iVar11 = 0x94;
LAB_00212524:
      ERR_put_error(0x14,iVar11,iVar9,"s3_pkt.c",iVar10);
      return 0xffffffff;
    }
    if (iVar9 < 0x15) {
LAB_002129c4:
      iVar9 = 0x650;
    }
    else {
      if (iVar9 < 0x17) {
        ERR_put_error(0x14,0x94,0x44,"s3_pkt.c",0x65b);
        uVar19 = 10;
        goto LAB_00211cb0;
      }
      if (iVar9 != 0x17) goto LAB_002129c4;
      if (((psVar29->in_read_app_data != 0) && (psVar29->total_renegotiations != 0)) &&
         ((uVar12 = param_1->state, (uVar12 & 0x1000) != 0 && uVar12 - 0x1110 < 0x11 ||
          ((uVar12 & 0x2000) != 0 && uVar12 - 0x2110 < 0x11)))) {
        psVar29->in_read_app_data = 2;
        return 0xffffffff;
      }
      iVar9 = 0x673;
    }
    ERR_put_error(0x14,0x94,0xf5,"s3_pkt.c",iVar9);
    uVar19 = 10;
    goto LAB_00211cb0;
  }
  p_Var27 = param_1->msg_callback;
  sVar6 = *(short *)psVar29->alert_fragment;
  psVar29->alert_fragment_len = 0;
  uVar3 = psVar29->alert_fragment[0];
  bVar4 = psVar29->alert_fragment[1];
  if (p_Var27 != (_func_3150 *)0x0) {
    (*p_Var27)(0,param_1->version,0x15,psVar29->alert_fragment,2,param_1,param_1->msg_callback_arg);
  }
  p_Var22 = param_1->info_callback;
  if ((param_1->info_callback == (_func_3152 *)0x0) &&
     (p_Var22 = *(_func_3152 **)(param_1->psk_server_callback + 0x108),
     *(_func_3152 **)(param_1->psk_server_callback + 0x108) == (_func_3152 *)0x0)) {
    if (local_a0 != (_func_3152 *)0x0) {
      p_Var22 = local_a0;
      goto LAB_00211c48;
    }
  }
  else {
LAB_00211c48:
    (*p_Var22)(param_1,0x4004,(uint)(byte)((ushort)sVar6 >> 8) | (uint)(sVar6 << 8));
    local_a0 = p_Var22;
  }
  uVar12 = (uint)bVar4;
  if (uVar3 == '\x01') {
    pcVar18 = param_1->cert;
    psVar16 = param_1->s3;
    iVar9 = *(int *)(pcVar18 + 0x2e8);
    psVar16->warn_alert = uVar12;
    iVar9 = iVar9 + 1;
    *(int *)(pcVar18 + 0x2e8) = iVar9;
    if (iVar9 == 5) {
      ERR_put_error(0x14,0x94,0x199,"s3_pkt.c",0x5bc);
      uVar19 = 10;
    }
    else {
      if (uVar12 == 0) {
        param_1->shutdown = param_1->shutdown | 2;
        return 0;
      }
      if (uVar12 != 100) goto LAB_00211b60;
      ERR_put_error(0x14,0x94,0x153,"s3_pkt.c",0x5ce);
      uVar19 = 0x28;
    }
  }
  else {
    if (uVar3 == '\x02') {
      param_1->rwstate = 1;
      param_1->s3->fatal_alert = uVar12;
      ERR_put_error(0x14,0x94,uVar12 + 1000,"s3_pkt.c",0x5da);
      BIO_snprintf((char *)auStack_40,0x10,"%d",(uint)bVar4);
      ERR_add_error_data(2,"SSL alert number ",auStack_40);
      param_1->shutdown = param_1->shutdown | 2;
      SSL_CTX_remove_session(param_1->tls_session_secret_cb_arg,param_1->session);
      param_1->state = 0x3005;
      return uVar33;
    }
    ERR_put_error(0x14,0x94,0xf6,"s3_pkt.c",0x5e3);
    uVar19 = 0x2f;
  }
LAB_00211cb0:
  ssl3_send_alert(param_1,2,uVar19);
  return 0xffffffff;
}

