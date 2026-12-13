// 功能：功能未能确认；可见对 ERR_put_error、ssl3_send_alert 的调用。
// rea decompile_all
// name: ssl3_get_client_hello
// address: 0x202dd0
// body: available
// range: 0x202dd0-0x203a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_client_hello(SSL *param_1)

{
  ushort *puVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  stack_st_SSL_CIPHER *psVar12;
  SSL_CIPHER *pSVar13;
  long lVar14;
  void *pvVar15;
  undefined8 uVar16;
  ushort *puVar17;
  SSL_CIPHER *pSVar18;
  _STACK *p_Var19;
  SSL_METHOD *pSVar20;
  ssl3_state_st *psVar21;
  SSL_SESSION *pSVar22;
  int *piVar23;
  dtls1_state_st *pdVar24;
  tls_session_secret_cb_fn ptVar25;
  _func_3064 *p_Var26;
  code *pcVar27;
  SSL_COMP *pSVar28;
  SSL_CIPHER *pSVar29;
  uint uVar30;
  ushort *puVar31;
  int local_20;
  undefined4 local_1c;
  ushort *local_18;
  _STACK *local_10;
  long local_8;
  
  local_1c = 0x50;
  local_10 = (_STACK *)0x0;
  if (param_1->state == 0x2112) {
    bVar6 = 0;
    if ((int)param_1->max_cert_list != 0) goto LAB_00202e04;
LAB_00202efc:
    pcVar27 = *(code **)(param_1->cert + 0x280);
    if (pcVar27 != (code *)0x0) {
      iVar8 = (*pcVar27)(param_1,*(undefined8 *)(param_1->cert + 0x288));
      if (iVar8 != 0) {
        if (iVar8 < 0) {
          uVar11 = 0xffffffff;
          param_1->rwstate = 4;
          goto LAB_00202ed8;
        }
        param_1->rwstate = 1;
        goto LAB_00202f2c;
      }
      local_1c = 0x50;
      ERR_put_error(0x14,0x8a,0x179,"s3_srvr.c",0x586);
LAB_00202eb4:
      ssl3_send_alert(param_1,2,local_1c);
      goto LAB_00202ec0;
    }
LAB_00202f2c:
    uVar16 = *(undefined8 *)(param_1->session->krb5_client_princ + 0x60);
    psVar12 = SSL_get_ciphers(param_1);
    pSVar13 = (SSL_CIPHER *)ssl3_choose_cipher(param_1,uVar16,psVar12);
    if (pSVar13 == (SSL_CIPHER *)0x0) {
      iVar8 = 0x593;
      iVar9 = 0xc1;
      local_1c = 0x28;
LAB_00203118:
      ERR_put_error(0x14,0x8a,iVar9,"s3_srvr.c",iVar8);
      goto LAB_00202eb4;
    }
    (param_1->s3->tmp).new_cipher = pSVar13;
LAB_00202f58:
    if ((((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 1 & 1) == 0) ||
        ((param_1->verify_mode & 1U) == 0)) &&
       (iVar8 = ssl3_digest_cached_records(param_1), iVar8 == 0)) goto LAB_00202eb4;
    if ((0x2ff < param_1->version) &&
       (iVar8 = ssl_check_clienthello_tlsext_late(param_1,&local_1c), iVar8 == 0)) {
      iVar8 = 0x5c6;
      iVar9 = 0xe2;
      goto LAB_00203118;
    }
    uVar11 = (ulong)(bVar6 + 1);
  }
  else {
    if (param_1->state == 0x2110) {
      param_1->state = 0x2111;
    }
LAB_00202e04:
    p_Var26 = param_1->method->ssl_get_message;
    *(undefined4 *)&param_1->max_cert_list = 1;
    uVar11 = (*p_Var26)(param_1,0x2111,0x2112,1,0x4000,&local_20);
    if (local_20 == 0) goto LAB_00202ed8;
    local_18 = param_1->init_msg;
    *(undefined4 *)&param_1->max_cert_list = 0;
    if ((long)uVar11 < 0x23) {
      local_1c = 0x32;
      ERR_put_error(0x14,0x8a,0xa0,"s3_srvr.c",0x3bb);
      goto LAB_00202eb4;
    }
    pSVar20 = param_1->method;
    iVar8 = param_1->version;
    uVar4 = *(uint *)(pSVar20->ssl3_enc + 0x70);
    uVar10 = (uint)(*local_18 >> 8) | (*local_18 & 0xff00ff) << 8;
    *(uint *)((long)&param_1->max_cert_list + 4) = uVar10;
    if ((uVar4 >> 3 & 1) == 0) {
      if ((int)uVar10 < iVar8) {
LAB_00202e80:
        local_18 = local_18 + 1;
        ERR_put_error(0x14,0x8a,0x10b,"s3_srvr.c",0x3c9);
        iVar8 = *(int *)((long)&param_1->max_cert_list + 4);
        if (((iVar8 >> 8 == 3) && (param_1->enc_write_ctx == (EVP_CIPHER_CTX *)0x0)) &&
           (param_1->write_hash == (EVP_MD_CTX *)0x0)) {
          param_1->version = iVar8;
        }
        local_1c = 0x46;
        goto LAB_00202eb4;
      }
    }
    else if ((iVar8 < (int)uVar10) && (pSVar20->version != 0x1ffff)) goto LAB_00202e80;
    pbVar3 = (byte *)((long)local_18 + uVar11);
    local_18 = local_18 + 1;
    lVar14 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
    if (((uint)lVar14 >> 0xd & 1) != 0) {
      if ((byte)local_18[0x10] + 0x21 < (uint)((int)pbVar3 - (int)local_18)) {
        uVar11 = 1;
        if (*(byte *)((long)local_18 + (ulong)(byte)local_18[0x10] + 0x21) == 0) goto LAB_00202ed8;
        goto LAB_00202fe8;
      }
      iVar8 = 0x3e3;
LAB_002031e8:
      local_1c = 0x32;
      iVar9 = 0xa0;
      goto LAB_00203118;
    }
LAB_00202fe8:
    psVar21 = param_1->s3;
    puVar31 = (ushort *)((long)local_18 + 0x21);
    uVar16 = *(undefined8 *)(local_18 + 4);
    *(undefined8 *)psVar21->client_random = *(undefined8 *)local_18;
    *(undefined8 *)(psVar21->client_random + 8) = uVar16;
    uVar16 = *(undefined8 *)(local_18 + 0xc);
    *(undefined8 *)(psVar21->client_random + 0x10) = *(undefined8 *)(local_18 + 8);
    *(undefined8 *)(psVar21->client_random + 0x18) = uVar16;
    uVar11 = (ulong)(byte)local_18[0x10];
    if ((long)pbVar3 - (long)puVar31 < (long)uVar11) {
      iVar8 = 0x3f5;
      local_18 = puVar31;
      goto LAB_002031e8;
    }
    if (0x20 < (byte)local_18[0x10]) {
      iVar8 = 0x3fb;
      iVar9 = 0x9f;
      local_1c = 0x32;
      local_18 = puVar31;
      goto LAB_00203118;
    }
    param_1->hit = 0;
    if ((param_1->new_session != 0) &&
       (local_18 = puVar31, ((uint)*(undefined8 *)&param_1->references >> 0x10 & 1) != 0)) {
LAB_0020314c:
      iVar8 = ssl_get_new_session(param_1,1);
      if (iVar8 == 0) goto LAB_00202ec0;
LAB_0020315c:
      puVar31 = (ushort *)((long)local_18 + uVar11);
      lVar14 = (long)pbVar3 - (long)puVar31;
      if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) {
        if (lVar14 < 1) {
          iVar8 = 0x42d;
          local_18 = puVar31;
          goto LAB_002031e8;
        }
        puVar31 = (ushort *)((long)puVar31 + 1);
        bVar5 = *(byte *)((long)local_18 + uVar11);
        local_18 = puVar31;
        if ((uint)bVar5 <= (uint)((int)pbVar3 - (int)puVar31)) {
          uVar11 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
          bVar6 = 0;
          if ((uVar11 & 0x2000) != 0 && bVar5 != 0) {
            memcpy(param_1->d1->rcvd_cookie,local_18,(ulong)bVar5);
            if (*(code **)(param_1->psk_server_callback + 200) == (code *)0x0) {
              pdVar24 = param_1->d1;
              iVar8 = memcmp(pdVar24->rcvd_cookie,pdVar24->cookie,(ulong)pdVar24->cookie_len);
              if (iVar8 == 0) goto LAB_002036e0;
              iVar9 = 0x456;
              iVar8 = 0x134;
              local_1c = 0x28;
            }
            else {
              iVar8 = (**(code **)(param_1->psk_server_callback + 200))
                                (param_1,param_1->d1->rcvd_cookie,bVar5);
              if (iVar8 != 0) {
LAB_002036e0:
                bVar6 = 1;
                goto LAB_002032c4;
              }
              iVar9 = 0x44d;
              iVar8 = 0x134;
              local_1c = 0x28;
            }
LAB_00203370:
            ERR_put_error(0x14,0x8a,iVar8,"s3_srvr.c",iVar9);
            goto LAB_00202eb4;
          }
LAB_002032c4:
          local_18 = (ushort *)((long)local_18 + (ulong)bVar5);
          if (param_1->method->version != 0x1ffff) {
            lVar14 = (long)pbVar3 - (long)local_18;
            goto LAB_00203244;
          }
          iVar8 = *(int *)((long)&param_1->max_cert_list + 4);
          if ((0xfefd < iVar8) || (((uint)*(undefined8 *)&param_1->references >> 0x1b & 1) != 0)) {
            if ((*(uint *)(param_1->cert + 0x6c) & 0x30000) == 0) {
              if ((iVar8 < 0xff00) && (((uint)*(undefined8 *)&param_1->references >> 0x1a & 1) == 0)
                 ) {
                param_1->version = 0xfeff;
                pSVar20 = DTLSv1_server_method();
                param_1->method = pSVar20;
                goto LAB_00203814;
              }
              iVar9 = 0x46f;
              iVar8 = 0x10b;
            }
            else {
              iVar9 = 0x465;
              iVar8 = 0x183;
            }
            ERR_put_error(0x14,0x8a,iVar8,"s3_srvr.c",iVar9);
            local_1c = 0x46;
            param_1->version = *(int *)((long)&param_1->max_cert_list + 4);
            goto LAB_00202eb4;
          }
          param_1->version = 0xfefd;
          pSVar20 = (SSL_METHOD *)DTLSv1_2_server_method();
          param_1->method = pSVar20;
LAB_00203814:
          lVar14 = (long)pbVar3 - (long)local_18;
          param_1->session->ssl_version = param_1->version;
          goto LAB_00203244;
        }
        iVar9 = 0x434;
        iVar8 = 0xa0;
        local_1c = 0x32;
        goto LAB_002031b8;
      }
      bVar6 = 0;
      local_18 = puVar31;
LAB_00203244:
      if (lVar14 < 2) {
        iVar8 = 0x47a;
        goto LAB_002031e8;
      }
      puVar31 = local_18 + 1;
      uVar4 = (uint)(*local_18 >> 8) | (*local_18 & 0xff00ff) << 8;
      local_18 = puVar31;
      if (uVar4 == 0) {
        iVar9 = 0x481;
        iVar8 = 0xb7;
        local_1c = 0x2f;
LAB_002031b8:
        ERR_put_error(0x14,0x8a,iVar8,"s3_srvr.c",iVar9);
        goto LAB_00202eb4;
      }
      if ((long)pbVar3 - (long)puVar31 < (long)(int)(uVar4 + 1)) {
        iVar9 = 0x489;
        iVar8 = 0x9f;
        local_1c = 0x32;
        goto LAB_002031b8;
      }
      lVar14 = ssl_bytes_to_cipher_list(param_1,puVar31,uVar4,&local_10);
      if (lVar14 == 0) goto LAB_00202ec0;
      puVar31 = (ushort *)((long)local_18 + (ulong)(ushort)uVar4);
      if (param_1->hit != 0) {
        lVar14 = *(long *)(*(long *)(param_1->session->krb5_client_princ + 0x50) + 0x10);
        iVar8 = 0;
        local_18 = puVar31;
        do {
          iVar9 = sk_num(local_10);
          if (iVar9 <= iVar8) {
            iVar9 = 0x4c1;
            iVar8 = 0xd7;
            local_1c = 0x2f;
            goto LAB_00203370;
          }
          pvVar15 = sk_value(local_10,iVar8);
          iVar8 = iVar8 + 1;
        } while (*(long *)((long)pvVar15 + 0x10) != lVar14);
        puVar31 = local_18;
      }
      puVar1 = (ushort *)((long)puVar31 + 1);
      bVar5 = (byte)*puVar31;
      uVar11 = (ulong)bVar5;
      if ((long)pbVar3 - (long)puVar1 < (long)uVar11) {
        iVar9 = 0x4cb;
        iVar8 = 0x9f;
        local_1c = 0x32;
        local_18 = puVar1;
LAB_0020344c:
        ERR_put_error(0x14,0x8a,iVar8,"s3_srvr.c",iVar9);
        goto LAB_00202eb4;
      }
      if (bVar5 == 0) {
LAB_0020342c:
        iVar9 = 0x4da;
        local_1c = 0x32;
        iVar8 = 0xbb;
        local_18 = (ushort *)((long)puVar1 + uVar11);
        goto LAB_0020344c;
      }
      if (*(byte *)((long)puVar31 + 1) != 0) {
        puVar17 = puVar31 + 1;
        do {
          if ((ushort *)((long)(puVar31 + 1) + (ulong)(bVar5 - 1)) == puVar17) goto LAB_0020342c;
          uVar7 = *puVar17;
          puVar17 = (ushort *)((long)puVar17 + 1);
        } while ((byte)uVar7 != 0);
      }
      local_18 = (ushort *)((long)puVar1 + uVar11);
      if ((0x2ff < param_1->version) &&
         (iVar8 = ssl_parse_clienthello_tlsext(param_1,&local_18,pbVar3), iVar8 == 0)) {
        ERR_put_error(0x14,0x8a,0xe3,"s3_srvr.c",0x4e1);
        goto LAB_00202ec0;
      }
      iVar8 = ssl_fill_hello_random(param_1,1,param_1->s3->server_random,0x20);
      if (iVar8 < 1) goto LAB_00202eb4;
      if (((param_1->hit == 0) && (0x300 < param_1->version)) &&
         (pcVar27 = param_1->tls_session_ticket_ext_cb_arg, pcVar27 != (code *)0x0)) {
        pSVar22 = param_1->session;
        ptVar25 = param_1->tls_session_secret_cb;
        local_8 = 0;
        piVar23 = &pSVar22->master_key_length;
        *piVar23 = 0x30;
        iVar8 = (*pcVar27)(param_1,pSVar22->master_key,piVar23,local_10,&local_8,ptVar25);
        p_Var19 = local_10;
        if (iVar8 != 0) {
          pSVar22 = param_1->session;
          param_1->hit = 1;
          pSVar22->krb5_client_princ[0x28] = '\0';
          pSVar22->krb5_client_princ[0x29] = '\0';
          pSVar22->krb5_client_princ[0x2a] = '\0';
          pSVar22->krb5_client_princ[0x2b] = '\0';
          pSVar22->krb5_client_princ[0x2c] = '\0';
          pSVar22->krb5_client_princ[0x2d] = '\0';
          pSVar22->krb5_client_princ[0x2e] = '\0';
          pSVar22->krb5_client_princ[0x2f] = '\0';
          *(_STACK **)(pSVar22->krb5_client_princ + 0x60) = local_10;
          local_10 = (_STACK *)0x0;
          if (local_8 == 0) {
            psVar12 = SSL_get_ciphers(param_1);
            local_8 = ssl3_choose_cipher(param_1,p_Var19,psVar12);
            if (local_8 == 0) {
              iVar9 = 0x50b;
              iVar8 = 0xc1;
              local_1c = 0x28;
              goto LAB_0020344c;
            }
            pSVar22 = param_1->session;
          }
          p_Var19 = &param_1->cipher_list->stack;
          *(long *)(pSVar22->krb5_client_princ + 0x50) = local_8;
          if (p_Var19 != (_STACK *)0x0) {
            sk_free(p_Var19);
          }
          if (&param_1->cipher_list_by_id->stack != (_STACK *)0x0) {
            sk_free(&param_1->cipher_list_by_id->stack);
          }
          p_Var19 = sk_dup(*(_STACK **)(param_1->session->krb5_client_princ + 0x60));
          param_1->cipher_list = (stack_st_SSL_CIPHER *)p_Var19;
          p_Var19 = sk_dup(*(_STACK **)(param_1->session->krb5_client_princ + 0x60));
          param_1->cipher_list_by_id = (stack_st_SSL_CIPHER *)p_Var19;
        }
      }
      pSVar22 = param_1->session;
      uVar16 = *(undefined8 *)&param_1->references;
      uVar4 = *(uint *)(pSVar22->krb5_client_princ + 0x48);
      (param_1->s3->tmp).new_compression = (SSL_COMP *)0x0;
      uVar30 = (uint)bVar5;
      uVar10 = (uint)uVar16;
      if (uVar4 != 0) {
        if ((uVar10 >> 0x11 & 1) == 0) {
          pSVar28 = (SSL_COMP *)0x0;
          iVar8 = 0;
          do {
            iVar9 = sk_num(*(_STACK **)(param_1->psk_server_callback + 0x100));
            if (iVar9 <= iVar8) {
              psVar21 = param_1->s3;
              goto LAB_0020363c;
            }
            pSVar28 = sk_value(*(_STACK **)(param_1->psk_server_callback + 0x100),iVar8);
            iVar8 = iVar8 + 1;
          } while (pSVar28->id != uVar4);
          psVar21 = param_1->s3;
          (psVar21->tmp).new_compression = pSVar28;
LAB_0020363c:
          if ((psVar21->tmp).new_compression == (SSL_COMP *)0x0) {
            iVar9 = 0x538;
            iVar8 = 0x155;
          }
          else {
            lVar14 = 0;
            do {
              lVar2 = lVar14 + 1;
              if (*(byte *)((long)puVar31 + lVar14 + 1) == uVar4) {
                if ((int)lVar14 < (int)uVar30) {
                  if (param_1->hit != 0) {
                    pSVar22 = param_1->session;
                    uVar10 = (uint)*(undefined8 *)&param_1->references;
                    goto LAB_002038ac;
                  }
                  if (pSVar28 != (SSL_COMP *)0x0) goto LAB_0020379c;
                  pSVar22 = param_1->session;
                  goto LAB_00203684;
                }
                break;
              }
              lVar14 = lVar2;
            } while ((int)lVar2 < (int)uVar30);
            iVar9 = 0x543;
            iVar8 = 0x156;
            local_1c = 0x2f;
          }
        }
        else {
          iVar9 = 0x52b;
          iVar8 = 0x154;
        }
LAB_00203880:
        ERR_put_error(0x14,0x8a,iVar8,"s3_srvr.c",iVar9);
        goto LAB_00202eb4;
      }
      if (param_1->hit == 0) {
        if (((uVar10 >> 0x11 & 1) == 0) &&
           (*(_STACK **)(param_1->psk_server_callback + 0x100) != (_STACK *)0x0)) {
          iVar9 = sk_num(*(_STACK **)(param_1->psk_server_callback + 0x100));
          for (iVar8 = 0; iVar8 < iVar9; iVar8 = iVar8 + 1) {
            pSVar28 = sk_value(*(_STACK **)(param_1->psk_server_callback + 0x100),iVar8);
            puVar17 = puVar1;
            do {
              uVar7 = *puVar17;
              puVar17 = (ushort *)((long)puVar17 + 1);
              if ((uint)(byte)uVar7 == pSVar28->id) {
                iVar8 = param_1->hit;
                (param_1->s3->tmp).new_compression = pSVar28;
                if (iVar8 != 0) goto LAB_002038a0;
                goto LAB_0020379c;
              }
            } while (puVar17 != (ushort *)((long)puVar31 + (ulong)(uVar30 - 1) + 2));
          }
          if (param_1->hit != 0) {
LAB_002038a0:
            pSVar22 = param_1->session;
            uVar10 = (uint)*(undefined8 *)&param_1->references;
            goto LAB_002038ac;
          }
          pSVar22 = param_1->session;
          iVar8 = 0;
        }
        else {
LAB_00203684:
          iVar8 = 0;
        }
LAB_002037a4:
        *(int *)(pSVar22->krb5_client_princ + 0x48) = iVar8;
        if (*(_STACK **)(pSVar22->krb5_client_princ + 0x60) != (_STACK *)0x0) {
          sk_free(*(_STACK **)(pSVar22->krb5_client_princ + 0x60));
          pSVar22 = param_1->session;
        }
        *(_STACK **)(pSVar22->krb5_client_princ + 0x60) = local_10;
        if (local_10 != (_STACK *)0x0) {
          local_10 = (_STACK *)0x0;
          iVar8 = tls1_set_server_sigalgs(param_1);
          if (iVar8 != 0) goto LAB_00202efc;
          ERR_put_error(0x14,0x8a,0xe2,"s3_srvr.c",0x57d);
          goto LAB_00202ec0;
        }
        iVar9 = 0x578;
        iVar8 = 0x44;
        local_1c = 0x50;
        goto LAB_00203880;
      }
LAB_002038ac:
      if ((uVar10 >> 0x1e & 1) == 0) {
        (param_1->s3->tmp).new_cipher = *(SSL_CIPHER **)(pSVar22->krb5_client_princ + 0x50);
      }
      else {
        p_Var19 = *(_STACK **)(pSVar22->krb5_client_princ + 0x60);
        pSVar13 = (SSL_CIPHER *)0x0;
        pSVar29 = (SSL_CIPHER *)0x0;
        iVar8 = 0;
        while( true ) {
          iVar9 = sk_num(p_Var19);
          if (iVar9 <= iVar8) break;
          pSVar18 = sk_value(p_Var19,iVar8);
          if ((pSVar18->algorithm_enc & 0x20) != 0) {
            pSVar13 = pSVar18;
          }
          if ((pSVar18->algo_strength & 2) == 0) {
            pSVar18 = pSVar29;
          }
          pSVar29 = pSVar18;
          iVar8 = iVar8 + 1;
        }
        psVar21 = param_1->s3;
        if (pSVar13 == (SSL_CIPHER *)0x0) {
          if (pSVar29 == (SSL_CIPHER *)0x0) {
            (psVar21->tmp).new_cipher = *(SSL_CIPHER **)(param_1->session->krb5_client_princ + 0x50)
            ;
          }
          else {
            (psVar21->tmp).new_cipher = pSVar29;
          }
        }
        else {
          (psVar21->tmp).new_cipher = pSVar13;
        }
      }
      goto LAB_00202f58;
    }
    local_18 = puVar31;
    iVar8 = ssl_get_prev_session(param_1,puVar31,uVar11,pbVar3);
    if (iVar8 == 1) {
      if (param_1->version != param_1->session->ssl_version) goto LAB_0020314c;
      param_1->hit = 1;
      goto LAB_0020315c;
    }
    if (iVar8 != -1) goto LAB_0020314c;
LAB_00202ec0:
    uVar11 = 0xffffffff;
    param_1->state = 0x3005;
  }
  if (local_10 != (_STACK *)0x0) {
    sk_free(local_10);
  }
LAB_00202ed8:
  return uVar11 & 0xffffffff;
LAB_0020379c:
  iVar8 = pSVar28->id;
  pSVar22 = param_1->session;
  goto LAB_002037a4;
}

