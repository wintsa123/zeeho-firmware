// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000272ac、FUN_000428e4、SSL_in_init、FUN_00042048、memcpy，使用字符串 "ssl/record/rec_layer_s3.c"，并访问全局量 LAB_00026c3a，根据条件分支处理。
// 名称：FUN_000269a0
// 地址：0x269a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_000269a0(SSL *param_1,int param_2,int *param_3,undefined1 *param_4,undefined1 *param_5,
                 int param_6,undefined4 *param_7)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  BIO *b;
  SSL_CTX *pSVar5;
  int iVar6;
  COMP_CTX **ppCVar7;
  stack_st_X509_NAME *psVar8;
  undefined1 *puVar9;
  SSL_SESSION *c;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  SRTP_PROTECTION_PROFILE *pSVar14;
  cert_st *pcVar15;
  undefined4 uVar16;
  GEN_SESSION_CB pGVar17;
  undefined1 uVar18;
  uint uVar19;
  void *pvVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  SSL_CTX **ppSVar24;
  uint __n;
  undefined1 *__n_00;
  SRTP_PROTECTION_PROFILE *local_4c;
  char acStack_38 [20];

  if (*(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c < 0) {
    uVar4 = false;
    pSVar14 = param_1[3].srtp_profile;
    uVar18 = true;
  }
  else {
    iVar10 = *(int *)param_1->type;
    uVar4 = 0x303 < iVar10 && iVar10 != 0x10000;
    uVar18 = 0x303 >= iVar10 || iVar10 == 0x10000;
    pSVar14 = param_1[3].srtp_profile;
  }
  if ((pSVar14 != (SRTP_PROTECTION_PROFILE *)0x0) || (iVar10 = FUN_000272ac(param_1), iVar10 != 0))
  {
    if ((param_2 == 0x16 || (param_2 == 0 || param_2 == 0x17)) && (param_6 == 0 || param_2 == 0x17))
    {
      if ((param_2 == 0x16) && (pcVar15 = param_1[9].cert, pcVar15 != (cert_st *)0x0)) {
        ppCVar7 = &param_1[9].compress;
        if (param_5 == (undefined1 *)0x0) {
LAB_00026c3a:
          *(undefined1 *)&param_1[9].compress = *(undefined1 *)ppCVar7;
          if ((((cert_st *)0x1 < pcVar15) &&
              (*(undefined1 *)((int)&param_1[9].compress + 1) = *(undefined1 *)((int)ppCVar7 + 1),
              pcVar15 != (cert_st *)0x2)) &&
             (*(undefined1 *)((int)&param_1[9].compress + 2) = *(undefined1 *)((int)ppCVar7 + 2),
             pcVar15 != (cert_st *)0x3)) {
            *(undefined1 *)((int)&param_1[9].compress + 3) = *(undefined1 *)((int)ppCVar7 + 3);
          }
        }
        else {
          param_4 = param_4 + -1;
          puVar21 = param_5 + -0xc;
          do {
            param_4 = param_4 + 1;
            *param_4 = *(undefined1 *)ppCVar7;
            param_5 = (undefined1 *)((int)ppCVar7 + (-0xeeb - (int)param_1));
            pcVar15 = param_1[9].cert + -1;
            param_1[9].cert = pcVar15;
            if ((COMP_CTX **)((int)ppCVar7 + 1) == (COMP_CTX **)(param_1[9].sid_ctx + (int)puVar21))
            {
              ppCVar7 = (COMP_CTX **)(param_1[9].sid_ctx + (int)puVar21);
              if (pcVar15 != (cert_st *)0x0) goto LAB_00026c3a;
              break;
            }
            ppCVar7 = (COMP_CTX **)((int)ppCVar7 + 1);
          } while (pcVar15 != (cert_st *)0x0);
        }
        if (param_3 != (int *)0x0) {
          *param_3 = 0x16;
        }
        *param_7 = param_5;
        return 1;
      }
      iVar10 = FUN_000428e4(param_1);
      if ((iVar10 == 0) && (iVar10 = SSL_in_init(param_1), iVar10 != 0)) {
        uVar22 = (*(code *)param_1->rwstate)(param_1);
        if ((int)uVar22 < 0) {
          return uVar22;
        }
        if (uVar22 == 0) {
          return 0xffffffff;
        }
      }
      uVar22 = *(uint *)&param_1[3].next_proto_negotiated_len;
      local_4c = (SRTP_PROTECTION_PROFILE *)0x0;
LAB_00026a48:
      param_1->bbio = (BIO *)0x1;
      if (uVar22 == 0) goto LAB_00026a6c;
      do {
        ppSVar24 = &param_1[5].ctx;
        uVar19 = 0;
        do {
          if (ppSVar24[8] == (SSL_CTX *)0x0) {
            iVar10 = (int)ppSVar24[1];
            if (iVar10 == 0x15) {
              if (*(int *)(param_1->mac_flags + 0xdc) != 0) goto LAB_00026b78;
            }
            else {
              if (ppSVar24[2] != (SSL_CTX *)0x0) {
                param_1[9].generate_session_id = (GEN_SESSION_CB)0x0;
              }
              if ((*(int *)(param_1->mac_flags + 0xdc) != 0) && (iVar10 != 0x16)) {
LAB_00026b78:
                uVar11 = 0x543;
                uVar16 = 0x91;
                goto LAB_00026df8;
              }
            }
            if ((param_1->new_session & 2U) != 0) {
              ppSVar24[2] = (SSL_CTX *)0x0;
              param_1->bbio = (BIO *)0x1;
              return 0;
            }
            uVar3 = 0;
            if (iVar10 == param_2) {
              uVar3 = iVar10 == 0x17;
              iVar10 = SSL_in_init(param_1);
              if (iVar10 != 0 && (bool)uVar3) {
                if (param_1[2].cert == (cert_st *)0x0) {
                  uVar11 = 0x561;
                  uVar16 = 100;
                  goto LAB_00026df8;
                }
                uVar3 = 1;
              }
              else if ((param_2 == 0x16) && (ppSVar24[1] == (SSL_CTX *)0x14)) goto LAB_00026d4e;
LAB_00026d70:
              if (param_3 != (int *)0x0) {
                iVar10 = (int)ppSVar24[1];
LAB_00026d78:
                *param_3 = iVar10;
              }
              if (param_5 == (undefined1 *)0x0) {
                if (ppSVar24[2] == (SSL_CTX *)0x0) {
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  return 0;
                }
                return 0;
              }
              if (param_6 == 0) {
                puVar12 = (undefined1 *)ppSVar24[2];
                puVar9 = (undefined1 *)ppSVar24[4];
                puVar21 = (undefined1 *)0x0;
                puVar23 = param_4;
                goto LAB_00026e32;
              }
              puVar21 = (undefined1 *)0x0;
              puVar23 = param_4;
              goto LAB_00026dbc;
            }
            if ((iVar10 == 0x14) && ((bool)((param_3 != (int *)0x0 && param_2 == 0x16) & uVar18))) {
              SSL_in_init(param_1);
              iVar10 = (int)ppSVar24[1];
              if (iVar10 == 0x14) {
LAB_00026d4e:
                if (param_1[9].cert != (cert_st *)0x0) {
                  uVar11 = 0x569;
                  uVar16 = 0x85;
                  goto LAB_00026df8;
                }
                goto LAB_00026d70;
              }
              goto LAB_00026d78;
            }
            if (*ppSVar24 == (SSL_CTX *)0x2) {
              uVar11 = 0x5b6;
              goto LAB_00026a8c;
            }
            iVar6 = *(int *)param_1->type;
            if (iVar6 == 0x10000) {
              if (iVar10 != 0x15 || param_1->in_handshake != 0) {
                param_1->version = (int)*ppSVar24;
                FUN_00042048(param_1,10,0x94,0xf4,"ssl/record/rec_layer_s3.c",0x5c4);
                return 0xffffffff;
              }
            }
            else if (iVar10 != 0x15) {
              if (param_1->new_session << 0x1f < 0) {
                if (iVar10 != 0x16) {
                  ppSVar24[2] = (SSL_CTX *)0x0;
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  FUN_00042048(param_1,0xffffffff,0x94,0x123,"ssl/record/rec_layer_s3.c",0x647);
                  return 0xffffffff;
                }
                uVar19 = (*(uint *)(((int *)param_1->type)[0x19] + 0x30) & 0xf) >> 3;
                if (iVar6 < 0x304) {
                  uVar19 = 1;
                }
                if (uVar19 != 0) {
                  iVar10 = param_1[3].server;
                  ppSVar24[2] = (SSL_CTX *)0x0;
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  if (-1 < iVar10 << 0x1d) goto LAB_00026f62;
                  goto LAB_00026a48;
                }
LAB_00027012:
                uVar22 = 4 - (int)param_1[9].cert;
                if (ppSVar24[2] <= uVar22) {
                  uVar22 = (uint)ppSVar24[2];
                }
                memcpy(param_1[9].cert + (int)&param_1[9].compress,
                       (void *)((int)&(((stack_st_X509_NAME *)ppSVar24[5])->stack).num +
                               (int)ppSVar24[4]),uVar22);
                ppSVar24[4] = (SSL_CTX *)((int)ppSVar24[4] + uVar22);
                ppSVar24[2] = (SSL_CTX *)((int)ppSVar24[2] - uVar22);
                pcVar15 = param_1[9].cert + uVar22;
                param_1[9].cert = pcVar15;
                if (ppSVar24[2] == (SSL_CTX *)0x0) {
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  pcVar15 = param_1[9].cert;
                }
                if (pcVar15 < (cert_st *)0x4) goto LAB_00026e1a;
                iVar10 = (int)ppSVar24[1];
              }
              else if (iVar10 == 0x16) goto LAB_00027012;
              if (iVar10 == 0x14) {
                uVar11 = 0x66a;
                uVar16 = 0x85;
                goto LAB_00026df8;
              }
              if ((cert_st *)0x3 < param_1[9].cert) {
                iVar10 = FUN_000428e4(param_1);
                if (iVar10 == 0) {
                  pvVar20 = param_1->msg_callback_arg;
                  FUN_000428e0(param_1,1);
                  uVar22 = (*(code *)param_1->rwstate)(param_1);
                  if ((int)uVar22 < 0) {
                    return uVar22;
                  }
                  if (uVar22 == 0 || pvVar20 == (void *)0xb) {
                    return 0xffffffff;
                  }
                  if ((-1 < param_1[3].server << 0x1d) && (param_1[3].renegotiate == 0)) {
LAB_00026f62:
                    param_1->bbio = (BIO *)0x3;
                    b = SSL_get_rbio(param_1);
                    BIO_clear_flags(b,0xf);
                    BIO_set_flags(b,9);
                    return 0xffffffff;
                  }
                  goto LAB_00026e1a;
                }
                iVar10 = (int)ppSVar24[1];
              }
              if (iVar10 < 0x17) {
                if (0x13 < iVar10) {
                  uVar11 = 0x6b2;
                  uVar16 = 0x44;
                  goto LAB_00026df8;
                }
LAB_00026b1c:
                uVar11 = 0x6a7;
              }
              else {
                if (iVar10 != 0x17) goto LAB_00026b1c;
                iVar10 = FUN_000429c8(param_1);
                if (iVar10 != 0) {
                  *(undefined4 *)(param_1->mac_flags + 0xfc) = 2;
                  return 0xffffffff;
                }
                iVar10 = FUN_000428f8(param_1);
                if (iVar10 != 0) {
                  iVar10 = FUN_000274ec(param_1,ppSVar24[2],0x68,0);
                  if (iVar10 == 0) {
                    return 0xffffffff;
                  }
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  goto LAB_00026e1a;
                }
                uVar11 = 0x6d2;
              }
              uVar16 = 0xf5;
              goto LAB_00026df8;
            }
            if ((int)ppSVar24[2] - 2U < 0x7ffffffe) {
              iVar10 = (int)ppSVar24[4];
              psVar8 = (stack_st_X509_NAME *)ppSVar24[5];
              iVar6 = (int)&(psVar8->stack).num + iVar10;
              uVar2 = *(ushort *)((int)&(psVar8->stack).num + iVar10);
              uVar22 = (uint)*(byte *)(iVar6 + 1);
              if (ppSVar24[2] == (SSL_CTX *)0x2) {
                cVar1 = *(char *)((int)&(psVar8->stack).num + iVar10);
                if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
                  (*(code *)param_1->read_hash)
                            (0,param_1->version,0x15,iVar6,2,param_1,param_1->expand);
                }
                pSVar14 = param_1[2].srtp_profile;
                if (((param_1[2].srtp_profile != (SRTP_PROTECTION_PROFILE *)0x0) ||
                    (pSVar14 = (SRTP_PROTECTION_PROFILE *)param_1[3].method[1].ssl_renegotiate_check
                    , pSVar14 != (SRTP_PROTECTION_PROFILE *)0x0)) ||
                   (pSVar14 = local_4c, local_4c != (SRTP_PROTECTION_PROFILE *)0x0)) {
                  (*(code *)pSVar14)(param_1,0x4004,uVar2 << 8 | uVar2 >> 8);
                  local_4c = pSVar14;
                }
                if (cVar1 == '\x01') {
                  pGVar17 = param_1[9].generate_session_id;
                  *(uint *)(param_1->mac_flags + 0xe0) = uVar22;
                  ppSVar24[8] = (SSL_CTX *)0x1;
                  param_1[9].generate_session_id = pGVar17 + 1;
                  if (pGVar17 + 1 == (GEN_SESSION_CB)&DAT_00000005) {
LAB_00027108:
                    uVar11 = 0x5f2;
                    uVar16 = 0x199;
                    goto LAB_00026df8;
                  }
                  if (!(bool)uVar4) {
                    if (uVar22 == 0) goto LAB_00026d1a;
                    if (uVar22 == 100) {
LAB_00026ff2:
                      FUN_00042048(param_1,0x28,0x94,0x153,"ssl/record/rec_layer_s3.c",0x618);
                      return 0xffffffff;
                    }
                    goto LAB_00026e1a;
                  }
                  if (uVar22 == 0x5a) goto LAB_00026e1a;
                }
                else {
                  if (!(bool)uVar4) {
                    if (uVar22 == 0) {
                      if (cVar1 != '\x02') goto LAB_000270ce;
                    }
                    else if (cVar1 != '\x02') {
                      if (uVar22 == 100) goto LAB_00026ff2;
LAB_000270ce:
                      FUN_00042048(param_1,0x2f,0x94,0xf6,"ssl/record/rec_layer_s3.c",0x620);
                      return 0xffffffff;
                    }
                    goto LAB_00026f8c;
                  }
                  if (uVar22 == 0x5a) {
                    pGVar17 = param_1[9].generate_session_id;
                    *(undefined4 *)(param_1->mac_flags + 0xe0) = 0x5a;
                    ppSVar24[8] = (SSL_CTX *)0x1;
                    param_1[9].generate_session_id = pGVar17 + 1;
                    if (pGVar17 + 1 == (GEN_SESSION_CB)&DAT_00000005) goto LAB_00027108;
                    goto LAB_00026e1a;
                  }
                }
                if (uVar22 == 0) {
LAB_00026d1a:
                  param_1->new_session = param_1->new_session | 2;
                  return 0;
                }
LAB_00026f8c:
                param_1->bbio = (BIO *)0x1;
                *(uint *)(param_1->mac_flags + 0xe4) = uVar22;
                FUN_00042048(param_1,0xffffffff,0x94,uVar22 + 1000,"ssl/record/rec_layer_s3.c",0x607
                            );
                BIO_snprintf(acStack_38,0x10,"%d",uVar22);
                ERR_add_error_data(2,"SSL alert number ",acStack_38);
                c = (SSL_SESSION *)param_1[2].tlsext_ticket_expected;
                pSVar5 = (SSL_CTX *)param_1[3].references;
                param_1->new_session = param_1->new_session | 2;
                ppSVar24[8] = (SSL_CTX *)0x1;
                SSL_CTX_remove_session(pSVar5,c);
                return 0;
              }
            }
            uVar11 = 0x5d8;
            uVar16 = 0xcd;
LAB_00026df8:
            FUN_00042048(param_1,10,0x94,uVar16,"ssl/record/rec_layer_s3.c",uVar11);
            return 0xffffffff;
          }
          uVar19 = uVar19 + 1;
          ppSVar24 = ppSVar24 + 0xc;
        } while (uVar22 != uVar19);
        *(undefined4 *)&param_1[3].next_proto_negotiated_len = 0;
LAB_00026a6c:
        uVar22 = FUN_00028b38(param_1);
        if ((int)uVar22 < 1) {
          return uVar22;
        }
        uVar22 = *(uint *)&param_1[3].next_proto_negotiated_len;
      } while (uVar22 != 0);
      uVar11 = 0x525;
      goto LAB_00026a8c;
    }
    uVar11 = 0x4e1;
LAB_00026a8c:
    FUN_00042048(param_1,0x50,0x94,0x44,"ssl/record/rec_layer_s3.c",uVar11);
  }
  return 0xffffffff;
  while( true ) {
    puVar21 = puVar21 + __n;
    uVar13 = uVar3;
    if (param_5 <= puVar21) {
      uVar13 = 0;
    }
    if (uVar22 <= uVar19) {
      uVar13 = 0;
    }
    puVar23 = param_4;
    if (!(bool)uVar13) break;
LAB_00026dbc:
    __n = (int)param_5 - (int)puVar21;
    if (ppSVar24[2] <= (uint)((int)param_5 - (int)puVar21)) {
      __n = (uint)ppSVar24[2];
    }
    param_4 = puVar23 + __n;
    memcpy(puVar23,(void *)((int)&(((stack_st_X509_NAME *)ppSVar24[5])->stack).num +
                           (int)ppSVar24[4]),__n);
    if (ppSVar24[2] == (SSL_CTX *)0x0) {
      ppSVar24[8] = (SSL_CTX *)0x1;
LAB_00026d9a:
      uVar19 = uVar19 + 1;
      ppSVar24 = ppSVar24 + 0xc;
    }
    else if (ppSVar24[2] == (SSL_CTX *)__n) goto LAB_00026d9a;
  }
  goto LAB_00026e14;
  while( true ) {
    uVar13 = uVar3;
    if (param_5 <= puVar21) {
      uVar13 = 0;
    }
    if (uVar22 <= uVar19) {
      uVar13 = 0;
    }
    if (!(bool)uVar13) break;
LAB_00026e32:
    __n_00 = param_5 + -(int)puVar21;
    if (puVar12 <= param_5 + -(int)puVar21) {
      __n_00 = puVar12;
    }
    param_4 = puVar23 + (int)__n_00;
    puVar21 = puVar21 + (int)__n_00;
    memcpy(puVar23,(undefined1 *)
                   ((int)&(((stack_st_X509_NAME *)ppSVar24[5])->stack).num + (int)puVar9),
           (size_t)__n_00);
    puVar12 = (undefined1 *)((int)ppSVar24[2] - (int)__n_00);
    ppSVar24[2] = (SSL_CTX *)puVar12;
    puVar9 = __n_00 + (int)ppSVar24[4];
    ppSVar24[4] = (SSL_CTX *)puVar9;
    puVar23 = param_4;
    if (puVar12 == (undefined1 *)0x0) {
      uVar19 = uVar19 + 1;
      uVar13 = uVar3;
      if (param_5 <= puVar21) {
        uVar13 = 0;
      }
      if (uVar22 <= uVar19) {
        uVar13 = 0;
      }
      param_1[3].next_proto_negotiated = (uchar *)0xf0;
      ppSVar24[4] = (SSL_CTX *)0x0;
      ppSVar24[8] = (SSL_CTX *)0x1;
      if (!(bool)uVar13) break;
      puVar12 = (undefined1 *)ppSVar24[0xe];
      puVar9 = (undefined1 *)ppSVar24[0x10];
      ppSVar24 = ppSVar24 + 0xc;
      goto LAB_00026e32;
    }
  }
LAB_00026e14:
  if (puVar21 != (undefined1 *)0x0) {
    if (((param_6 == 0 && uVar22 == uVar19) && (param_1[3].server << 0x1b < 0)) &&
       (param_1[3].renegotiate == 0)) {
      FUN_00027464(param_1);
    }
    *param_7 = puVar21;
    return 1;
  }
LAB_00026e1a:
  uVar22 = *(uint *)&param_1[3].next_proto_negotiated_len;
  goto LAB_00026a48;
}
