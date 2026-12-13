// 功能：功能未能确认；可见对 ssl_get_new_session、DTLSv1_2_client_method 的调用。
// rea decompile_all
// name: ssl3_client_hello
// address: 0x207eb0
// body: available
// range: 0x207eb0-0x2082f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_client_hello(SSL *param_1)

{
  uchar *puVar1;
  uchar *puVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  SSL_SESSION *pSVar8;
  SSL_METHOD *pSVar9;
  long lVar10;
  ssl3_state_st *psVar11;
  stack_st_SSL_CIPHER *psVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *pcVar15;
  ssl3_enc_method *psVar16;
  int line;
  char *pcVar17;
  char *pcVar18;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1->state == 0x1110) {
    pSVar8 = param_1->session;
    pcVar17 = param_1->init_buf->data;
    if (((((pSVar8 == (SSL_SESSION *)0x0) || (pSVar8->ssl_version != param_1->version)) ||
         ((pSVar8->session_id_length == 0 && (*(long *)(pSVar8->krb5_client_princ + 0xb0) == 0))))
        || (*(int *)(pSVar8->krb5_client_princ + 0x10) != 0)) &&
       (iVar6 = ssl_get_new_session(param_1,0), iVar6 == 0)) goto LAB_00208218;
    pSVar9 = param_1->method;
    if (pSVar9->version == 0x1ffff) {
      uVar14 = (uint)*(undefined8 *)&param_1->references;
      if ((uVar14 >> 0x1b & 1) == 0) {
        if ((uVar14 >> 0x1a & 1) != 0) {
          pSVar9 = (SSL_METHOD *)DTLSv1_2_client_method();
          param_1->method = pSVar9;
        }
        param_1->version = 0xfefd;
        *(undefined4 *)((long)&param_1->max_cert_list + 4) = 0xfefd;
        goto LAB_00207f38;
      }
      if ((*(uint *)(param_1->cert + 0x6c) & 0x30000) == 0) {
        if ((uVar14 >> 0x1a & 1) == 0) {
          pSVar9 = DTLSv1_client_method();
          param_1->method = pSVar9;
          param_1->version = 0xfeff;
          *(undefined4 *)((long)&param_1->max_cert_list + 4) = 0xfeff;
          goto LAB_00207f38;
        }
        ERR_put_error(0x14,0x83,0x10a,"s3_clnt.c",0x2d0);
      }
      else {
        ERR_put_error(0x14,0x83,0x183,"s3_clnt.c",0x2c9);
      }
    }
    else {
LAB_00207f38:
      psVar16 = pSVar9->ssl3_enc;
      puVar2 = param_1->s3->client_random;
      if ((*(uint *)(psVar16 + 0x70) >> 3 & 1) != 0) {
        lVar10 = 0;
        do {
          puVar1 = puVar2 + lVar10;
          lVar10 = lVar10 + 1;
          if (*puVar1 != '\0') goto LAB_00207f94;
        } while (lVar10 != 0x20);
      }
      iVar6 = ssl_fill_hello_random(param_1,0,puVar2,0x20);
      if (0 < iVar6) {
        psVar16 = param_1->method->ssl3_enc;
LAB_00207f94:
        pcVar15 = param_1->init_buf->data;
        pcVar4 = pcVar15 + *(uint *)(psVar16 + 0x74);
        pcVar15[*(uint *)(psVar16 + 0x74)] =
             (char)((uint)*(undefined4 *)((long)&param_1->max_cert_list + 4) >> 8);
        pcVar15 = pcVar4 + 0x23;
        pcVar4[1] = (char)*(undefined4 *)((long)&param_1->max_cert_list + 4);
        psVar11 = param_1->s3;
        uVar7 = *(undefined8 *)(psVar11->client_random + 8);
        *(undefined8 *)(pcVar4 + 2) = *(undefined8 *)psVar11->client_random;
        *(undefined8 *)(pcVar4 + 10) = uVar7;
        uVar7 = *(undefined8 *)(psVar11->client_random + 0x18);
        *(undefined8 *)(pcVar4 + 0x12) = *(undefined8 *)(psVar11->client_random + 0x10);
        *(undefined8 *)(pcVar4 + 0x1a) = uVar7;
        if (param_1->new_session == 0) {
          uVar14 = param_1->session->session_id_length;
          pcVar4[0x22] = (char)uVar14;
          if (uVar14 == 0) goto LAB_00208010;
          if ((int)uVar14 < 0x21) {
            memcpy(pcVar15,param_1->session->session_id,(long)(int)uVar14);
            pcVar15 = pcVar15 + (int)uVar14;
            goto LAB_00208010;
          }
          iVar6 = 0x330;
LAB_00208240:
          ERR_put_error(0x14,0x83,0x44,"s3_clnt.c",iVar6);
        }
        else {
          pcVar4[0x22] = '\0';
LAB_00208010:
          if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) {
            uVar14 = param_1->d1->cookie_len;
            if (0x100 < uVar14) {
              iVar6 = 0x33a;
              goto LAB_00208240;
            }
            *pcVar15 = (char)uVar14;
            memcpy(pcVar15 + 1,param_1->d1->cookie,(ulong)param_1->d1->cookie_len);
            pcVar15 = pcVar15 + 1 + param_1->d1->cookie_len;
          }
          psVar12 = SSL_get_ciphers(param_1);
          iVar6 = ssl_cipher_list_to_bytes(param_1,psVar12,pcVar15 + 2,0);
          if (iVar6 == 0) {
            ERR_put_error(0x14,0x83,0xb5,"s3_clnt.c",0x345);
          }
          else {
            *pcVar15 = (char)((uint)iVar6 >> 8);
            pcVar15[1] = (char)iVar6;
            pcVar5 = pcVar15 + (long)iVar6 + 2;
            pcVar18 = pcVar5 + 1;
            if (((uint)*(undefined8 *)&param_1->references >> 0x11 & 1) == 0) {
              if (*(_STACK **)(param_1->psk_server_callback + 0x100) == (_STACK *)0x0) {
                *pcVar5 = '\x01';
              }
              else {
                iVar6 = sk_num(*(_STACK **)(param_1->psk_server_callback + 0x100));
                *pcVar5 = (char)iVar6 + '\x01';
                if (0 < iVar6) {
                  lVar10 = 0;
                  do {
                    puVar13 = sk_value(*(_STACK **)(param_1->psk_server_callback + 0x100),
                                       (int)lVar10);
                    lVar3 = lVar10 + 1;
                    pcVar5[lVar10 + 1] = (char)*puVar13;
                    lVar10 = lVar3;
                  } while ((int)lVar3 < iVar6);
                  pcVar18 = pcVar18 + (ulong)(iVar6 - 1) + 1;
                }
              }
            }
            else {
              pcVar15[(long)iVar6 + 2] = '\x01';
            }
            *pcVar18 = '\0';
            iVar6 = ssl_prepare_clienthello_tlsext(param_1);
            if (iVar6 < 1) {
              line = 0x36a;
              iVar6 = 0xe2;
            }
            else {
              lVar10 = ssl_add_clienthello_tlsext(param_1,pcVar18 + 1,pcVar17 + 0x4000,&local_4);
              if (lVar10 != 0) {
                (**(code **)(param_1->method->ssl3_enc + 0x78))(param_1,1,lVar10 - (long)pcVar4);
                param_1->state = 0x1111;
                goto LAB_00207ed0;
              }
              ssl3_send_alert(param_1,2,local_4);
              line = 0x371;
              iVar6 = 0x44;
            }
            ERR_put_error(0x14,0x83,iVar6,"s3_clnt.c",line);
          }
        }
      }
    }
LAB_00208218:
    uVar7 = 0xffffffff;
    param_1->state = 0x3005;
  }
  else {
LAB_00207ed0:
    uVar7 = (**(code **)(param_1->method->ssl3_enc + 0x80))(param_1);
  }
  return uVar7;
}

