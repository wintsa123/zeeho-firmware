// 功能：功能未能确认；可见对 X509V3_parse_list、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00288b28
// address: 0x288b28
// body: available
// range: 0x288b28-0x2893f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00288b28(undefined8 param_1,X509V3_CTX *param_2,char *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  stack_st_CONF_VALUE *psVar8;
  long lVar9;
  undefined8 *puVar10;
  stack_st_CONF_VALUE *section;
  POLICYINFO *a;
  ASN1_OBJECT *pAVar11;
  stack_st_POLICYQUALINFO *psVar12;
  POLICYQUALINFO *pPVar13;
  ASN1_IA5STRING *str;
  size_t sVar14;
  stack_st_CONF_VALUE *section_00;
  USERNOTICE *pUVar15;
  NOTICEREF *pNVar16;
  char *pcVar17;
  ASN1_STRING *str_00;
  stack_st_CONF_VALUE *psVar18;
  stack_st_ASN1_INTEGER *psVar19;
  long lVar20;
  ASN1_INTEGER *a_00;
  POLICYINFO *a_01;
  char *pcVar21;
  int local_8;
  int local_4;
  
  psVar8 = X509V3_parse_list(param_3);
  iVar3 = OPENSSL_sk_num();
  if (psVar8 == (stack_st_CONF_VALUE *)0x0) {
    ERR_put_error(0x22,0x82,0x22,"crypto/x509v3/v3_cpols.c",0x65);
  }
  else {
    lVar9 = OPENSSL_sk_new_reserve(0,iVar3);
    if (lVar9 != 0) {
      bVar1 = false;
      local_4 = 0;
      do {
        if (iVar3 <= local_4) {
          OPENSSL_sk_pop_free(psVar8,X509V3_conf_free);
          return lVar9;
        }
        puVar10 = (undefined8 *)OPENSSL_sk_value(psVar8,local_4);
        if ((puVar10[2] != 0) || (pcVar21 = (char *)puVar10[1], pcVar21 == (char *)0x0)) {
          iVar4 = 0x75;
          iVar3 = 0x86;
          goto LAB_00288be8;
        }
        iVar4 = strcmp(pcVar21,"ia5org");
        if (iVar4 == 0) {
          bVar1 = true;
        }
        else {
          if (*pcVar21 == '@') {
            section = X509V3_get_section(param_2,pcVar21 + 1);
            if (section == (stack_st_CONF_VALUE *)0x0) {
              iVar4 = 0x81;
              iVar3 = 0x87;
              goto LAB_00288be8;
            }
            a = POLICYINFO_new();
            if (a == (POLICYINFO *)0x0) {
LAB_00288e20:
              iVar5 = 0xf3;
              iVar4 = 0x41;
LAB_00288de0:
              ERR_put_error(0x22,0x83,iVar4,"crypto/x509v3/v3_cpols.c",iVar5);
LAB_00288d2c:
              a_01 = (POLICYINFO *)0x0;
              POLICYINFO_free(a);
            }
            else {
              for (local_8 = 0; iVar4 = OPENSSL_sk_num(section), local_8 < iVar4;
                  local_8 = local_8 + 1) {
                puVar10 = (undefined8 *)OPENSSL_sk_value(section,local_8);
                pcVar21 = (char *)puVar10[1];
                iVar4 = strcmp(pcVar21,"policyIdentifier");
                if (iVar4 == 0) {
                  pAVar11 = OBJ_txt2obj((char *)puVar10[2],0);
                  if (pAVar11 == (ASN1_OBJECT *)0x0) {
                    iVar5 = 0xb7;
                    iVar4 = 0x6e;
                    goto LAB_00288cf8;
                  }
                  a->policyid = pAVar11;
                }
                else {
                  iVar4 = FUN_0029019c(pcVar21,"CPS");
                  if (iVar4 != 0) {
                    iVar4 = FUN_0029019c(puVar10[1],"userNotice");
                    if (iVar4 == 0) {
                      if (*(char *)puVar10[2] == '@') {
                        section_00 = X509V3_get_section(param_2,(char *)puVar10[2] + 1);
                        if (section_00 != (stack_st_CONF_VALUE *)0x0) {
                          pPVar13 = POLICYQUALINFO_new();
                          if (pPVar13 == (POLICYQUALINFO *)0x0) {
LAB_00288fe0:
                            iVar5 = 0x16e;
                            iVar4 = 0x41;
LAB_00288ec4:
                            ERR_put_error(0x22,0x84,iVar4,"crypto/x509v3/v3_cpols.c",iVar5);
LAB_002891b0:
                            POLICYQUALINFO_free(pPVar13);
                            pPVar13 = (POLICYQUALINFO *)0x0;
                          }
                          else {
                            pAVar11 = OBJ_nid2obj(0xa5);
                            pPVar13->pqualid = pAVar11;
                            if (pAVar11 == (ASN1_OBJECT *)0x0) {
                              iVar5 = 0x128;
                              iVar4 = 0x44;
                              goto LAB_00288ec4;
                            }
                            pUVar15 = USERNOTICE_new();
                            if (pUVar15 == (USERNOTICE *)0x0) goto LAB_00288fe0;
                            (pPVar13->d).usernotice = pUVar15;
                            for (iVar4 = 0; iVar5 = OPENSSL_sk_num(section_00), iVar4 < iVar5;
                                iVar4 = iVar4 + 1) {
                              puVar10 = (undefined8 *)OPENSSL_sk_value(section_00,iVar4);
                              pcVar21 = (char *)puVar10[1];
                              iVar5 = strcmp(pcVar21,"explicitText");
                              if (iVar5 == 0) {
                                pcVar21 = (char *)puVar10[2];
                                pcVar17 = strchr(pcVar21,0x3a);
                                if ((pcVar17 == (char *)0x0) ||
                                   (iVar5 = (int)pcVar17 - (int)pcVar21, iVar5 == -1)) {
LAB_002890a8:
                                  iVar5 = 0;
LAB_00289078:
                                  iVar6 = 0x1a;
                                }
                                else {
                                  if (iVar5 == 4) {
                                    pcVar17 = "UTF8";
                                    sVar14 = 4;
LAB_00288f84:
                                    iVar6 = strncmp(pcVar21,pcVar17,sVar14);
                                    bVar2 = iVar6 == 0;
                                    iVar7 = 0xc;
                                    if (!bVar2) {
                                      iVar5 = 0;
                                    }
                                  }
                                  else {
                                    if (iVar5 == 10) {
                                      pcVar17 = "UTF8String";
                                      sVar14 = 10;
                                      goto LAB_00288f84;
                                    }
                                    if (iVar5 == 3) {
                                      pcVar17 = "BMP";
                                      sVar14 = 3;
                                    }
                                    else {
                                      if (iVar5 != 9) {
                                        if (iVar5 == 7) {
                                          iVar6 = strncmp(pcVar21,"VISIBLE",7);
                                          if (iVar6 != 0) {
                                            iVar5 = 0;
                                          }
                                        }
                                        else {
                                          if (iVar5 != 0xd) goto LAB_002890a8;
                                          iVar7 = strncmp(pcVar21,"VISIBLESTRING",0xd);
                                          iVar6 = 0;
                                          if (iVar7 == 0) {
                                            iVar6 = iVar5;
                                          }
                                          iVar5 = iVar6;
                                        }
                                        goto LAB_00289078;
                                      }
                                      pcVar17 = "BMPSTRING";
                                      sVar14 = 9;
                                    }
                                    iVar6 = strncmp(pcVar21,pcVar17,sVar14);
                                    bVar2 = iVar6 == 0;
                                    iVar7 = 0x1e;
                                    if (!bVar2) {
                                      iVar5 = 0;
                                    }
                                  }
                                  iVar6 = 0x1a;
                                  if (bVar2) {
                                    iVar6 = iVar7;
                                  }
                                }
                                str_00 = ASN1_STRING_type_new(iVar6);
                                pUVar15->exptext = str_00;
                                if (str_00 == (ASN1_STRING *)0x0) goto LAB_00288fe0;
                                if (iVar5 != 0) {
                                  pcVar21 = pcVar21 + (iVar5 + 1);
                                }
                                sVar14 = strlen(pcVar21);
                                iVar5 = (int)sVar14;
LAB_00288fd8:
                                iVar5 = ASN1_STRING_set(str_00,pcVar21,iVar5);
                                if (iVar5 == 0) goto LAB_00288fe0;
                              }
                              else {
                                iVar5 = strcmp(pcVar21,"organization");
                                if (iVar5 == 0) {
                                  pNVar16 = pUVar15->noticeref;
                                  if (pNVar16 == (NOTICEREF *)0x0) {
                                    pNVar16 = NOTICEREF_new();
                                    if (pNVar16 == (NOTICEREF *)0x0) goto LAB_00288fe0;
                                    pUVar15->noticeref = pNVar16;
                                  }
                                  if (bVar1) {
                                    iVar5 = 0x16;
                                  }
                                  else {
                                    iVar5 = 0x1a;
                                  }
                                  pcVar21 = (char *)puVar10[2];
                                  pNVar16->organization->type = iVar5;
                                  sVar14 = strlen(pcVar21);
                                  iVar5 = (int)sVar14;
                                  str_00 = pNVar16->organization;
                                  goto LAB_00288fd8;
                                }
                                iVar5 = strcmp(pcVar21,"noticeNumbers");
                                if (iVar5 != 0) {
                                  ERR_put_error(0x22,0x84,0x8a,"crypto/x509v3/v3_cpols.c",0x15e);
                                  ERR_add_error_data(6,"section:",*puVar10,",name:",puVar10[1],
                                                     ",value:",puVar10[2]);
                                  goto LAB_002891b0;
                                }
                                pNVar16 = pUVar15->noticeref;
                                if (pNVar16 == (NOTICEREF *)0x0) {
                                  pNVar16 = NOTICEREF_new();
                                  if (pNVar16 == (NOTICEREF *)0x0) goto LAB_00288fe0;
                                  pUVar15->noticeref = pNVar16;
                                }
                                psVar18 = X509V3_parse_list((char *)puVar10[2]);
                                if ((psVar18 == (stack_st_CONF_VALUE *)0x0) ||
                                   (iVar5 = OPENSSL_sk_num(), iVar5 == 0)) {
                                  ERR_put_error(0x22,0x84,0x8d,"crypto/x509v3/v3_cpols.c",0x154);
                                  ERR_add_error_data(6,"section:",*puVar10,",name:",puVar10[1],
                                                     ",value:",puVar10[2]);
                                  OPENSSL_sk_pop_free(psVar18,X509V3_conf_free);
                                  goto LAB_002891b0;
                                }
                                psVar19 = pNVar16->noticenos;
                                for (iVar5 = 0; iVar6 = OPENSSL_sk_num(psVar18), iVar5 < iVar6;
                                    iVar5 = iVar5 + 1) {
                                  lVar20 = OPENSSL_sk_value(psVar18,iVar5);
                                  a_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,
                                                          *(char **)(lVar20 + 8));
                                  if (a_00 == (ASN1_INTEGER *)0x0) {
                                    ERR_put_error(0x22,0x85,0x8c,"crypto/x509v3/v3_cpols.c",0x17f);
                                    bVar2 = false;
                                    goto LAB_00289250;
                                  }
                                  iVar6 = OPENSSL_sk_push(psVar19,a_00);
                                  if (iVar6 == 0) {
                                    ASN1_INTEGER_free(a_00);
                                    ERR_put_error(0x22,0x85,0x41,"crypto/x509v3/v3_cpols.c",0x189);
                                    bVar2 = false;
                                    goto LAB_00289250;
                                  }
                                }
                                bVar2 = true;
LAB_00289250:
                                OPENSSL_sk_pop_free(psVar18,X509V3_conf_free);
                                if (!bVar2) goto LAB_002891b0;
                              }
                            }
                            pNVar16 = pUVar15->noticeref;
                            if ((pNVar16 != (NOTICEREF *)0x0) &&
                               ((pNVar16->noticenos == (stack_st_ASN1_INTEGER *)0x0 ||
                                (pNVar16->organization == (ASN1_STRING *)0x0)))) {
                              iVar5 = 0x167;
                              iVar4 = 0x8e;
                              goto LAB_00288ec4;
                            }
                          }
                          X509V3_section_free(param_2,section_00);
                          if (pPVar13 != (POLICYQUALINFO *)0x0) {
                            if (a->qualifiers == (stack_st_POLICYQUALINFO *)0x0) {
                              psVar12 = (stack_st_POLICYQUALINFO *)OPENSSL_sk_new_null();
                              a->qualifiers = psVar12;
                            }
                            iVar4 = OPENSSL_sk_push(a->qualifiers,pPVar13);
                            goto LAB_00288e1c;
                          }
                          goto LAB_00288d2c;
                        }
                        iVar5 = 0xd7;
                        iVar4 = 0x87;
                      }
                      else {
                        iVar5 = 0xd1;
                        iVar4 = 0x89;
                      }
                    }
                    else {
                      iVar5 = 0xe5;
                      iVar4 = 0x8a;
                    }
LAB_00288cf8:
                    ERR_put_error(0x22,0x83,iVar4,"crypto/x509v3/v3_cpols.c",iVar5);
                    ERR_add_error_data(6,"section:",*puVar10,",name:",puVar10[1],",value:",
                                       puVar10[2]);
                    goto LAB_00288d2c;
                  }
                  if (a->qualifiers == (stack_st_POLICYQUALINFO *)0x0) {
                    psVar12 = (stack_st_POLICYQUALINFO *)OPENSSL_sk_new_null();
                    a->qualifiers = psVar12;
                  }
                  pPVar13 = POLICYQUALINFO_new();
                  if ((pPVar13 == (POLICYQUALINFO *)0x0) ||
                     (iVar4 = OPENSSL_sk_push(a->qualifiers,pPVar13), iVar4 == 0))
                  goto LAB_00288e20;
                  pAVar11 = OBJ_nid2obj(0xa4);
                  pPVar13->pqualid = pAVar11;
                  if (pAVar11 == (ASN1_OBJECT *)0x0) {
                    iVar5 = 0xc5;
                    iVar4 = 0x44;
                    goto LAB_00288de0;
                  }
                  str = ASN1_IA5STRING_new();
                  (pPVar13->d).cpsuri = str;
                  if (str == (ASN1_IA5STRING *)0x0) goto LAB_00288e20;
                  pcVar21 = (char *)puVar10[2];
                  sVar14 = strlen(pcVar21);
                  iVar4 = ASN1_STRING_set(str,pcVar21,(int)sVar14);
LAB_00288e1c:
                  if (iVar4 == 0) goto LAB_00288e20;
                }
              }
              a_01 = a;
              if (a->policyid == (ASN1_OBJECT *)0x0) {
                iVar5 = 0xec;
                iVar4 = 0x8b;
                goto LAB_00288de0;
              }
            }
            X509V3_section_free(param_2,section);
            if (a_01 == (POLICYINFO *)0x0) goto LAB_00288d48;
          }
          else {
            pAVar11 = OBJ_txt2obj(pcVar21,0);
            if (pAVar11 == (ASN1_OBJECT *)0x0) {
              iVar4 = 0x8d;
              iVar3 = 0x6e;
LAB_00288be8:
              ERR_put_error(0x22,0x82,iVar3,"crypto/x509v3/v3_cpols.c",iVar4);
              ERR_add_error_data(6,"section:",*puVar10,",name:",puVar10[1],",value:",puVar10[2]);
              goto LAB_00288d48;
            }
            a_01 = POLICYINFO_new();
            if (a_01 == (POLICYINFO *)0x0) {
              ASN1_OBJECT_free(pAVar11);
              iVar3 = 0x94;
              goto LAB_00288b9c;
            }
            a_01->policyid = pAVar11;
          }
          iVar4 = OPENSSL_sk_push(lVar9,a_01);
          if (iVar4 == 0) {
            POLICYINFO_free(a_01);
            iVar3 = 0x9b;
            goto LAB_00288b9c;
          }
        }
        local_4 = local_4 + 1;
      } while( true );
    }
    iVar3 = 0x6b;
LAB_00288b9c:
    ERR_put_error(0x22,0x82,0x41,"crypto/x509v3/v3_cpols.c",iVar3);
LAB_00288d48:
    OPENSSL_sk_pop_free(psVar8,X509V3_conf_free);
    OPENSSL_sk_pop_free(lVar9,POLICYINFO_free);
  }
  return 0;
}

