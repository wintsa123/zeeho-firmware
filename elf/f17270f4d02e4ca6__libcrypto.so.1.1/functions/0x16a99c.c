// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_parse_list、OPENSSL_sk_num、ERR_put_error、OPENSSL_sk_new_reserve、OPENSSL_sk_value，使用字符串 "crypto/x509v3/v3_cpols.c"，并访问全局量 LAB_0016ab4c，根据条件分支处理。
// 名称：FUN_0016a99c
// 地址：0x16a99c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0016a99c(undefined4 param_1,X509V3_CTX *param_2,char *param_3)

{
  bool bVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;
  int iVar4;
  ASN1_OBJECT *pAVar5;
  POLICYINFO *a;
  undefined4 *puVar6;
  int iVar7;
  stack_st_CONF_VALUE *section;
  int iVar8;
  POLICYQUALINFO *pPVar9;
  ASN1_IA5STRING *str;
  size_t sVar10;
  stack_st_CONF_VALUE *section_00;
  USERNOTICE *pUVar11;
  int iVar12;
  stack_st_CONF_VALUE *psVar13;
  ASN1_INTEGER *a_00;
  int iVar14;
  stack_st_POLICYQUALINFO *psVar15;
  ASN1_STRING *str_00;
  char *pcVar16;
  char *__s;
  stack_st_ASN1_INTEGER *psVar17;
  NOTICEREF *pNVar18;
  int local_6c;

  psVar2 = X509V3_parse_list(param_3);
  iVar3 = OPENSSL_sk_num();
  if (psVar2 == (stack_st_CONF_VALUE *)0x0) {
    ERR_put_error(0x22,0x82,0x22,"crypto/x509v3/v3_cpols.c",0x65);
  }
  else {
    iVar4 = OPENSSL_sk_new_reserve(0,iVar3);
    if (iVar4 != 0) {
      if (0 < iVar3) {
        bVar1 = false;
        local_6c = 0;
        do {
          puVar6 = (undefined4 *)OPENSSL_sk_value(psVar2,local_6c);
          if ((puVar6[2] != 0) || (pcVar16 = (char *)puVar6[1], pcVar16 == (char *)0x0)) {
            ERR_put_error(0x22,0x82,0x86,"crypto/x509v3/v3_cpols.c",0x74);
            ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
            goto LAB_0016ab4c;
          }
          iVar7 = strcmp(pcVar16,"ia5org");
          if (iVar7 != 0) {
            if (*pcVar16 == '@') {
              section = X509V3_get_section(param_2,pcVar16 + 1);
              if (section == (stack_st_CONF_VALUE *)0x0) {
                ERR_put_error(0x22,0x82,0x87,"crypto/x509v3/v3_cpols.c",0x81);
                ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
              }
              else {
                a = POLICYINFO_new();
                if (a == (POLICYINFO *)0x0) {
LAB_0016ab2a:
                  ERR_put_error(0x22,0x83,0x41,"crypto/x509v3/v3_cpols.c",0xf3);
                }
                else {
                  for (iVar7 = 0; iVar8 = OPENSSL_sk_num(section), iVar7 < iVar8; iVar7 = iVar7 + 1)
                  {
                    puVar6 = (undefined4 *)OPENSSL_sk_value(section,iVar7);
                    pcVar16 = (char *)puVar6[1];
                    iVar8 = strcmp(pcVar16,"policyIdentifier");
                    if (iVar8 == 0) {
                      pAVar5 = OBJ_txt2obj((char *)puVar6[2],0);
                      if (pAVar5 == (ASN1_OBJECT *)0x0) {
                        ERR_put_error(0x22,0x83,0x6e,"crypto/x509v3/v3_cpols.c",0xb6);
                        ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",
                                           puVar6[2]);
                        goto LAB_0016ab3e;
                      }
                      a->policyid = pAVar5;
                    }
                    else {
                      iVar8 = FUN_00170ba8(pcVar16,&DAT_001b3b2c);
                      if (iVar8 != 0) {
                        iVar8 = FUN_00170ba8(puVar6[1],"userNotice");
                        if (iVar8 == 0) {
                          if (*(char *)puVar6[2] == '@') {
                            section_00 = X509V3_get_section(param_2,(char *)puVar6[2] + 1);
                            if (section_00 == (stack_st_CONF_VALUE *)0x0) {
                              ERR_put_error(0x22,0x83,0x87,"crypto/x509v3/v3_cpols.c",0xd7);
                              ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",
                                                 puVar6[2]);
                            }
                            else {
                              pPVar9 = POLICYQUALINFO_new();
                              if (pPVar9 == (POLICYQUALINFO *)0x0) {
LAB_0016ad00:
                                ERR_put_error(0x22,0x84,0x41,"crypto/x509v3/v3_cpols.c",0x16e);
                              }
                              else {
                                pAVar5 = OBJ_nid2obj(0xa5);
                                pPVar9->pqualid = pAVar5;
                                if (pAVar5 == (ASN1_OBJECT *)0x0) {
                                  ERR_put_error(0x22,0x84,0x44,"crypto/x509v3/v3_cpols.c",0x128);
                                }
                                else {
                                  pUVar11 = USERNOTICE_new();
                                  if (pUVar11 == (USERNOTICE *)0x0) goto LAB_0016ad00;
                                  (pPVar9->d).usernotice = pUVar11;
                                  for (iVar8 = 0; iVar12 = OPENSSL_sk_num(section_00),
                                      iVar8 < iVar12; iVar8 = iVar8 + 1) {
                                    puVar6 = (undefined4 *)OPENSSL_sk_value(section_00,iVar8);
                                    pcVar16 = (char *)puVar6[1];
                                    __s = (char *)puVar6[2];
                                    iVar12 = strcmp(pcVar16,"explicitText");
                                    if (iVar12 == 0) {
                                      pcVar16 = strchr(__s,0x3a);
                                      if ((pcVar16 != (char *)0x0) &&
                                         (iVar12 = (int)pcVar16 - (int)__s, iVar12 != -1)) {
                                        if (iVar12 == 4) {
                                          iVar12 = strncmp(__s,"UTF8",4);
                                          if (iVar12 == 0) {
                                            iVar14 = 5;
                                            iVar12 = 0xc;
                                            goto LAB_0016ade4;
                                          }
                                        }
                                        else if (iVar12 == 10) {
                                          iVar12 = strncmp(__s,"UTF8String",10);
                                          if (iVar12 == 0) {
                                            iVar14 = 0xb;
                                            iVar12 = 0xc;
                                            goto LAB_0016ade4;
                                          }
                                        }
                                        else if (iVar12 == 3) {
                                          if (((*__s == 'B') && (__s[1] == 'M')) && (__s[2] == 'P'))
                                          {
                                            iVar14 = 4;
                                            iVar12 = 0x1e;
                                            goto LAB_0016ade4;
                                          }
                                        }
                                        else if (iVar12 == 9) {
                                          iVar12 = strncmp(__s,"BMPSTRING",9);
                                          if (iVar12 == 0) {
                                            iVar14 = 10;
                                            iVar12 = 0x1e;
                                            goto LAB_0016ade4;
                                          }
                                        }
                                        else if (iVar12 == 7) {
                                          iVar12 = strncmp(__s,"VISIBLE",7);
                                          if (iVar12 == 0) {
                                            iVar14 = 8;
                                            iVar12 = 0x1a;
LAB_0016ade4:
                                            str_00 = ASN1_STRING_type_new(iVar12);
                                            pUVar11->exptext = str_00;
                                            if (str_00 != (ASN1_STRING *)0x0) {
                                              __s = __s + iVar14;
                                              goto LAB_0016abee;
                                            }
                                            goto LAB_0016ad00;
                                          }
                                        }
                                        else if ((iVar12 == 0xd) &&
                                                (iVar12 = strncmp(__s,"VISIBLESTRING",0xd),
                                                iVar12 == 0)) {
                                          iVar14 = 0xe;
                                          iVar12 = 0x1a;
                                          goto LAB_0016ade4;
                                        }
                                      }
                                      str_00 = ASN1_STRING_type_new(0x1a);
                                      pUVar11->exptext = str_00;
                                      if (str_00 == (ASN1_STRING *)0x0) goto LAB_0016ad00;
LAB_0016abee:
                                      sVar10 = strlen(__s);
                                      iVar12 = ASN1_STRING_set(str_00,__s,sVar10);
                                      if (iVar12 == 0) goto LAB_0016ad00;
                                    }
                                    else {
                                      iVar12 = strcmp(pcVar16,"organization");
                                      if (iVar12 == 0) {
                                        pNVar18 = pUVar11->noticeref;
                                        if (pNVar18 == (NOTICEREF *)0x0) {
                                          pNVar18 = NOTICEREF_new();
                                          if (pNVar18 == (NOTICEREF *)0x0) goto LAB_0016ad00;
                                          __s = (char *)puVar6[2];
                                          pUVar11->noticeref = pNVar18;
                                        }
                                        str_00 = pNVar18->organization;
                                        if (bVar1) {
                                          str_00->type = 0x16;
                                        }
                                        else {
                                          str_00->type = 0x1a;
                                        }
                                        goto LAB_0016abee;
                                      }
                                      iVar12 = strcmp(pcVar16,"noticeNumbers");
                                      if (iVar12 != 0) {
                                        ERR_put_error(0x22,0x84,0x8a,"crypto/x509v3/v3_cpols.c",
                                                      0x15e);
                                        ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],
                                                           ",value:",puVar6[2]);
                                        goto LAB_0016ad16;
                                      }
                                      pNVar18 = pUVar11->noticeref;
                                      if (pNVar18 == (NOTICEREF *)0x0) {
                                        pNVar18 = NOTICEREF_new();
                                        if (pNVar18 == (NOTICEREF *)0x0) goto LAB_0016ad00;
                                        pcVar16 = (char *)puVar6[2];
                                        pUVar11->noticeref = pNVar18;
                                        psVar13 = X509V3_parse_list(pcVar16);
                                        if (psVar13 != (stack_st_CONF_VALUE *)0x0)
                                        goto LAB_0016ac60;
LAB_0016ad8a:
                                        ERR_put_error(0x22,0x84,0x8d,"crypto/x509v3/v3_cpols.c",
                                                      0x154);
                                        ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],
                                                           ",value:",puVar6[2]);
                                        OPENSSL_sk_pop_free(psVar13,X509V3_conf_free + 1);
                                        goto LAB_0016ad16;
                                      }
                                      psVar13 = X509V3_parse_list(__s);
                                      if (psVar13 == (stack_st_CONF_VALUE *)0x0) goto LAB_0016ad8a;
LAB_0016ac60:
                                      iVar12 = OPENSSL_sk_num();
                                      if (iVar12 == 0) goto LAB_0016ad8a;
                                      psVar17 = pNVar18->noticenos;
                                      iVar12 = 0;
LAB_0016ac90:
                                      iVar14 = OPENSSL_sk_num(psVar13);
                                      if (iVar12 < iVar14) {
                                        iVar14 = OPENSSL_sk_value(psVar13,iVar12);
                                        a_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,
                                                                *(char **)(iVar14 + 4));
                                        if (a_00 != (ASN1_INTEGER *)0x0) goto code_r0x0016ac88;
                                        iVar7 = 0x17f;
                                        iVar3 = 0x8c;
                                        goto LAB_0016ad3e;
                                      }
                                      OPENSSL_sk_pop_free(psVar13,X509V3_conf_free + 1);
                                    }
                                  }
                                  pNVar18 = pUVar11->noticeref;
                                  if ((pNVar18 == (NOTICEREF *)0x0) ||
                                     ((pNVar18->noticenos != (stack_st_ASN1_INTEGER *)0x0 &&
                                      (pNVar18->organization != (ASN1_STRING *)0x0)))) {
                                    X509V3_section_free(param_2,section_00);
                                    psVar15 = a->qualifiers;
                                    if (psVar15 == (stack_st_POLICYQUALINFO *)0x0) {
                                      psVar15 = (stack_st_POLICYQUALINFO *)OPENSSL_sk_new_null();
                                      a->qualifiers = psVar15;
                                    }
                                    iVar8 = OPENSSL_sk_push(psVar15,pPVar9);
                                    if (iVar8 != 0) goto LAB_0016aaaa;
                                    goto LAB_0016ab2a;
                                  }
                                  ERR_put_error(0x22,0x84,0x8e,"crypto/x509v3/v3_cpols.c",0x166);
                                }
                              }
LAB_0016ad16:
                              POLICYQUALINFO_free(pPVar9);
                              X509V3_section_free(param_2,section_00);
                            }
                          }
                          else {
                            ERR_put_error(0x22,0x83,0x89,"crypto/x509v3/v3_cpols.c",0xd0);
                            ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",
                                               puVar6[2]);
                          }
                        }
                        else {
                          ERR_put_error(0x22,0x83,0x8a,"crypto/x509v3/v3_cpols.c",0xe5);
                          ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",
                                             puVar6[2]);
                        }
                        goto LAB_0016ab3e;
                      }
                      if (a->qualifiers == (stack_st_POLICYQUALINFO *)0x0) {
                        psVar15 = (stack_st_POLICYQUALINFO *)OPENSSL_sk_new_null();
                        a->qualifiers = psVar15;
                      }
                      pPVar9 = POLICYQUALINFO_new();
                      if ((pPVar9 == (POLICYQUALINFO *)0x0) ||
                         (iVar8 = OPENSSL_sk_push(a->qualifiers,pPVar9), iVar8 == 0))
                      goto LAB_0016ab2a;
                      pAVar5 = OBJ_nid2obj(0xa4);
                      pPVar9->pqualid = pAVar5;
                      if (pAVar5 == (ASN1_OBJECT *)0x0) {
                        ERR_put_error(0x22,0x83,0x44,"crypto/x509v3/v3_cpols.c",0xc5);
                        goto LAB_0016ab3e;
                      }
                      str = ASN1_IA5STRING_new();
                      (pPVar9->d).cpsuri = str;
                      if (str == (ASN1_IA5STRING *)0x0) goto LAB_0016ab2a;
                      pcVar16 = (char *)puVar6[2];
                      sVar10 = strlen(pcVar16);
                      iVar8 = ASN1_STRING_set(str,pcVar16,sVar10);
                      if (iVar8 == 0) goto LAB_0016ab2a;
                    }
LAB_0016aaaa:
                  }
                  if (a->policyid != (ASN1_OBJECT *)0x0) {
                    X509V3_section_free(param_2,section);
                    iVar7 = OPENSSL_sk_push(iVar4,a);
                    if (iVar7 == 0) goto LAB_0016aee6;
                    goto LAB_0016aa2e;
                  }
                  ERR_put_error(0x22,0x83,0x8b,"crypto/x509v3/v3_cpols.c",0xec);
                }
LAB_0016ab3e:
                POLICYINFO_free(a);
                X509V3_section_free(param_2,section);
              }
            }
            else {
              pAVar5 = OBJ_txt2obj(pcVar16,0);
              if (pAVar5 == (ASN1_OBJECT *)0x0) {
                ERR_put_error(0x22,0x82,0x6e,"crypto/x509v3/v3_cpols.c",0x8c);
                ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
              }
              else {
                a = POLICYINFO_new();
                if (a == (POLICYINFO *)0x0) {
                  ASN1_OBJECT_free(pAVar5);
                  iVar3 = 0x94;
                }
                else {
                  a->policyid = pAVar5;
                  iVar7 = OPENSSL_sk_push(iVar4,a);
                  if (iVar7 != 0) goto LAB_0016aa2e;
LAB_0016aee6:
                  POLICYINFO_free(a);
                  iVar3 = 0x9b;
                }
                ERR_put_error(0x22,0x82,0x41,"crypto/x509v3/v3_cpols.c",iVar3);
              }
            }
            goto LAB_0016ab4c;
          }
          bVar1 = true;
LAB_0016aa2e:
          local_6c = local_6c + 1;
        } while (local_6c != iVar3);
      }
      OPENSSL_sk_pop_free(psVar2,X509V3_conf_free + 1);
      return iVar4;
    }
    ERR_put_error(0x22,0x82,0x41,"crypto/x509v3/v3_cpols.c",0x6b);
LAB_0016ab4c:
    OPENSSL_sk_pop_free(psVar2,X509V3_conf_free + 1);
    OPENSSL_sk_pop_free(iVar4,POLICYINFO_free + 1);
  }
  return 0;
code_r0x0016ac88:
  iVar14 = OPENSSL_sk_push(psVar17,a_00);
  iVar12 = iVar12 + 1;
  if (iVar14 == 0) {
    ASN1_INTEGER_free(a_00);
    iVar3 = 0x41;
    iVar7 = 0x189;
LAB_0016ad3e:
    ERR_put_error(0x22,0x85,iVar3,"crypto/x509v3/v3_cpols.c",iVar7);
    OPENSSL_sk_pop_free(psVar13,X509V3_conf_free + 1);
    goto LAB_0016ad16;
  }
  goto LAB_0016ac90;
}
