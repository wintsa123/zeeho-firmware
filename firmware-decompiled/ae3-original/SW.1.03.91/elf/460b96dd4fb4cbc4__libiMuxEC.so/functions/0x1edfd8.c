// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ssl_parse_serverhello_tlsext
// address: 0x1edfd8
// body: available
// range: 0x1edfd8-0x1ee66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_parse_serverhello_tlsext(SSL *param_1,long *param_2,long param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  SSL_CTX *__dest;
  ssl3_state_st *psVar10;
  SSL_SESSION *pSVar11;
  ulong uVar12;
  ssl3_state_st *psVar13;
  code *pcVar14;
  ushort uVar15;
  SSL_SESSION *pSVar16;
  ulong uVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  byte local_d;
  undefined4 local_c;
  void *local_8;
  
  local_c = 0xffffffff;
  if (param_1->version < 0x300) {
    return 1;
  }
  pvVar8 = (void *)param_1->s3[1].flags;
  puVar19 = (ushort *)*param_2;
  param_1->s3->next_proto_neg_seen = 0;
  *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 0;
  if (pvVar8 != (void *)0x0) {
    CRYPTO_free(pvVar8);
    param_1->s3[1].flags = 0;
  }
  puVar1 = (ushort *)(param_3 + param_4);
  *(uint *)&param_1->srtp_profile = *(uint *)&param_1->srtp_profile & 0xfffffffc;
  if (2 < (long)puVar1 - (long)puVar19) {
    puVar18 = puVar19 + 1;
    if ((long)puVar1 - (long)puVar18 != (ulong)(ushort)(*puVar19 >> 8 | *puVar19 << 8)) {
LAB_001ee0ac:
      local_c = 0x32;
      goto LAB_001ee0b8;
    }
    if ((long)puVar1 - (long)puVar18 < 4) {
      if (puVar1 != puVar18) goto LAB_001ee0ac;
      *param_2 = (long)puVar1;
    }
    else {
      puVar20 = puVar19 + 3;
      uVar4 = (uint)(puVar19[2] >> 8) | (puVar19[2] & 0xff00ff) << 8;
      uVar15 = puVar19[1] >> 8 | puVar19[1] << 8;
      if ((long)(ulong)(ushort)uVar4 <= (long)puVar1 - (long)puVar20) {
        bVar6 = false;
        bVar5 = false;
        do {
          uVar17 = (ulong)uVar4;
          if (*(code **)&param_1->max_send_fragment != (code *)0x0) {
            (**(code **)&param_1->max_send_fragment)
                      (param_1,1,uVar15,puVar20,uVar17,param_1->tlsext_debug_cb);
          }
          if (uVar15 == 0) {
            if (param_1->tlsext_debug_arg != (void *)0x0 && uVar4 == 0) {
              uVar17 = 0;
              bVar5 = true;
              goto LAB_001ee1b0;
            }
LAB_001ee4e0:
            local_c = 0x70;
            goto LAB_001ee0b8;
          }
          if (uVar15 == 0xb) {
            if (uVar4 == 0) goto LAB_001ee0ac;
            bVar3 = (byte)puVar18[2];
            if ((uint)bVar3 != uVar4 - 1) goto LAB_001ee0ac;
            if (param_1->hit == 0) {
              pSVar16 = param_1->session;
              pSVar16->krb5_client_princ[0x90] = '\0';
              pSVar16->krb5_client_princ[0x91] = '\0';
              pSVar16->krb5_client_princ[0x92] = '\0';
              pSVar16->krb5_client_princ[0x93] = '\0';
              pSVar16->krb5_client_princ[0x94] = '\0';
              pSVar16->krb5_client_princ[0x95] = '\0';
              pSVar16->krb5_client_princ[0x96] = '\0';
              pSVar16->krb5_client_princ[0x97] = '\0';
              if (*(void **)(pSVar16->krb5_client_princ + 0x98) != (void *)0x0) {
                CRYPTO_free(*(void **)(pSVar16->krb5_client_princ + 0x98));
                pSVar16 = param_1->session;
              }
              pvVar8 = CRYPTO_malloc((uint)bVar3,"t1_lib.c",0xab2);
              *(void **)(pSVar16->krb5_client_princ + 0x98) = pvVar8;
              if (pvVar8 == (void *)0x0) goto LAB_001ee610;
              pSVar16 = param_1->session;
              *(ulong *)(pSVar16->krb5_client_princ + 0x90) = (ulong)bVar3;
              memcpy(*(void **)(pSVar16->krb5_client_princ + 0x98),(char *)((long)puVar18 + 5),
                     (ulong)bVar3);
            }
          }
          else if (uVar15 == 0x23) {
            if ((param_1->tlsext_session_ticket != (TLS_SESSION_TICKET_EXT *)0x0) &&
               (iVar7 = (*(code *)param_1->tlsext_session_ticket)
                                  (param_1,puVar20,uVar17,param_1->tls_session_ticket_ext_cb),
               iVar7 == 0)) {
LAB_001ee610:
              local_c = 0x50;
              goto LAB_001ee0b8;
            }
            uVar17 = SSL_ctrl(param_1,0x20,0,(void *)0x0);
            if ((uVar17 & 0x4000) != 0 || uVar4 != 0) goto LAB_001ee5c8;
            uVar17 = 0;
            *(undefined4 *)((long)&param_1->tlsext_ocsp_resp + 4) = 1;
          }
          else if (uVar15 == 5) {
            if (uVar4 != 0 || *(int *)((long)&param_1->tlsext_hostname + 4) == -1) {
LAB_001ee5c8:
              local_c = 0x6e;
              goto LAB_001ee0b8;
            }
            uVar17 = 0;
            param_1->servername_done = 1;
          }
          else if (uVar15 == 0x3374) {
            if ((param_1->s3->tmp).finish_md_len == 0) {
              pcVar14 = *(code **)(param_1->psk_server_callback + 0x2c8);
              if (pcVar14 == (code *)0x0) {
                local_c = 0x6e;
              }
              else if (uVar4 == 0) {
LAB_001ee564:
                iVar7 = (*pcVar14)(param_1,&local_8,&local_d,puVar20,uVar4,
                                   *(undefined8 *)(param_1->psk_server_callback + 0x2d0));
                if (iVar7 == 0) {
                  CRYPTO_free(param_1->initial_ctx);
                  __dest = CRYPTO_malloc((uint)local_d,"t1_lib.c",0xb1e);
                  param_1->initial_ctx = __dest;
                  if (__dest != (SSL_CTX *)0x0) {
                    memcpy(__dest,local_8,(ulong)local_d);
                    *(byte *)&param_1->next_proto_negotiated = local_d;
                    param_1->s3->next_proto_neg_seen = 1;
                    goto LAB_001ee1b0;
                  }
                }
                local_c = 0x50;
              }
              else {
                bVar3 = (byte)*puVar20;
                if (bVar3 != 0) {
                  uVar12 = 0;
                  while( true ) {
                    uVar2 = (int)uVar12 + bVar3 + 1;
                    uVar12 = (ulong)uVar2;
                    if (uVar4 <= uVar2) break;
                    bVar3 = *(byte *)((long)puVar20 + uVar12);
                    if (bVar3 == 0) goto LAB_001ee654;
                  }
                  if (uVar4 == uVar2) goto LAB_001ee564;
                }
LAB_001ee654:
                local_c = 0x32;
              }
              goto LAB_001ee0b8;
            }
LAB_001ee454:
            iVar7 = custom_ext_parse(param_1,0,uVar15,puVar20,uVar17,&local_c);
            if (iVar7 < 1) goto LAB_001ee0b8;
          }
          else if (uVar15 == 0x10) {
            if (*(int *)(param_1->cert + 0x2e4) == 0) goto LAB_001ee5c8;
            if ((uVar4 < 4) || (uVar4 - 2 != ((uint)(*puVar20 >> 8) | (*puVar20 & 0xff00ff) << 8)))
            goto LAB_001ee0ac;
            bVar3 = (byte)puVar18[3];
            if ((uint)bVar3 != uVar4 - 3) goto LAB_001ee0ac;
            psVar13 = param_1->s3;
            if ((void *)psVar13[1].flags != (void *)0x0) {
              CRYPTO_free((void *)psVar13[1].flags);
              psVar13 = param_1->s3;
            }
            pvVar8 = CRYPTO_malloc((uint)bVar3,"t1_lib.c",0xb49);
            psVar10 = param_1->s3;
            psVar13[1].flags = (long)pvVar8;
            pvVar8 = (void *)psVar10[1].flags;
            if (pvVar8 == (void *)0x0) goto LAB_001ee610;
            memcpy(pvVar8,(char *)((long)puVar18 + 7),(ulong)bVar3);
            param_1->s3[1].delay_buf_pop_ret = (uint)bVar3;
          }
          else if (uVar15 == 0xff01) {
            iVar7 = ssl_parse_serverhello_renegotiate_ext(param_1,puVar20,uVar17,&local_c);
            if (iVar7 == 0) goto LAB_001ee0b8;
            bVar6 = true;
          }
          else if (uVar15 == 0xf) {
            if ((char)puVar18[2] == '\x01') {
              *(uint *)&param_1->srtp_profile = *(uint *)&param_1->srtp_profile | 1;
            }
            else {
              if ((char)puVar18[2] != '\x02') {
                local_c = 0x2f;
                goto LAB_001ee0b8;
              }
              *(uint *)&param_1->srtp_profile = *(uint *)&param_1->srtp_profile | 3;
            }
          }
          else {
            if ((*(uint *)(param_1->method->ssl3_enc + 0x70) & 8) == 0 || uVar15 != 0xe)
            goto LAB_001ee454;
            iVar7 = ssl_parse_serverhello_use_srtp_ext(param_1,puVar20,uVar17,&local_c);
            if (iVar7 != 0) goto LAB_001ee0b8;
          }
LAB_001ee1b0:
          puVar18 = (ushort *)((long)puVar20 + uVar17);
          if ((long)puVar1 - (long)puVar18 < 4) {
            if (puVar1 != puVar18) goto LAB_001ee0ac;
            if (param_1->hit != 0) {
              bVar5 = false;
            }
            if ((bVar5) && (param_1->tlsext_debug_arg != (char *)0x0)) {
              pSVar16 = param_1->session;
              if (*(long *)(pSVar16->krb5_client_princ + 0x88) != 0) goto LAB_001ee0ac;
              pcVar9 = BUF_strdup(param_1->tlsext_debug_arg);
              pSVar11 = param_1->session;
              *(char **)(pSVar16->krb5_client_princ + 0x88) = pcVar9;
              if (*(long *)(pSVar11->krb5_client_princ + 0x88) == 0) goto LAB_001ee4e0;
            }
            *param_2 = (long)puVar18;
            break;
          }
          puVar19 = (ushort *)((long)puVar20 + uVar17);
          puVar20 = puVar18 + 2;
          uVar4 = (uint)(puVar18[1] >> 8) | (puVar18[1] & 0xff00ff) << 8;
          uVar15 = *puVar19 >> 8 | *puVar19 << 8;
        } while ((long)(ulong)(ushort)uVar4 <= (long)puVar1 - (long)puVar20);
        if (bVar6) goto LAB_001ee070;
      }
    }
  }
  if ((*(ulong *)&param_1->references & 0x40004) != 0) {
LAB_001ee070:
    iVar7 = ssl_check_serverhello_tlsext(param_1);
    if (iVar7 < 1) {
      ERR_put_error(0x14,0x12f,0x113,"t1_lib.c",0xd23);
      return 0;
    }
    return 1;
  }
  local_c = 0x28;
  ERR_put_error(0x14,0x141,0x152,"t1_lib.c",0xb9b);
LAB_001ee0b8:
  ssl3_send_alert(param_1,2,local_c);
  return 0;
}

