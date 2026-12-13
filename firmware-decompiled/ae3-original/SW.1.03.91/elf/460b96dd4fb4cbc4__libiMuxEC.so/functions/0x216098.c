// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: ssl23_connect
// address: 0x216098
// body: available
// range: 0x216098-0x216c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl23_connect(SSL *param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  uchar uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  stack_st_SSL_CIPHER *psVar12;
  ssl3_state_st *psVar13;
  _STACK *p_Var14;
  void *pvVar15;
  BUF_MEM *str;
  SSL_METHOD *pSVar16;
  undefined4 *puVar17;
  _func_3057 *p_Var18;
  long lVar19;
  char *buf;
  long lVar20;
  _func_3152 *p_Var21;
  _func_3150 *p_Var22;
  uchar *puVar23;
  _func_3152 *p_Var24;
  ulong uVar25;
  byte *pbVar26;
  size_t __n;
  byte *pbVar27;
  byte *local_28;
  time_t local_10;
  undefined4 local_8;
  undefined3 uStack_4;
  
  local_10 = time((time_t *)0x0);
  RAND_add(&local_10,8,0.0);
  ERR_clear_error();
  piVar11 = __errno_location();
  p_Var24 = param_1->info_callback;
  *piVar11 = 0;
  if (p_Var24 == (_func_3152 *)0x0) {
    p_Var24 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar6 = SSL_state(param_1);
  if (((uVar6 & 0x3000) == 0) || (uVar6 = SSL_state(param_1), (uVar6 & 0x4000) != 0)) {
    SSL_clear(param_1);
  }
  iVar10 = param_1->state;
  while (iVar10 < 0x1212) {
    if (iVar10 < 0x1210) {
      if ((iVar10 != 0x1000) && (iVar10 != 0x1003)) goto LAB_0021614c;
      goto LAB_0021621c;
    }
    uVar25 = *(ulong *)&param_1->references;
    bVar4 = false;
    local_8 = 0;
    param_1->shutdown = 0;
    uVar6 = (uint)uVar25;
    iVar7 = iVar10;
    if ((uVar6 >> 0x18 & 1) == 0) {
      p_Var14 = &SSL_get_ciphers(param_1)->stack;
      iVar7 = 0;
      do {
        iVar9 = sk_num(p_Var14);
        if (iVar9 <= iVar7) {
          bVar4 = false;
          iVar7 = param_1->state;
          goto LAB_002162f0;
        }
        pvVar15 = sk_value(p_Var14,iVar7);
        iVar7 = iVar7 + 1;
      } while (*(long *)((long)pvVar15 + 0x38) != 1);
      bVar4 = true;
      iVar7 = param_1->state;
    }
LAB_002162f0:
    iVar9 = 0x303;
    if ((uVar6 >> 0x1b & 1) != 0) {
      iVar9 = (((uVar25 ^ 0xffffffffffffffff) & 0x16000000) == 0) + 0x302;
    }
    bVar5 = false;
    if (((uVar6 >> 0x1c & 1) != 0) && (bVar5 = (uVar25 & 0x6000000) != 0x6000000, (bool)bVar5)) {
      iVar9 = 0x301;
    }
    if ((uVar6 >> 0x1a & 1) != 0) {
      if ((uVar25 & 0x2000000) == 0) {
        iVar9 = 0x300;
        bVar5 = false;
      }
    }
    if (param_1->tlsext_debug_arg != (void *)0x0) {
      bVar4 = false;
    }
    if (*(int *)((long)&param_1->tlsext_hostname + 4) != -1) {
      bVar4 = false;
    }
    if (*(long *)(param_1->cert + 0x2b8) != 0) {
      bVar4 = false;
    }
    if (iVar7 == 0x1210) {
      pbVar26 = (byte *)param_1->init_buf->data;
      iVar7 = ssl_get_new_session(param_1,0);
      if ((iVar7 == 0) ||
         (iVar7 = ssl_fill_hello_random(param_1,0,param_1->s3->client_random,0x20), iVar7 < 1)) {
LAB_00216a90:
        iVar7 = -1;
      }
      else {
        if (iVar9 == 0x303) {
          bVar5 = 3;
        }
        else {
          if ((*(uint *)(param_1->cert + 0x6c) & 0x30000) != 0) {
            iVar7 = -1;
            ERR_put_error(0x14,0x74,0x17b,"s23_clnt.c",0x18e);
            goto LAB_00216a30;
          }
          if (iVar9 == 0x302) {
            bVar5 = 2;
          }
        }
        *(int *)((long)&param_1->max_cert_list + 4) = iVar9;
        pbVar27 = pbVar26 + 0xb;
        if (bVar4) {
          pbVar26[2] = 1;
          pbVar26[3] = 3;
          pbVar26[4] = bVar5;
          psVar12 = SSL_get_ciphers(param_1);
          iVar7 = ssl_cipher_list_to_bytes(param_1,psVar12,pbVar27,0);
          if (iVar7 != 0) {
            pbVar26[5] = (byte)((uint)iVar7 >> 8);
            pbVar26[6] = (byte)iVar7;
            pbVar26[7] = 0;
            pbVar26[8] = 0;
            if (((uint)*(undefined8 *)&param_1->references >> 1 & 1) == 0) {
              __n = 0x20;
              bVar5 = 0x20;
              iVar8 = 0x20;
              lVar20 = 0xc4;
            }
            else {
              __n = 0x10;
              lVar20 = 0xd4;
              bVar5 = 0x10;
              iVar8 = 0x10;
            }
            pbVar26[9] = 0;
            pbVar26[10] = bVar5;
            psVar13 = param_1->s3;
            psVar13->client_random[0] = '\0';
            psVar13->client_random[1] = '\0';
            psVar13->client_random[2] = '\0';
            psVar13->client_random[3] = '\0';
            psVar13->client_random[4] = '\0';
            psVar13->client_random[5] = '\0';
            psVar13->client_random[6] = '\0';
            psVar13->client_random[7] = '\0';
            psVar13->client_random[8] = '\0';
            psVar13->client_random[9] = '\0';
            psVar13->client_random[10] = '\0';
            psVar13->client_random[0xb] = '\0';
            psVar13->client_random[0xc] = '\0';
            psVar13->client_random[0xd] = '\0';
            psVar13->client_random[0xe] = '\0';
            psVar13->client_random[0xf] = '\0';
            psVar13->client_random[0x10] = '\0';
            psVar13->client_random[0x11] = '\0';
            psVar13->client_random[0x12] = '\0';
            psVar13->client_random[0x13] = '\0';
            psVar13->client_random[0x14] = '\0';
            psVar13->client_random[0x15] = '\0';
            psVar13->client_random[0x16] = '\0';
            psVar13->client_random[0x17] = '\0';
            psVar13->client_random[0x18] = '\0';
            psVar13->client_random[0x19] = '\0';
            psVar13->client_random[0x1a] = '\0';
            psVar13->client_random[0x1b] = '\0';
            psVar13->client_random[0x1c] = '\0';
            psVar13->client_random[0x1d] = '\0';
            psVar13->client_random[0x1e] = '\0';
            psVar13->client_random[0x1f] = '\0';
            iVar8 = RAND_bytes(param_1->s3->read_sequence + lVar20 + -0xc,iVar8);
            if (0 < iVar8) {
              memcpy(pbVar27 + iVar7,param_1->s3->read_sequence + lVar20 + -0xc,__n);
              pbVar27 = pbVar27 + iVar7 + (__n - (long)(pbVar26 + 2));
              pbVar26[1] = (byte)pbVar27;
              *pbVar26 = (byte)((ulong)pbVar27 >> 8) | 0x80;
              param_1->init_num = (int)pbVar27 + 2;
              param_1->init_off = 0;
              ssl3_finish_mac(param_1,pbVar26 + 2,(ulong)pbVar27 & 0xffffffff);
LAB_00216878:
              param_1->state = 0x1211;
              param_1->init_off = 0;
              goto LAB_00216370;
            }
            goto LAB_00216a90;
          }
          iVar9 = 0x1bb;
          iVar10 = 0xb5;
        }
        else {
          pbVar26[10] = bVar5;
          pbVar26[9] = 3;
          psVar13 = param_1->s3;
          pbVar1 = pbVar26 + 0x2e;
          uVar2 = *(undefined8 *)(psVar13->client_random + 8);
          *(undefined8 *)pbVar27 = *(undefined8 *)psVar13->client_random;
          *(undefined8 *)(pbVar26 + 0x13) = uVar2;
          uVar2 = *(undefined8 *)(psVar13->client_random + 0x18);
          *(undefined8 *)(pbVar26 + 0x1b) = *(undefined8 *)(psVar13->client_random + 0x10);
          *(undefined8 *)(pbVar26 + 0x23) = uVar2;
          pbVar26[0x2b] = 0;
          psVar12 = SSL_get_ciphers(param_1);
          iVar7 = ssl_cipher_list_to_bytes(param_1,psVar12,pbVar1,ssl3_put_cipher_by_char);
          if (iVar7 == 0) {
            iVar9 = 0x1ff;
            iVar10 = 0xb5;
          }
          else {
            pbVar26[0x2c] = (byte)((uint)iVar7 >> 8);
            pbVar26[0x2d] = (byte)iVar7;
            local_28 = pbVar1 + (long)iVar7 + 1;
            if ((((uint)*(undefined8 *)&param_1->references >> 0x11 & 1) == 0) &&
               (*(_STACK **)(param_1->psk_server_callback + 0x100) != (_STACK *)0x0)) {
              iVar8 = sk_num(*(_STACK **)(param_1->psk_server_callback + 0x100));
              pbVar1[iVar7] = (char)iVar8 + 1;
              if (0 < iVar8) {
                lVar20 = 0;
                do {
                  puVar17 = sk_value(*(_STACK **)(param_1->psk_server_callback + 0x100),(int)lVar20)
                  ;
                  lVar19 = lVar20 + iVar7;
                  lVar20 = lVar20 + 1;
                  pbVar1[lVar19 + 1] = (byte)*puVar17;
                } while ((int)lVar20 < iVar8);
                local_28 = local_28 + (ulong)(iVar8 - 1) + 1;
              }
            }
            else {
              pbVar1[iVar7] = 1;
            }
            *local_28 = 0;
            iVar7 = ssl_prepare_clienthello_tlsext(param_1);
            if (iVar7 < 1) {
              iVar9 = 0x223;
              iVar10 = 0xe2;
            }
            else {
              lVar20 = ssl_add_clienthello_tlsext(param_1,local_28 + 1,pbVar26 + 0x4000,&local_8);
              if (lVar20 == 0) {
                iVar7 = -1;
                ssl3_send_alert(param_1,2,local_8);
                ERR_put_error(0x14,0x74,0x44,"s23_clnt.c",0x22b);
                goto LAB_00216a30;
              }
              pbVar26[5] = 1;
              lVar19 = lVar20 - (long)(pbVar26 + 9);
              pbVar26[8] = (byte)lVar19;
              pbVar26[6] = (byte)((ulong)lVar19 >> 0x10);
              pbVar26[7] = (byte)((ulong)lVar19 >> 8);
              uVar25 = lVar19 + 4;
              if (uVar25 < 0x4001) {
                pbVar26[0] = 0x16;
                pbVar26[1] = 3;
                iVar8 = (int)lVar20 - (int)pbVar26;
                iVar7 = *(int *)((long)&param_1->max_cert_list + 4);
                pbVar26[3] = (byte)(uVar25 >> 8);
                pbVar26[4] = (byte)uVar25;
                if (0x301 < iVar7 && iVar7 >> 8 == 3) {
                  bVar5 = 1;
                }
                pbVar26[2] = bVar5;
                param_1->init_num = iVar8;
                param_1->init_off = 0;
                ssl3_finish_mac(param_1,pbVar26 + 5,iVar8 + -5);
                goto LAB_00216878;
              }
              iVar9 = 0x23a;
              iVar10 = 0x44;
            }
          }
        }
        iVar7 = -1;
        ERR_put_error(0x14,0x74,iVar10,"s23_clnt.c",iVar9);
      }
      goto LAB_00216a30;
    }
LAB_00216370:
    iVar7 = ssl23_write_bytes(param_1);
    if (iVar7 < 2) {
      if (iVar7 != 1) goto LAB_00216a30;
    }
    else {
      p_Var22 = param_1->msg_callback;
      if (p_Var22 != (_func_3150 *)0x0) {
        buf = param_1->init_buf->data;
        if (bVar4) {
          iVar9 = 0x1220;
          (*p_Var22)(1,2,0,buf + 2,(long)(iVar7 + -2),param_1,param_1->msg_callback_arg);
          param_1->state = 0x1220;
          param_1->init_num = 0;
          goto LAB_00216280;
        }
        (*p_Var22)(1,iVar9,0x100,buf,5,param_1,param_1->msg_callback_arg);
        (*param_1->msg_callback)
                  (1,iVar9,0x16,param_1->init_buf->data + 5,(long)(iVar7 + -5),param_1,
                   param_1->msg_callback_arg);
      }
    }
    iVar9 = 0x1220;
    param_1->state = 0x1220;
    param_1->init_num = 0;
LAB_00216280:
    if (*(int *)&param_1->ctx != 0) {
      BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
      iVar9 = param_1->state;
    }
    if ((p_Var24 != (_func_3152 *)0x0) && (iVar9 != iVar10)) {
      param_1->state = iVar10;
      (*p_Var24)(param_1,0x1001,1);
      param_1->state = iVar9;
    }
    iVar10 = iVar9;
  }
  if (iVar10 == 0x4000) {
LAB_0021621c:
    if (param_1->session == (SSL_SESSION *)0x0) {
      param_1->server = 0;
      if (p_Var24 != (_func_3152 *)0x0) {
        (*p_Var24)(param_1,0x10,1);
      }
      param_1->type = 0x1000;
      if (param_1->init_buf == (BUF_MEM *)0x0) {
        str = BUF_MEM_new();
        if (str != (BUF_MEM *)0x0) {
          iVar7 = BUF_MEM_grow(str,0x4000);
          if (iVar7 == 0) {
            iVar7 = -1;
            param_1->in_handshake = param_1->in_handshake + -1;
            BUF_MEM_free(str);
            goto LAB_00216178;
          }
          param_1->init_buf = str;
          goto LAB_0021624c;
        }
      }
      else {
LAB_0021624c:
        iVar7 = ssl3_setup_buffers(param_1);
        if ((iVar7 != 0) && (iVar7 = ssl3_init_finished_mac(param_1), iVar7 != 0)) {
          iVar9 = 0x1210;
          iVar7 = *(int *)(param_1->psk_server_callback + 0x68);
          param_1->state = 0x1210;
          *(int *)(param_1->psk_server_callback + 0x68) = iVar7 + 1;
          param_1->init_num = 0;
          goto LAB_00216280;
        }
      }
      iVar7 = -1;
LAB_00216a30:
      param_1->in_handshake = param_1->in_handshake + -1;
      goto LAB_00216178;
    }
    iVar7 = 0xb2;
    iVar10 = 0xdd;
LAB_0021615c:
    ERR_put_error(0x14,0x75,iVar10,"s23_clnt.c",iVar7);
LAB_00216168:
    iVar7 = -1;
    iVar10 = param_1->in_handshake + -1;
  }
  else {
    if (0x4000 < iVar10) {
      if (iVar10 == 0x5000) goto LAB_0021621c;
LAB_0021614c:
      iVar7 = 0xee;
      iVar10 = 0xff;
      goto LAB_0021615c;
    }
    if (1 < iVar10 - 0x1220U) goto LAB_0021614c;
    iVar7 = ssl23_read_bytes(param_1,7);
    if (iVar7 == 7) {
      puVar23 = param_1->packet;
      local_8._0_3_ = (undefined3)*(undefined4 *)puVar23;
      local_8._3_1_ = (undefined1)*(undefined4 *)(puVar23 + 3);
      uStack_4 = (undefined3)((uint)*(undefined4 *)(puVar23 + 3) >> 8);
      uVar3 = *puVar23;
      if (((char)uVar3 < '\0') && (puVar23[2] == '\x04')) {
        if ((puVar23[5] != '\0') || (puVar23[6] != '\x02')) goto LAB_002169c8;
        iVar7 = 0x27e;
        iVar10 = 0x102;
LAB_002169d8:
        ERR_put_error(0x14,0x77,iVar10,"s23_clnt.c",iVar7);
        goto LAB_00216168;
      }
      if ((puVar23[1] != '\x03') || (bVar5 = puVar23[2], 3 < bVar5)) {
LAB_002169c8:
        iVar7 = 0x33b;
        iVar10 = 0xfc;
        goto LAB_002169d8;
      }
      if (uVar3 == '\x16') {
        uVar3 = puVar23[5];
      }
      else {
        if ((uVar3 != '\x15') || (puVar23[3] != '\0')) goto LAB_002169c8;
        uVar3 = puVar23[4];
      }
      if (uVar3 != '\x02') goto LAB_002169c8;
      uVar6 = (uint)*(undefined8 *)&param_1->references;
      if (bVar5 == 0) {
        if ((uVar6 >> 0x19 & 1) != 0) goto LAB_002168a8;
        param_1->version = 0x300;
        pSVar16 = SSLv3_client_method();
        param_1->method = pSVar16;
      }
      else if (bVar5 == 1) {
        if ((uVar6 >> 0x1a & 1) != 0) goto LAB_002168a8;
        param_1->version = 0x301;
        pSVar16 = TLSv1_client_method();
        param_1->method = pSVar16;
      }
      else if (bVar5 == 2) {
        if ((uVar6 >> 0x1c & 1) != 0) goto LAB_002168a8;
        param_1->version = 0x302;
        pSVar16 = TLSv1_1_client_method();
        param_1->method = pSVar16;
      }
      else {
        if ((uVar6 >> 0x1b & 1) != 0) {
LAB_002168a8:
          iVar10 = *(int *)((long)&param_1->max_cert_list + 4);
          if (iVar10 == 0x301) {
            param_1->version = 0x301;
            pSVar16 = TLSv1_client_method();
            param_1->method = pSVar16;
          }
          else if (iVar10 == 0x302) {
            param_1->version = 0x302;
            pSVar16 = TLSv1_1_client_method();
            param_1->method = pSVar16;
          }
          else if (iVar10 == 0x300) {
            param_1->version = 0x300;
            pSVar16 = SSLv3_client_method();
            param_1->method = pSVar16;
          }
          else {
            param_1->version = 0x303;
            pSVar16 = TLSv1_2_client_method();
            param_1->method = pSVar16;
          }
          ERR_put_error(0x14,0x77,0x102,"s23_clnt.c",0x2ff);
          iVar7 = -1;
          ssl3_send_alert(param_1,2,0x46);
          param_1->in_handshake = param_1->in_handshake + -1;
          goto LAB_00216178;
        }
        param_1->version = 0x303;
        pSVar16 = TLSv1_2_client_method();
        param_1->method = pSVar16;
      }
      iVar10 = param_1->version;
      param_1->session->ssl_version = iVar10;
      if (0x303 < iVar10) {
        OpenSSLDie("s23_clnt.c",0x307,"s->version <= TLS_MAX_VERSION");
      }
      if ((*puVar23 == '\x15') && (puVar23[5] != '\x01')) {
        p_Var21 = param_1->info_callback;
        if ((p_Var21 != (_func_3152 *)0x0) ||
           (p_Var21 = *(_func_3152 **)(param_1->psk_server_callback + 0x108),
           p_Var21 != (_func_3152 *)0x0)) {
          (*p_Var21)(param_1,0x4004,
                     (uint)(*(ushort *)(puVar23 + 5) >> 8) |
                     (*(ushort *)(puVar23 + 5) & 0xff00ff) << 8);
        }
        if (param_1->msg_callback != (_func_3150 *)0x0) {
          (*param_1->msg_callback)
                    (0,param_1->version,0x100,puVar23,5,param_1,param_1->msg_callback_arg);
          (*param_1->msg_callback)
                    (0,param_1->version,0x15,puVar23 + 5,2,param_1,param_1->msg_callback_arg);
        }
        param_1->rwstate = 1;
        ERR_put_error(0x14,0x77,puVar23[6] + 1000,"s23_clnt.c",0x322);
        iVar7 = -1;
        param_1->in_handshake = param_1->in_handshake + -1;
        goto LAB_00216178;
      }
      iVar10 = ssl_init_wbio_buffer(param_1,1);
      if (iVar10 != 0) {
        puVar23 = (param_1->s3->rbuf).buf;
        param_1->packet_length = 7;
        param_1->state = 0x1120;
        param_1->rstate = 0xf0;
        if (puVar23 == (uchar *)0x0) {
          iVar10 = ssl3_setup_read_buffer(param_1);
          if (iVar10 == 0) goto LAB_00216168;
          puVar23 = (param_1->s3->rbuf).buf;
        }
        param_1->packet = puVar23;
        *(undefined4 *)puVar23 = local_8;
        *(uint *)(puVar23 + 3) = CONCAT31(uStack_4,local_8._3_1_);
        psVar13 = param_1->s3;
        p_Var18 = param_1->method->ssl_connect;
        (psVar13->rbuf).offset = 0;
        (psVar13->rbuf).left = 7;
        param_1->handshake_func = (_func_3149 *)p_Var18;
        param_1->init_num = 0;
        iVar7 = SSL_connect(param_1);
        goto LAB_002161e8;
      }
      goto LAB_00216168;
    }
LAB_002161e8:
    iVar10 = param_1->in_handshake + -1;
    if (-1 < iVar7) {
      param_1->in_handshake = iVar10;
      return iVar7;
    }
  }
  param_1->in_handshake = iVar10;
LAB_00216178:
  if (p_Var24 == (_func_3152 *)0x0) {
    return iVar7;
  }
  (*p_Var24)(param_1,0x1002,iVar7);
  return iVar7;
}

