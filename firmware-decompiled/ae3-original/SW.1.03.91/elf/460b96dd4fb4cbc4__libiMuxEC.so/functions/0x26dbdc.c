// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026dbdc
// address: 0x26dbdc
// body: available
// range: 0x26dbdc-0x26e3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0026dbdc(undefined8 param_1,X509V3_CTX *param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  _STACK *st;
  _STACK *st_00;
  ASN1_OBJECT *pAVar5;
  POLICYINFO *a;
  undefined8 *puVar6;
  _STACK *section;
  POLICYQUALINFO *pPVar7;
  ASN1_STRING *pAVar8;
  size_t sVar9;
  USERNOTICE *pUVar10;
  NOTICEREF *pNVar11;
  _STACK *st_01;
  void *pvVar12;
  ASN1_INTEGER *a_00;
  _STACK *p_Var13;
  char *pcVar14;
  _STACK *st_02;
  int iVar15;
  int local_20;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x82,0x41,"v3_cpols.c",0x93);
  }
  else {
    bVar1 = false;
    st_00 = &X509V3_parse_list(param_3)->stack;
    local_20 = 0;
    if (st_00 != (_STACK *)0x0) {
LAB_0026dc84:
      iVar2 = sk_num(st_00);
      if (iVar2 <= local_20) {
        sk_pop_free(st_00,X509V3_conf_free);
        return st;
      }
      puVar6 = sk_value(st_00,local_20);
      if ((puVar6[2] == 0) && (pcVar14 = (char *)puVar6[1], pcVar14 != (char *)0x0)) {
        iVar2 = strcmp(pcVar14,"ia5org");
        if (iVar2 == 0) {
          bVar1 = true;
LAB_0026dc78:
          local_20 = local_20 + 1;
          goto LAB_0026dc84;
        }
        if (*pcVar14 == '@') {
          section = &X509V3_get_section(param_2,pcVar14 + 1)->stack;
          if (section == (_STACK *)0x0) {
            iVar15 = 0xac;
            iVar2 = 0x87;
            goto LAB_0026e1e4;
          }
          a = POLICYINFO_new();
          if (a == (POLICYINFO *)0x0) {
LAB_0026de3c:
            ERR_put_error(0x22,0x83,0x41,"v3_cpols.c",0x11c);
          }
          else {
            iVar15 = 0;
            iVar2 = sk_num(section);
            if (0 < iVar2) {
              do {
                puVar6 = sk_value(section,iVar15);
                pcVar14 = (char *)puVar6[1];
                iVar2 = strcmp(pcVar14,"policyIdentifier");
                if (iVar2 == 0) {
                  pAVar5 = OBJ_txt2obj((char *)puVar6[2],0);
                  if (pAVar5 == (ASN1_OBJECT *)0x0) {
                    iVar15 = 0xe0;
                    iVar2 = 0x6e;
                    goto LAB_0026e250;
                  }
                  a->policyid = pAVar5;
                }
                else {
                  iVar2 = name_cmp(pcVar14,"CPS");
                  if (iVar2 != 0) {
                    iVar2 = name_cmp((char *)puVar6[1],"userNotice");
                    if (iVar2 == 0) {
                      if (*(char *)puVar6[2] == '@') {
                        p_Var13 = &X509V3_get_section(param_2,(char *)puVar6[2] + 1)->stack;
                        if (p_Var13 != (_STACK *)0x0) {
                          pPVar7 = POLICYQUALINFO_new();
                          if (pPVar7 == (POLICYQUALINFO *)0x0) {
LAB_0026e018:
                            ERR_put_error(0x22,0x84,0x41,"v3_cpols.c",0x16f);
                          }
                          else {
                            pAVar5 = OBJ_nid2obj(0xa5);
                            pPVar7->pqualid = pAVar5;
                            if (pAVar5 == (ASN1_OBJECT *)0x0) {
                              ERR_put_error(0x22,0x84,0x44,"v3_cpols.c",0x12e);
                            }
                            else {
                              pUVar10 = USERNOTICE_new();
                              if (pUVar10 == (USERNOTICE *)0x0) goto LAB_0026e018;
                              (pPVar7->d).usernotice = pUVar10;
                              iVar3 = sk_num(p_Var13);
                              iVar2 = 0;
                              if (0 < iVar3) {
                                do {
                                  puVar6 = sk_value(p_Var13,iVar2);
                                  pcVar14 = (char *)puVar6[1];
                                  iVar3 = strcmp(pcVar14,"explicitText");
                                  if (iVar3 == 0) {
                                    pAVar8 = ASN1_STRING_type_new(0x1a);
                                    pUVar10->exptext = pAVar8;
                                    if (pAVar8 == (ASN1_STRING *)0x0) goto LAB_0026e018;
LAB_0026df90:
                                    pcVar14 = (char *)puVar6[2];
                                    sVar9 = strlen(pcVar14);
                                    iVar3 = ASN1_STRING_set(pAVar8,pcVar14,(int)sVar9);
                                    if (iVar3 == 0) goto LAB_0026e018;
                                  }
                                  else {
                                    iVar3 = strcmp(pcVar14,"organization");
                                    if (iVar3 == 0) {
                                      pNVar11 = pUVar10->noticeref;
                                      if (pNVar11 == (NOTICEREF *)0x0) {
                                        pNVar11 = NOTICEREF_new();
                                        if (pNVar11 == (NOTICEREF *)0x0) goto LAB_0026e018;
                                        pUVar10->noticeref = pNVar11;
                                      }
                                      pAVar8 = pNVar11->organization;
                                      if (bVar1) {
                                        pAVar8->type = 0x16;
                                      }
                                      else {
                                        pAVar8->type = 0x1a;
                                      }
                                      goto LAB_0026df90;
                                    }
                                    iVar3 = strcmp(pcVar14,"noticeNumbers");
                                    if (iVar3 != 0) {
                                      iVar15 = 0x15f;
                                      iVar2 = 0x8a;
LAB_0026e174:
                                      ERR_put_error(0x22,0x84,iVar2,"v3_cpols.c",iVar15);
                                      ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],
                                                         ",value:",puVar6[2]);
                                      goto LAB_0026e038;
                                    }
                                    pNVar11 = pUVar10->noticeref;
                                    if (pNVar11 == (NOTICEREF *)0x0) {
                                      pNVar11 = NOTICEREF_new();
                                      if (pNVar11 != (NOTICEREF *)0x0) {
                                        pUVar10->noticeref = pNVar11;
                                        st_01 = &X509V3_parse_list((char *)puVar6[2])->stack;
                                        if (st_01 != (_STACK *)0x0) goto LAB_0026e080;
LAB_0026e164:
                                        iVar15 = 0x156;
                                        iVar2 = 0x8d;
                                        goto LAB_0026e174;
                                      }
                                      goto LAB_0026e018;
                                    }
                                    st_01 = &X509V3_parse_list((char *)puVar6[2])->stack;
                                    if (st_01 == (_STACK *)0x0) goto LAB_0026e164;
LAB_0026e080:
                                    iVar3 = sk_num(st_01);
                                    if (iVar3 == 0) goto LAB_0026e164;
                                    st_02 = &pNVar11->noticenos->stack;
                                    iVar3 = 0;
LAB_0026e0b8:
                                    iVar4 = sk_num(st_01);
                                    if (iVar3 < iVar4) {
                                      pvVar12 = sk_value(st_01,iVar3);
                                      a_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,
                                                              *(char **)((long)pvVar12 + 8));
                                      if (a_00 != (ASN1_INTEGER *)0x0) goto code_r0x0026e0a8;
                                      iVar15 = 0x180;
                                      iVar2 = 0x8c;
                                      goto LAB_0026e108;
                                    }
                                    sk_pop_free(st_01,X509V3_conf_free);
                                  }
                                  iVar2 = iVar2 + 1;
                                  iVar3 = sk_num(p_Var13);
                                } while (iVar2 < iVar3);
                              }
                              pNVar11 = pUVar10->noticeref;
                              if ((pNVar11 == (NOTICEREF *)0x0) ||
                                 ((pNVar11->noticenos != (stack_st_ASN1_INTEGER *)0x0 &&
                                  (pNVar11->organization != (ASN1_STRING *)0x0)))) {
                                X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var13);
                                p_Var13 = &a->qualifiers->stack;
                                if (p_Var13 == (_STACK *)0x0) {
                                  p_Var13 = sk_new_null();
                                  a->qualifiers = (stack_st_POLICYQUALINFO *)p_Var13;
                                }
                                iVar2 = sk_push(p_Var13,pPVar7);
                                if (iVar2 != 0) goto LAB_0026dd54;
                                goto LAB_0026de3c;
                              }
                              ERR_put_error(0x22,0x84,0x8e,"v3_cpols.c",0x168);
                            }
                          }
LAB_0026e038:
                          POLICYQUALINFO_free(pPVar7);
                          X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var13);
                          goto LAB_0026de58;
                        }
                        iVar15 = 0x100;
                        iVar2 = 0x87;
                      }
                      else {
                        iVar15 = 0xfa;
                        iVar2 = 0x89;
                      }
                    }
                    else {
                      iVar15 = 0x10e;
                      iVar2 = 0x8a;
                    }
LAB_0026e250:
                    ERR_put_error(0x22,0x83,iVar2,"v3_cpols.c",iVar15);
                    ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
                    goto LAB_0026de58;
                  }
                  if (a->qualifiers == (stack_st_POLICYQUALINFO *)0x0) {
                    p_Var13 = sk_new_null();
                    a->qualifiers = (stack_st_POLICYQUALINFO *)p_Var13;
                  }
                  pPVar7 = POLICYQUALINFO_new();
                  if ((pPVar7 == (POLICYQUALINFO *)0x0) ||
                     (iVar2 = sk_push(&a->qualifiers->stack,pPVar7), iVar2 == 0)) goto LAB_0026de3c;
                  pAVar5 = OBJ_nid2obj(0xa4);
                  pPVar7->pqualid = pAVar5;
                  if (pAVar5 == (ASN1_OBJECT *)0x0) {
                    ERR_put_error(0x22,0x83,0x44,"v3_cpols.c",0xee);
                    goto LAB_0026de58;
                  }
                  pAVar8 = ASN1_STRING_type_new(0x16);
                  (pPVar7->d).cpsuri = pAVar8;
                  if (pAVar8 == (ASN1_STRING *)0x0) goto LAB_0026de3c;
                  pcVar14 = (char *)puVar6[2];
                  sVar9 = strlen(pcVar14);
                  iVar2 = ASN1_STRING_set(pAVar8,pcVar14,(int)sVar9);
                  if (iVar2 == 0) goto LAB_0026de3c;
                }
LAB_0026dd54:
                iVar15 = iVar15 + 1;
                iVar2 = sk_num(section);
              } while (iVar15 < iVar2);
            }
            if (a->policyid != (ASN1_OBJECT *)0x0) {
              X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
              iVar2 = sk_push(st,a);
              if (iVar2 == 0) goto LAB_0026dd88;
              goto LAB_0026dc78;
            }
            ERR_put_error(0x22,0x83,0x8b,"v3_cpols.c",0x115);
          }
LAB_0026de58:
          POLICYINFO_free(a);
          X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
          goto LAB_0026de7c;
        }
        pAVar5 = OBJ_txt2obj(pcVar14,0);
        if (pAVar5 != (ASN1_OBJECT *)0x0) {
          a = POLICYINFO_new();
          if (a == (POLICYINFO *)0x0) {
            iVar2 = 0xbe;
          }
          else {
            a->policyid = pAVar5;
            iVar2 = sk_push(st,a);
            if (iVar2 != 0) goto LAB_0026dc78;
LAB_0026dd88:
            POLICYINFO_free(a);
            iVar2 = 0xc5;
          }
          ERR_put_error(0x22,0x82,0x41,"v3_cpols.c",iVar2);
          goto LAB_0026de7c;
        }
        iVar15 = 0xb8;
        iVar2 = 0x6e;
      }
      else {
        iVar15 = 0xa0;
        iVar2 = 0x86;
      }
LAB_0026e1e4:
      ERR_put_error(0x22,0x82,iVar2,"v3_cpols.c",iVar15);
      ERR_add_error_data(6,"section:",*puVar6,",name:",puVar6[1],",value:",puVar6[2]);
      goto LAB_0026de7c;
    }
    ERR_put_error(0x22,0x82,0x22,"v3_cpols.c",0x98);
LAB_0026de7c:
    sk_pop_free(st_00,X509V3_conf_free);
    sk_pop_free(st,POLICYINFO_free);
  }
  return (_STACK *)0x0;
code_r0x0026e0a8:
  iVar4 = sk_push(st_02,a_00);
  iVar3 = iVar3 + 1;
  if (iVar4 == 0) {
    ASN1_INTEGER_free(a_00);
    iVar15 = 0x18a;
    iVar2 = 0x41;
LAB_0026e108:
    ERR_put_error(0x22,0x85,iVar2,"v3_cpols.c",iVar15);
    sk_pop_free(st_01,X509V3_conf_free);
    goto LAB_0026e038;
  }
  goto LAB_0026e0b8;
}

