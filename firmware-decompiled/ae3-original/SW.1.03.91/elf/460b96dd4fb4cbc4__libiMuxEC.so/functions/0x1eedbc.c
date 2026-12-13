// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_001eedbc
// address: 0x1eedbc
// body: available
// range: 0x1eedbc-0x1eedbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001eedbc(SSL *param_1,undefined8 *param_2,ushort *param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  _func_3154 *p_Var9;
  BIO *__dest;
  size_t sVar10;
  stack_st_SRTP_PROTECTION_PROFILE *psVar11;
  ulong uVar12;
  X509_EXTENSIONS *pXVar13;
  _STACK *p_Var14;
  OCSP_RESPID *a;
  uint uVar15;
  cert_st *pcVar16;
  cert_st *pcVar17;
  ssl3_state_st *psVar18;
  undefined8 uVar19;
  code *pcVar20;
  char *pcVar21;
  ushort *puVar22;
  ushort *puVar23;
  char *__s2;
  ushort *puVar24;
  ushort *puVar25;
  ushort *puVar26;
  uint uVar27;
  SSL_SESSION *pSVar28;
  ulong uVar29;
  ushort uVar30;
  uint uVar31;
  undefined4 uStack_c;
  ushort *puStack_8;
  
  uStack_c = 0xffffffff;
  psVar18 = param_1->s3;
  puVar22 = (ushort *)*param_2;
  param_1->tlsext_hostname = (char *)0xffffffff00000000;
  pvVar8 = (void *)psVar18[1].flags;
  psVar18->next_proto_neg_seen = 0;
  if (pvVar8 != (void *)0x0) {
    CRYPTO_free(pvVar8);
    psVar18 = param_1->s3;
    psVar18[1].flags = 0;
  }
  pcVar16 = param_1->cert;
  pvVar8 = *(void **)(pcVar16 + 0x2d8);
  psVar18[1].delay_buf_pop_ret = 0;
  if (pvVar8 != (void *)0x0) {
    CRYPTO_free(pvVar8);
    pcVar16 = param_1->cert;
    *(undefined8 *)(pcVar16 + 0x2d8) = 0;
  }
  uVar27 = *(uint *)&param_1->srtp_profile;
  uVar19 = *(undefined8 *)&param_1->references;
  *(undefined4 *)(pcVar16 + 0x2e0) = 0;
  *(uint *)&param_1->srtp_profile = uVar27 & 0xfffffffc;
  if ((((((uint)uVar19 >> 6 & 1) != 0) && (2 < (long)param_3 - (long)puVar22)) &&
      (3 < (long)param_3 - (long)(puVar22 + 1))) && (puVar22[1] == 0)) {
    puVar23 = puVar22 + 3;
    uVar29 = (ulong)((uint)(puVar22[2] >> 8) | (puVar22[2] & 0xff00ff) << 8);
    if ((long)uVar29 <= (long)param_3 - (long)puVar23) {
      iVar6 = *(int *)((long)&param_1->max_cert_list + 4);
      lVar2 = (long)puVar23 + uVar29;
      if (iVar6 < 0x303 || iVar6 >> 8 != 3) {
        if (((((long)param_3 - lVar2 == 0x12) &&
             (*(long *)((long)puVar23 + uVar29) == 0x1700060008000a00)) &&
            (*(long *)(lVar2 + 8) == 0x2000b0019001800)) && (*(short *)(lVar2 + 0x10) == 1)) {
LAB_001eef6c:
          param_1->s3->field_0x4ac = 1;
        }
      }
      else if (((((long)param_3 - lVar2 == 0x22) &&
                (*(long *)((long)puVar23 + uVar29) == 0x1700060008000a00)) &&
               ((*(long *)(lVar2 + 8) == 0x2000b0019001800 &&
                ((*(short *)(lVar2 + 0x10) == 1 && (*(long *)(lVar2 + 0x12) == 0x1050a000c000d00))))
               )) && (*(long *)(lVar2 + 0x1a) == 0x302030401020104)) goto LAB_001eef6c;
    }
  }
  if (*(void **)(pcVar16 + 0x240) != (void *)0x0) {
    CRYPTO_free(*(void **)(pcVar16 + 0x240));
    *(undefined8 *)(param_1->cert + 0x240) = 0;
  }
  if (param_1[1].wbio != (BIO *)0x0) {
    CRYPTO_free(param_1[1].wbio);
    param_1[1].wbio = (BIO *)0x0;
  }
  param_1->srtp_profiles = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
  if (puVar22 != param_3) {
    puVar23 = puStack_8;
    if (1 < (long)param_3 - (long)puVar22) {
      puVar26 = puVar22 + 1;
      if ((long)param_3 - (long)puVar26 == (ulong)(ushort)(*puVar22 >> 8 | *puVar22 << 8)) {
        if ((long)param_3 - (long)puVar26 < 4) {
          if (param_3 == puVar26) {
            *param_2 = param_3;
            goto LAB_001eef90;
          }
        }
        else {
          puVar24 = puVar22 + 3;
          uVar27 = (uint)(puVar22[2] >> 8) | (puVar22[2] & 0xff00ff) << 8;
          uVar30 = puVar22[1] >> 8 | puVar22[1] << 8;
          if ((long)(ulong)(ushort)uVar27 <= (long)param_3 - (long)puVar24) {
            bVar5 = false;
            do {
              uVar29 = (ulong)uVar27;
              if (*(code **)&param_1->max_send_fragment != (code *)0x0) {
                (**(code **)&param_1->max_send_fragment)
                          (param_1,0,uVar30,puVar24,uVar29,param_1->tlsext_debug_cb);
              }
              puVar23 = puStack_8;
              if (uVar30 == 0) {
                if (uVar27 < 2) break;
                uVar27 = uVar27 - 2 & 0xffff;
                uVar29 = (ulong)uVar27;
                uVar31 = (uint)(puVar26[2] >> 8) | (puVar26[2] & 0xff00ff) << 8;
                if (uVar27 < uVar31) break;
                if (3 < uVar31) {
                  iVar6 = uVar31 - 3;
                  cVar3 = (char)puVar26[3];
                  __s2 = (char *)((long)puVar26 + 9);
                  uVar31 = (uint)(*(ushort *)((long)puVar26 + 7) >> 8) |
                           (*(ushort *)((long)puVar26 + 7) & 0xff00ff) << 8;
                  if (iVar6 < (int)uVar31) break;
                  uVar27 = *(uint *)&param_1->tlsext_hostname;
                  while( true ) {
                    uVar12 = (ulong)uVar31;
                    if ((uVar27 == 0) && (cVar3 == '\0')) {
                      pSVar28 = param_1->session;
                      pcVar21 = *(char **)(pSVar28->krb5_client_princ + 0x88);
                      if (param_1->hit == 0) {
                        puVar23 = puStack_8;
                        if (pcVar21 != (char *)0x0) goto LAB_001eee9c;
                        if (0xff < uVar31) {
                          uStack_c = 0x70;
                          goto LAB_001eeea4;
                        }
                        pvVar8 = CRYPTO_malloc(uVar31 + 1,"t1_lib.c",0x8c0);
                        *(void **)(pSVar28->krb5_client_princ + 0x88) = pvVar8;
                        if (pvVar8 == (void *)0x0) goto LAB_001ef62c;
                        memcpy(*(void **)(param_1->session->krb5_client_princ + 0x88),__s2,uVar12);
                        *(undefined1 *)
                         (*(long *)(param_1->session->krb5_client_princ + 0x88) + uVar12) = 0;
                        pcVar21 = *(char **)(param_1->session->krb5_client_princ + 0x88);
                        sVar10 = strlen(pcVar21);
                        if (uVar12 != sVar10) {
                          CRYPTO_free(pcVar21);
                          pSVar28 = param_1->session;
                          uStack_c = 0x70;
                          pSVar28->krb5_client_princ[0x88] = '\0';
                          pSVar28->krb5_client_princ[0x89] = '\0';
                          pSVar28->krb5_client_princ[0x8a] = '\0';
                          pSVar28->krb5_client_princ[0x8b] = '\0';
                          pSVar28->krb5_client_princ[0x8c] = '\0';
                          pSVar28->krb5_client_princ[0x8d] = '\0';
                          pSVar28->krb5_client_princ[0x8e] = '\0';
                          pSVar28->krb5_client_princ[0x8f] = '\0';
                          goto LAB_001eeea4;
                        }
                        uVar27 = 1;
                        *(undefined4 *)&param_1->tlsext_hostname = 1;
                      }
                      else if ((pcVar21 == (char *)0x0) ||
                              (sVar10 = strlen(pcVar21), sVar10 != uVar12)) {
                        *(undefined4 *)&param_1->tlsext_hostname = 0;
                      }
                      else {
                        iVar7 = strncmp(pcVar21,__s2,sVar10);
                        uVar27 = (uint)(iVar7 == 0);
                        *(uint *)&param_1->tlsext_hostname = uVar27;
                      }
                    }
                    uVar31 = iVar6 - uVar31;
                    if ((int)uVar31 < 4) break;
                    puVar23 = (ushort *)(__s2 + 1);
                    iVar6 = uVar31 - 3;
                    cVar3 = *__s2;
                    __s2 = __s2 + 3;
                    uVar31 = (uint)(*puVar23 >> 8) | (*puVar23 & 0xff00ff) << 8;
                    puVar23 = puStack_8;
                    if (iVar6 < (int)uVar31) goto LAB_001eee9c;
                  }
                }
                puVar23 = puStack_8;
                if (uVar31 != 0) break;
                puVar24 = puVar26 + 3;
              }
              else if (uVar30 == 0xc) {
                if (((uVar27 == 0) ||
                    (uVar12 = (ulong)(byte)puVar26[2], (uint)(byte)puVar26[2] != uVar27 - 1)) ||
                   (param_1[1].wbio != (BIO *)0x0)) break;
                __dest = CRYPTO_malloc(uVar27,"t1_lib.c",0x8e6);
                param_1[1].wbio = __dest;
                if (__dest == (BIO *)0x0) goto LAB_001eeea4;
                memcpy(__dest,(void *)((long)puVar26 + 5),uVar12);
                *(undefined1 *)((long)&(param_1[1].wbio)->method + uVar12) = 0;
                sVar10 = strlen((char *)param_1[1].wbio);
                puVar23 = puStack_8;
                if (uVar12 != sVar10) break;
              }
              else if (uVar30 == 0xb) {
                if (uVar27 == 0) break;
                bVar4 = (byte)puVar26[2];
                if (bVar4 == 0 || uVar27 - 1 != (uint)bVar4) break;
                if (param_1->hit == 0) {
                  pSVar28 = param_1->session;
                  if (*(void **)(pSVar28->krb5_client_princ + 0x98) != (void *)0x0) {
                    CRYPTO_free(*(void **)(pSVar28->krb5_client_princ + 0x98));
                    pSVar28 = param_1->session;
                    pSVar28->krb5_client_princ[0x98] = '\0';
                    pSVar28->krb5_client_princ[0x99] = '\0';
                    pSVar28->krb5_client_princ[0x9a] = '\0';
                    pSVar28->krb5_client_princ[0x9b] = '\0';
                    pSVar28->krb5_client_princ[0x9c] = '\0';
                    pSVar28->krb5_client_princ[0x9d] = '\0';
                    pSVar28->krb5_client_princ[0x9e] = '\0';
                    pSVar28->krb5_client_princ[0x9f] = '\0';
                  }
                  pSVar28->krb5_client_princ[0x90] = '\0';
                  pSVar28->krb5_client_princ[0x91] = '\0';
                  pSVar28->krb5_client_princ[0x92] = '\0';
                  pSVar28->krb5_client_princ[0x93] = '\0';
                  pSVar28->krb5_client_princ[0x94] = '\0';
                  pSVar28->krb5_client_princ[0x95] = '\0';
                  pSVar28->krb5_client_princ[0x96] = '\0';
                  pSVar28->krb5_client_princ[0x97] = '\0';
                  pvVar8 = CRYPTO_malloc((uint)bVar4,"t1_lib.c",0x903);
                  *(void **)(pSVar28->krb5_client_princ + 0x98) = pvVar8;
                  if (pvVar8 == (void *)0x0) goto LAB_001ef62c;
                  pSVar28 = param_1->session;
                  *(ulong *)(pSVar28->krb5_client_princ + 0x90) = (ulong)bVar4;
                  memcpy(*(void **)(pSVar28->krb5_client_princ + 0x98),(void *)((long)puVar26 + 5),
                         (ulong)bVar4);
                }
              }
              else if (uVar30 == 10) {
                uVar31 = (uint)CONCAT11((char)puVar26[2],*(byte *)((long)puVar26 + 5));
                if ((uVar31 == 0 || uVar27 - 2 != uVar31) ||
                   ((*(byte *)((long)puVar26 + 5) & 1) != 0)) break;
                if (param_1->hit == 0) {
                  pSVar28 = param_1->session;
                  if (*(long *)(pSVar28->krb5_client_princ + 0xa8) != 0) break;
                  pSVar28->krb5_client_princ[0xa0] = '\0';
                  pSVar28->krb5_client_princ[0xa1] = '\0';
                  pSVar28->krb5_client_princ[0xa2] = '\0';
                  pSVar28->krb5_client_princ[0xa3] = '\0';
                  pSVar28->krb5_client_princ[0xa4] = '\0';
                  pSVar28->krb5_client_princ[0xa5] = '\0';
                  pSVar28->krb5_client_princ[0xa6] = '\0';
                  pSVar28->krb5_client_princ[0xa7] = '\0';
                  pvVar8 = CRYPTO_malloc(uVar31,"t1_lib.c",0x926);
                  *(void **)(pSVar28->krb5_client_princ + 0xa8) = pvVar8;
                  if (pvVar8 == (void *)0x0) goto LAB_001ef62c;
                  pSVar28 = param_1->session;
                  *(long *)(pSVar28->krb5_client_princ + 0xa0) = (long)(int)uVar31;
                  memcpy(*(void **)(pSVar28->krb5_client_princ + 0xa8),puVar26 + 3,(long)(int)uVar31
                        );
                }
              }
              else if (uVar30 == 0x23) {
                if ((param_1->tlsext_session_ticket != (TLS_SESSION_TICKET_EXT *)0x0) &&
                   (iVar6 = (*(code *)param_1->tlsext_session_ticket)
                                      (param_1,puVar24,uVar29,param_1->tls_session_ticket_ext_cb),
                   iVar6 == 0)) {
LAB_001ef62c:
                  uStack_c = 0x50;
                  goto LAB_001eeea4;
                }
              }
              else if (uVar30 == 0xff01) {
                iVar6 = ssl_parse_clienthello_renegotiate_ext(param_1,puVar24,uVar29,&uStack_c);
                if (iVar6 == 0) goto LAB_001eeea4;
                bVar5 = true;
              }
              else if (uVar30 == 0xd) {
                if (*(long *)(param_1->cert + 0x240) != 0 || uVar27 < 2) break;
                uVar31 = uVar27 - 2 & 0xffff;
                uVar29 = (ulong)uVar31;
                puVar24 = puVar26 + 3;
                if (((uint)(puVar26[2] >> 8) | (puVar26[2] & 0xff00ff) << 8) != uVar31) break;
                uVar27 = uVar27 - 2 & 1;
                if (uVar31 == 0) {
                  uVar27 = 1;
                }
                if ((uVar27 != 0) ||
                   (iVar6 = tls1_save_sigalgs(param_1,puVar24), puVar23 = puStack_8, iVar6 == 0))
                break;
              }
              else if (uVar30 == 5) {
                if (param_1->hit != 0) goto LAB_001ef644;
                if (uVar27 < 5) break;
                uVar30 = puVar26[2];
                puVar24 = (ushort *)((long)puVar26 + 5);
                *(uint *)((long)&param_1->tlsext_hostname + 4) = (uint)(byte)uVar30;
                if ((byte)uVar30 == 1) {
                  uVar31 = uVar27 - 3 & 0xffff;
                  puVar25 = (ushort *)((long)puVar26 + 7);
                  uVar1 = (uint)(*(ushort *)((long)puVar26 + 5) >> 8) |
                          (*(ushort *)((long)puVar26 + 5) & 0xff00ff) << 8;
                  if (uVar31 < uVar1) break;
                  sk_pop_free(*(_STACK **)&param_1->tlsext_status_expected,OCSP_RESPID_free);
                  if (uVar1 == 0) {
                    *(undefined8 *)&param_1->tlsext_status_expected = 0;
                  }
                  else {
                    p_Var14 = sk_new_null();
                    *(_STACK **)&param_1->tlsext_status_expected = p_Var14;
                    if (p_Var14 == (_STACK *)0x0) {
LAB_001efa18:
                      uStack_c = 0x50;
                      goto LAB_001eeea4;
                    }
                    puVar23 = puStack_8;
                    if (uVar1 < 4) break;
                    uVar15 = (uint)(*(ushort *)((long)puVar26 + 7) >> 8) |
                             (*(ushort *)((long)puVar26 + 7) & 0xff00ff) << 8;
                    uVar31 = (uVar27 - 5 & 0xffff) - uVar15;
                    iVar6 = uVar1 - (uVar15 + 2);
                    puVar26 = (ushort *)((long)puVar26 + 9);
                    while( true ) {
                      puStack_8 = puVar26;
                      if (iVar6 < 0) goto LAB_001eee9c;
                      uVar31 = uVar31 & 0xffff;
                      puVar25 = (ushort *)((long)puStack_8 + (ulong)uVar15);
                      a = d2i_OCSP_RESPID((OCSP_RESPID **)0x0,(uchar **)&puStack_8,(ulong)uVar15);
                      puVar23 = puStack_8;
                      if (a == (OCSP_RESPID *)0x0) goto LAB_001eee9c;
                      if (puVar25 != puStack_8) {
                        OCSP_RESPID_free(a);
                        puVar23 = puStack_8;
                        goto LAB_001eee9c;
                      }
                      iVar7 = sk_push(*(_STACK **)&param_1->tlsext_status_expected,a);
                      if (iVar7 == 0) {
                        OCSP_RESPID_free(a);
                        goto LAB_001efa18;
                      }
                      puVar23 = puStack_8;
                      if (iVar6 == 0) break;
                      if (iVar6 < 4) goto LAB_001eee9c;
                      uVar15 = (uint)(*puVar25 >> 8) | (*puVar25 & 0xff00ff) << 8;
                      uVar31 = uVar31 + (-2 - uVar15);
                      iVar6 = iVar6 - (uVar15 + 2);
                      puVar26 = puVar25 + 1;
                    }
                    if (uVar31 < 2) break;
                  }
                  puVar24 = puVar25 + 1;
                  uVar27 = uVar31 - 2 & 0xffff;
                  uVar29 = (ulong)uVar27;
                  uVar31 = (uint)(*puVar25 >> 8) | (*puVar25 & 0xff00ff) << 8;
                  puVar23 = puStack_8;
                  if (uVar27 != uVar31) break;
                  puStack_8 = puVar24;
                  if (uVar27 != 0) {
                    if (&param_1->tlsext_ocsp_ids->stack != (_STACK *)0x0) {
                      sk_pop_free(&param_1->tlsext_ocsp_ids->stack,X509_EXTENSION_free);
                    }
                    pXVar13 = d2i_X509_EXTENSIONS((X509_EXTENSIONS **)0x0,(uchar **)&puStack_8,
                                                  (ulong)uVar31);
                    param_1->tlsext_ocsp_ids = (stack_st_OCSP_RESPID *)pXVar13;
                    puVar23 = puStack_8;
                    if ((pXVar13 == (X509_EXTENSIONS *)0x0) ||
                       (puStack_8 != (ushort *)((long)puVar24 + (ulong)uVar31))) break;
                  }
                }
                else {
                  uVar29 = (ulong)(uVar27 - 1 & 0xffff);
                  *(undefined4 *)((long)&param_1->tlsext_hostname + 4) = 0xffffffff;
                }
              }
              else if (uVar30 == 0xf) {
                if ((char)puVar26[2] == '\x01') {
                  *(uint *)&param_1->srtp_profile = *(uint *)&param_1->srtp_profile | 1;
                }
                else {
                  if ((char)puVar26[2] != '\x02') {
                    uStack_c = 0x2f;
                    goto LAB_001eeea4;
                  }
                  *(uint *)&param_1->srtp_profile = *(uint *)&param_1->srtp_profile | 3;
                }
              }
              else if (uVar30 == 0x3374) {
                if ((param_1->s3->tmp).finish_md_len == 0) {
                  param_1->s3->next_proto_neg_seen = 1;
                }
                else {
LAB_001ef644:
                  if ((((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 3 & 1) != 0) &&
                      (psVar11 = SSL_get_srtp_profiles(param_1),
                      psVar11 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0 && uVar30 == 0xe)) &&
                     (iVar6 = ssl_parse_clienthello_use_srtp_ext(param_1,puVar24,uVar29,&uStack_c),
                     iVar6 != 0)) goto LAB_001eeea4;
                }
              }
              else {
                if ((uVar30 != 0x10) || ((param_1->s3->tmp).finish_md_len != 0)) goto LAB_001ef644;
                if (uVar27 < 2) break;
                uVar27 = uVar27 - 2;
                if (uVar27 != ((uint)(puVar26[2] >> 8) | (puVar26[2] & 0xff00ff) << 8) || uVar27 < 2
                   ) break;
                uVar12 = 0;
                do {
                  uVar31 = (int)uVar12 + 1;
                  uVar15 = (uint)*(byte *)((long)(puVar26 + 3) + uVar12);
                  uVar1 = uVar15 + uVar31;
                  uVar12 = (ulong)uVar1;
                  if ((uVar15 == 0) || (uVar27 < uVar1 || uVar1 < uVar31)) goto LAB_001eee9c;
                } while (uVar1 < uVar27);
                pcVar16 = param_1->cert;
                if (*(void **)(pcVar16 + 0x2d8) != (void *)0x0) {
                  CRYPTO_free(*(void **)(pcVar16 + 0x2d8));
                  pcVar16 = param_1->cert;
                }
                pvVar8 = CRYPTO_malloc(uVar27,"t1_lib.c",0x80e);
                pcVar17 = param_1->cert;
                *(void **)(pcVar16 + 0x2d8) = pvVar8;
                if (*(void **)(pcVar17 + 0x2d8) == (void *)0x0) goto LAB_001ef62c;
                memcpy(*(void **)(pcVar17 + 0x2d8),puVar26 + 3,(ulong)uVar27);
                *(uint *)(param_1->cert + 0x2e0) = uVar27;
              }
              puVar26 = (ushort *)((long)puVar24 + uVar29);
              puVar23 = puStack_8;
              if ((long)param_3 - (long)puVar26 < 4) {
                if (param_3 == puVar26) {
                  *param_2 = param_3;
                  if (!bVar5) goto LAB_001eef90;
                  goto LAB_001eeff0;
                }
                break;
              }
              puVar25 = (ushort *)((long)puVar24 + uVar29);
              puVar24 = puVar26 + 2;
              uVar27 = (uint)(puVar26[1] >> 8) | (puVar26[1] & 0xff00ff) << 8;
              uVar30 = *puVar25 >> 8 | *puVar25 << 8;
            } while ((long)(ulong)(ushort)uVar27 <= (long)param_3 - (long)puVar24);
          }
        }
      }
    }
LAB_001eee9c:
    puStack_8 = puVar23;
    uStack_c = 0x32;
LAB_001eeea4:
    ssl3_send_alert(param_1,2,uStack_c);
    return 0;
  }
LAB_001eef90:
  if ((param_1->tlsext_hb_pending != 0) &&
     (((uint)*(undefined8 *)&param_1->references >> 0x12 & 1) == 0)) {
    uStack_c = 0x28;
    ERR_put_error(0x14,0x140,0x152,"t1_lib.c",0xa0a);
    goto LAB_001eeea4;
  }
LAB_001eeff0:
  p_Var9 = param_1->psk_server_callback;
  puStack_8 = (ushort *)CONCAT44(puStack_8._4_4_,0x70);
  if (((p_Var9 != (_func_3154 *)0x0) &&
      (pcVar20 = *(code **)(p_Var9 + 0x1a0), pcVar20 != (code *)0x0)) ||
     ((p_Var9 = param_1->tls_session_secret_cb_arg, p_Var9 != (_func_3154 *)0x0 &&
      (pcVar20 = *(code **)(p_Var9 + 0x1a0), pcVar20 != (code *)0x0)))) {
    iVar6 = (*pcVar20)(param_1,&puStack_8,*(undefined8 *)(p_Var9 + 0x1a8));
    if (iVar6 == 2) {
      ssl3_send_alert(param_1,2,(ulong)puStack_8 & 0xffffffff);
      ERR_put_error(0x14,0x12e,0xe2,"t1_lib.c",0xa4a);
      return 0;
    }
    if (iVar6 != 3) {
      if (iVar6 == 1) {
        ssl3_send_alert(param_1,1,(ulong)puStack_8 & 0xffffffff);
      }
      goto LAB_001ef030;
    }
  }
  *(undefined4 *)&param_1->tlsext_hostname = 0;
LAB_001ef030:
  custom_ext_init(param_1->cert + 0x2c0);
  if ((((param_1->hit == 0) && (*(long *)(param_1->cert + 0x2c8) != 0)) &&
      (2 < (long)param_3 - (long)puVar22)) &&
     (((long)(ulong)(ushort)(*puVar22 >> 8 | *puVar22 << 8) <= (long)param_3 - (long)(puVar22 + 1)
      && (3 < (long)param_3 - (long)(puVar22 + 1))))) {
    puVar23 = puVar22 + 3;
    uVar27 = (uint)(puVar22[2] >> 8) | (puVar22[2] & 0xff00ff) << 8;
    uVar30 = puVar22[1] >> 8 | puVar22[1] << 8;
    if ((long)(ulong)(ushort)uVar27 <= (long)param_3 - (long)puVar23) {
      do {
        uVar29 = (ulong)uVar27;
        iVar6 = custom_ext_parse(param_1,1,uVar30,puVar23,uVar29,&uStack_c);
        lVar2 = (long)puVar23 + uVar29;
        if (iVar6 < 1) {
          ssl3_send_alert(param_1,2,uStack_c);
          return 0;
        }
        if ((long)param_3 - lVar2 < 4) {
          return 1;
        }
        puVar22 = (ushort *)((long)puVar23 + uVar29);
        puVar23 = (ushort *)(lVar2 + 4);
        uVar27 = (uint)(*(ushort *)(lVar2 + 2) >> 8) | (*(ushort *)(lVar2 + 2) & 0xff00ff) << 8;
        uVar30 = *puVar22 >> 8 | *puVar22 << 8;
      } while ((long)(ulong)(ushort)uVar27 <= (long)param_3 - (long)puVar23);
    }
  }
  return 1;
}

