// 功能：功能未能确认；可见对 BIO_printf、sk_num 的调用。
// rea decompile_all
// name: asn1_template_print_ctx
// address: 0x2c11a8
// body: available
// range: 0x2c11a8-0x2c20ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool asn1_template_print_ctx(BIO *param_1,uchar **param_2,int param_3,ulong *param_4,ulong *param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ASN1_VALUE **ppAVar6;
  ASN1_TEMPLATE *tt;
  char *pcVar7;
  uint uVar8;
  ASN1_TEMPLATE *pAVar9;
  int iVar10;
  char *pcVar11;
  _STACK *p_Var12;
  ASN1_GENERALIZEDTIME *aint;
  ASN1_ITEM *pAVar13;
  void *pvVar14;
  ASN1_GENERALIZEDTIME *pAVar15;
  ASN1_OBJECT *pAVar16;
  code *pcVar17;
  long lVar18;
  ASN1_TEMPLATE *local_a0;
  long local_98;
  ASN1_GENERALIZEDTIME *local_70;
  BIO *local_68;
  int local_60;
  ulong *local_58;
  char acStack_50 [80];
  
  pcVar11 = (char *)0x0;
  uVar5 = *param_4;
  uVar8 = (uint)*param_5;
  if ((uVar8 >> 7 & 1) != 0) {
    pcVar11 = *(char **)(param_4[4] + 0x30);
  }
  if ((uVar8 >> 6 & 1) == 0) {
    pcVar7 = (char *)param_4[3];
    if ((uVar5 & 6) != 0) {
      if (pcVar7 != (char *)0x0) {
        if ((uVar8 >> 2 & 1) == 0) {
          iVar3 = BIO_printf(param_1,"%*s%s:\n",param_3,"",pcVar7);
        }
        else {
          pcVar11 = "SEQUENCE";
          if ((uVar5 & 2) != 0) {
            pcVar11 = "SET";
          }
          iVar3 = BIO_printf(param_1,"%*s%s OF %s {\n",param_3,"",pcVar11,pcVar7);
        }
        if (iVar3 < 1) {
          return false;
        }
      }
      goto LAB_002c11f4;
    }
  }
  else {
    if ((uVar5 & 6) != 0) {
LAB_002c11f4:
      p_Var12 = (_STACK *)*param_2;
      iVar10 = 0;
      iVar3 = sk_num(p_Var12);
      if (0 < iVar3) {
        do {
          if ((0 < iVar10) && (iVar3 = BIO_puts(param_1,"\n"), iVar3 < 1)) {
            return false;
          }
          local_70 = sk_value(p_Var12,iVar10);
          pAVar13 = (ASN1_ITEM *)param_4[4];
          iVar3 = param_3 + 2;
          pcVar17 = (code *)0x0;
          pvVar14 = pAVar13->funcs;
          if (pvVar14 != (void *)0x0) {
            pcVar17 = *(code **)((long)pvVar14 + 0x18);
            if (pcVar17 != (code *)0x0) {
              local_68 = param_1;
              local_60 = iVar3;
              local_58 = param_5;
            }
          }
          bVar2 = pAVar13->itype;
          if (bVar2 == 0) {
            if ((pAVar13->utype != 1) && (local_70 == (ASN1_GENERALIZEDTIME *)0x0))
            goto LAB_002c129c;
            if (pAVar13->templates == (ASN1_TEMPLATE *)0x0) {
LAB_002c13a0:
              iVar4 = FUN_002c0f80(param_1,iVar3,0,0,param_5);
              if (iVar4 == 0) {
                return false;
              }
              if ((pvVar14 == (void *)0x0) || (*(code **)((long)pvVar14 + 0x38) == (code *)0x0)) {
                uVar8 = (uint)*param_5;
                if (pAVar13->itype == '\x05') {
                  lVar18 = (long)(int)(local_70->type & 0xfffffeff);
LAB_002c16ec:
                  if (lVar18 == -4) {
                    pAVar15 = (ASN1_GENERALIZEDTIME *)local_70->data;
                    local_a0 = (ASN1_TEMPLATE *)&local_70->data;
                    iVar4 = local_70->length;
                    lVar18 = (long)iVar4;
                    if ((uVar8 >> 4 & 1) == 0) {
LAB_002c196c:
                      pcVar11 = ASN1_tag2str(iVar4);
                      if (lVar18 == 5) goto LAB_002c19cc;
                      if (pcVar11 != (char *)0x0) goto LAB_002c1980;
                    }
                    else if (lVar18 == 5) goto LAB_002c19cc;
LAB_002c1708:
                    if (lVar18 == 6) {
                      pAVar16 = *(ASN1_OBJECT **)local_a0;
                      iVar3 = OBJ_obj2nid(pAVar16);
                      pcVar7 = OBJ_nid2ln(iVar3);
                      pcVar11 = "";
                      if (pcVar7 != (char *)0x0) {
                        pcVar11 = pcVar7;
                      }
                      OBJ_obj2txt(acStack_50,0x50,pAVar16,1);
                      iVar3 = BIO_printf(param_1,"%s (%s)",pcVar11,acStack_50);
                      goto joined_r0x002c1d24;
                    }
                    if (lVar18 < 7) {
                      if (lVar18 == 2) {
LAB_002c1c68:
                        pcVar11 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pAVar15);
                        if (pcVar11 == (char *)0x0) {
                          return false;
                        }
                        iVar3 = BIO_puts(param_1,pcVar11);
                        CRYPTO_free(pcVar11);
                        goto joined_r0x002c1d24;
                      }
                      if (lVar18 < 3) {
                        if (lVar18 == -3) goto LAB_002c1d40;
                        if (lVar18 == 1) goto LAB_002c1ae8;
                      }
                      else if (lVar18 < 5) {
                        if (pAVar15->type == 3) {
                          iVar3 = BIO_printf(param_1," (%ld unused bits)\n",pAVar15->flags & 7);
                        }
                        else {
                          iVar3 = BIO_puts(param_1,"\n");
                        }
                        if (iVar3 < 1) {
                          return false;
                        }
                        if (pAVar15->length < 1) goto LAB_002c12c0;
                        iVar3 = BIO_dump_indent(param_1,(char *)pAVar15->data,pAVar15->length,
                                                param_3 + 4);
                        goto joined_r0x002c19e0;
                      }
LAB_002c1cb0:
                      iVar3 = ASN1_STRING_print_ex(param_1,pAVar15,param_5[4]);
                    }
                    else {
                      if (lVar18 < 0x12) {
                        if (0xf < lVar18) {
LAB_002c1d40:
                          iVar4 = BIO_puts(param_1,"\n");
                          if (iVar4 < 1) {
                            return false;
                          }
                          iVar3 = ASN1_parse_dump(param_1,pAVar15->data,(long)pAVar15->length,iVar3,
                                                  0);
                          goto joined_r0x002c19e0;
                        }
                        if (lVar18 == 10) goto LAB_002c1c68;
                        goto LAB_002c1cb0;
                      }
                      if (lVar18 == 0x17) {
                        iVar3 = ASN1_UTCTIME_print(param_1,pAVar15);
                      }
                      else {
                        if (lVar18 != 0x18) goto LAB_002c1cb0;
                        iVar3 = ASN1_GENERALIZEDTIME_print(param_1,pAVar15);
                      }
                    }
                    if (iVar3 == 0) {
                      return false;
                    }
                    goto LAB_002c15d0;
                  }
                  pAVar15 = local_70;
                  if ((uVar8 >> 3 & 1) != 0) {
                    iVar4 = (int)lVar18;
                    local_a0 = (ASN1_TEMPLATE *)&local_70;
                    goto LAB_002c196c;
                  }
                  if (lVar18 != 5) {
                    local_a0 = (ASN1_TEMPLATE *)&local_70;
                    goto LAB_002c1708;
                  }
LAB_002c19cc:
                  iVar3 = BIO_puts(param_1,"NULL\n");
                }
                else {
                  lVar18 = pAVar13->utype;
                  if (lVar18 != 1) goto LAB_002c16ec;
                  if ((uVar8 >> 3 & 1) != 0) {
                    pcVar11 = ASN1_tag2str(1);
                    local_a0 = (ASN1_TEMPLATE *)&local_70;
                    pAVar15 = (ASN1_GENERALIZEDTIME *)0x0;
                    if (pcVar11 == (char *)0x0) goto LAB_002c1ae8;
LAB_002c1980:
                    iVar4 = BIO_puts(param_1,pcVar11);
                    if (iVar4 < 1) {
                      return false;
                    }
                    iVar4 = BIO_puts(param_1,":");
                    if (iVar4 < 1) {
                      return false;
                    }
                    goto LAB_002c1708;
                  }
                  local_a0 = (ASN1_TEMPLATE *)&local_70;
LAB_002c1ae8:
                  iVar3 = *(int *)local_a0;
                  if ((iVar3 == -1) && (iVar3 = (int)pAVar13->size, iVar3 == -1)) {
                    iVar3 = BIO_puts(param_1,"BOOL ABSENT");
                  }
                  else if (iVar3 == 0) {
                    iVar3 = BIO_puts(param_1,"FALSE");
                  }
                  else {
                    iVar3 = BIO_puts(param_1,"TRUE");
                  }
joined_r0x002c1d24:
                  if (iVar3 < 1) {
                    return false;
                  }
LAB_002c15d0:
                  iVar3 = BIO_puts(param_1,"\n");
                }
joined_r0x002c19e0:
                if (iVar3 < 1) {
                  return false;
                }
                goto LAB_002c12c0;
              }
              iVar3 = (**(code **)((long)pvVar14 + 0x38))(param_1,&local_70,pAVar13,iVar3,param_5);
            }
            else {
              iVar3 = asn1_template_print_ctx(param_1,&local_70,iVar3,pAVar13->templates,param_5);
            }
joined_r0x002c1608:
            if (iVar3 == 0) {
              return false;
            }
          }
          else {
            if (local_70 == (ASN1_GENERALIZEDTIME *)0x0) {
LAB_002c129c:
              if ((*param_5 & 1) == 0) goto LAB_002c12c0;
              iVar3 = BIO_puts(param_1,"<ABSENT>\n");
              goto joined_r0x002c19e0;
            }
            if (bVar2 == 4) {
              if ((pvVar14 != (void *)0x0) && (*(code **)((long)pvVar14 + 0x30) != (code *)0x0)) {
                iVar3 = (**(code **)((long)pvVar14 + 0x30))(param_1,&local_70,iVar3,"",param_5);
                if (iVar3 == 0) {
                  return false;
                }
                if (iVar3 == 2) goto LAB_002c15d0;
              }
            }
            else {
              if (bVar2 < 5) {
                if (bVar2 != 1) {
                  if (bVar2 != 2) goto LAB_002c130c;
                  iVar4 = asn1_get_choice_selector((ASN1_VALUE **)&local_70,pAVar13);
                  if ((-1 < iVar4) && ((long)iVar4 < pAVar13->tcount)) {
                    pAVar9 = pAVar13->templates;
                    ppAVar6 = asn1_get_field_ptr((ASN1_VALUE **)&local_70,pAVar9 + iVar4);
                    iVar3 = asn1_template_print_ctx(param_1,ppAVar6,iVar3,pAVar9 + iVar4,param_5);
                    goto joined_r0x002c1608;
                  }
                  iVar3 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar4);
                  goto joined_r0x002c19e0;
                }
              }
              else {
                if (bVar2 == 5) goto LAB_002c13a0;
                if (bVar2 != 6) {
LAB_002c130c:
                  BIO_printf(param_1,"Unprocessed type %d\n",(uint)bVar2);
                  return false;
                }
              }
              if (pcVar17 != (code *)0x0) {
                iVar4 = (*pcVar17)(8,&local_70,pAVar13,&local_68);
                if (iVar4 == 0) {
                  return false;
                }
                if (iVar4 == 2) goto LAB_002c12c0;
              }
              local_a0 = pAVar13->templates;
              if (0 < pAVar13->tcount) {
                local_98 = 1;
                do {
                  pAVar9 = asn1_do_adb((ASN1_VALUE **)&local_70,local_a0,1);
                  if (pAVar9 == (ASN1_TEMPLATE *)0x0) {
                    return false;
                  }
                  ppAVar6 = asn1_get_field_ptr((ASN1_VALUE **)&local_70,pAVar9);
                  iVar4 = asn1_template_print_ctx(param_1,ppAVar6,param_3 + 4,pAVar9,param_5);
                  if (iVar4 == 0) {
                    return false;
                  }
                  local_a0 = local_a0 + 1;
                  bVar1 = local_98 < pAVar13->tcount;
                  local_98 = local_98 + 1;
                } while (bVar1);
              }
              if ((((uint)*param_5 >> 1 & 1) != 0) &&
                 (iVar3 = BIO_printf(param_1,"%*s}\n",iVar3,""), iVar3 < 0)) {
                return false;
              }
              if (pcVar17 != (code *)0x0) {
                iVar3 = (*pcVar17)(9,&local_70,pAVar13,&local_68);
                goto joined_r0x002c1608;
              }
            }
          }
LAB_002c12c0:
          iVar10 = iVar10 + 1;
          iVar3 = sk_num(p_Var12);
        } while (iVar10 < iVar3);
      }
      if ((iVar10 == 0) && (iVar3 = BIO_printf(param_1,"%*s<EMPTY>\n",param_3 + 2,""), iVar3 < 1)) {
        return false;
      }
      if (((uint)*param_5 >> 1 & 1) == 0) {
        return true;
      }
      iVar3 = BIO_printf(param_1,"%*s}\n",param_3,"");
      return 0 < iVar3;
    }
    pcVar7 = (char *)0x0;
  }
  pAVar13 = (ASN1_ITEM *)param_4[4];
  pcVar17 = (code *)0x0;
  pvVar14 = pAVar13->funcs;
  if ((pvVar14 != (void *)0x0) &&
     (pcVar17 = *(code **)((long)pvVar14 + 0x18), pcVar17 != (code *)0x0)) {
    local_68 = param_1;
    local_60 = param_3;
    local_58 = param_5;
  }
  bVar2 = pAVar13->itype;
  if (bVar2 == 0) {
    if ((pAVar13->utype != 1) && ((ASN1_VALUE *)*param_2 == (ASN1_VALUE *)0x0)) goto LAB_002c1628;
    if (pAVar13->templates != (ASN1_TEMPLATE *)0x0) {
      iVar3 = asn1_template_print_ctx(param_1,param_2,param_3,pAVar13->templates,param_5);
      return iVar3 != 0;
    }
LAB_002c187c:
    iVar3 = FUN_002c0f80(param_1,param_3,pcVar7,pcVar11,param_5);
    if (iVar3 == 0) {
      return false;
    }
    if ((pvVar14 != (void *)0x0) && (*(code **)((long)pvVar14 + 0x38) != (code *)0x0)) {
      iVar3 = (**(code **)((long)pvVar14 + 0x38))(param_1,param_2,pAVar13,param_3,param_5);
      return iVar3 != 0;
    }
    if (pAVar13->itype != '\x05') {
      lVar18 = pAVar13->utype;
      if (lVar18 != 1) {
        pAVar15 = (ASN1_GENERALIZEDTIME *)*param_2;
        goto LAB_002c1bbc;
      }
      if (((uint)*param_5 >> 3 & 1) != 0) {
        aint = (ASN1_GENERALIZEDTIME *)0x0;
        pcVar11 = ASN1_tag2str(1);
        if (pcVar11 == (char *)0x0) goto LAB_002c1a64;
LAB_002c1e00:
        iVar3 = BIO_puts(param_1,pcVar11);
        if (iVar3 < 1) {
          return false;
        }
        iVar3 = BIO_puts(param_1,":");
        if (iVar3 < 1) {
          return false;
        }
        goto LAB_002c1bd4;
      }
LAB_002c1a64:
      iVar3 = *(int *)param_2;
      if ((iVar3 == -1) && (iVar3 = (int)pAVar13->size, iVar3 == -1)) {
        iVar3 = BIO_puts(param_1,"BOOL ABSENT");
      }
      else {
        pcVar11 = "FALSE";
        if (iVar3 != 0) {
          pcVar11 = "TRUE";
        }
        iVar3 = BIO_puts(param_1,pcVar11);
      }
      goto joined_r0x002c1a94;
    }
    pAVar15 = (ASN1_GENERALIZEDTIME *)*param_2;
    lVar18 = (long)(int)(pAVar15->type & 0xfffffeff);
LAB_002c1bbc:
    if (lVar18 == -4) {
      aint = (ASN1_GENERALIZEDTIME *)pAVar15->data;
      param_2 = &pAVar15->data;
      iVar3 = pAVar15->length;
      lVar18 = (long)iVar3;
      if (((uint)*param_5 >> 4 & 1) != 0) goto LAB_002c1bcc;
LAB_002c1df0:
      pcVar11 = ASN1_tag2str(iVar3);
      if (lVar18 != 5) {
        if (pcVar11 != (char *)0x0) goto LAB_002c1e00;
LAB_002c1bd4:
        if (lVar18 == 6) {
          pAVar16 = (ASN1_OBJECT *)*param_2;
          iVar3 = OBJ_obj2nid(pAVar16);
          pcVar11 = OBJ_nid2ln(iVar3);
          if (pcVar11 == (char *)0x0) {
            pcVar11 = "";
          }
          OBJ_obj2txt(acStack_50,0x50,pAVar16,1);
          iVar3 = BIO_printf(param_1,"%s (%s)",pcVar11,acStack_50);
joined_r0x002c1a94:
          if (iVar3 < 1) {
            return false;
          }
          goto LAB_002c1a98;
        }
        if (lVar18 < 7) {
          if (lVar18 == 2) {
LAB_002c1f70:
            pcVar11 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
            if (pcVar11 == (char *)0x0) {
              return false;
            }
            iVar3 = BIO_puts(param_1,pcVar11);
            CRYPTO_free(pcVar11);
            goto joined_r0x002c1a94;
          }
          if (lVar18 < 3) {
            if (lVar18 == -3) goto LAB_002c2054;
            if (lVar18 == 1) goto LAB_002c1a64;
          }
          else if (lVar18 < 5) {
            if (aint->type == 3) {
              iVar3 = BIO_printf(param_1," (%ld unused bits)\n",aint->flags & 7);
            }
            else {
              iVar3 = BIO_puts(param_1,"\n");
            }
            if (iVar3 < 1) {
              return false;
            }
            if (aint->length < 1) {
              return true;
            }
            iVar3 = BIO_dump_indent(param_1,(char *)aint->data,aint->length,param_3 + 2);
            return 0 < iVar3;
          }
LAB_002c2014:
          iVar3 = ASN1_STRING_print_ex(param_1,aint,param_5[4]);
        }
        else {
          if (lVar18 < 0x12) {
            if (0xf < lVar18) {
LAB_002c2054:
              iVar3 = BIO_puts(param_1,"\n");
              if (iVar3 < 1) {
                return false;
              }
              iVar3 = ASN1_parse_dump(param_1,aint->data,(long)aint->length,param_3,0);
              return 0 < iVar3;
            }
            if (lVar18 == 10) goto LAB_002c1f70;
            goto LAB_002c2014;
          }
          if (lVar18 == 0x17) {
            iVar3 = ASN1_UTCTIME_print(param_1,aint);
          }
          else {
            if (lVar18 != 0x18) goto LAB_002c2014;
            iVar3 = ASN1_GENERALIZEDTIME_print(param_1,aint);
          }
        }
        if (iVar3 == 0) {
          return false;
        }
        goto LAB_002c1a98;
      }
    }
    else {
      aint = pAVar15;
      if (((uint)*param_5 >> 3 & 1) != 0) {
        iVar3 = (int)lVar18;
        goto LAB_002c1df0;
      }
LAB_002c1bcc:
      if (lVar18 != 5) goto LAB_002c1bd4;
    }
    iVar3 = BIO_puts(param_1,"NULL\n");
  }
  else {
    if ((ASN1_VALUE *)*param_2 == (ASN1_VALUE *)0x0) {
LAB_002c1628:
      if ((*param_5 & 1) == 0) {
        return true;
      }
      iVar3 = FUN_002c0f80(param_1,param_3,pcVar7,pcVar11,param_5);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = BIO_puts(param_1,"<ABSENT>\n");
      return 0 < iVar3;
    }
    if (bVar2 != 4) {
      if (bVar2 < 5) {
        if (bVar2 != 1) {
          if (bVar2 == 2) {
            iVar3 = asn1_get_choice_selector((ASN1_VALUE **)param_2,pAVar13);
            if ((iVar3 < 0) || (pAVar13->tcount <= (long)iVar3)) {
              iVar3 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar3);
              return 0 < iVar3;
            }
            pAVar9 = pAVar13->templates;
            ppAVar6 = asn1_get_field_ptr((ASN1_VALUE **)param_2,pAVar9 + iVar3);
            iVar3 = asn1_template_print_ctx(param_1,ppAVar6,param_3,pAVar9 + iVar3,param_5);
            return iVar3 != 0;
          }
LAB_002c1920:
          BIO_printf(param_1,"Unprocessed type %d\n",(uint)bVar2);
          return false;
        }
LAB_002c178c:
        iVar3 = FUN_002c0f80(param_1,param_3,pcVar7,pcVar11,param_5);
        if (iVar3 == 0) {
          return false;
        }
        if (pcVar7 != (char *)0x0 || pcVar11 != (char *)0x0) {
          if (((uint)*param_5 >> 1 & 1) == 0) {
            iVar3 = BIO_puts(param_1,"\n");
          }
          else {
            iVar3 = BIO_puts(param_1," {\n");
          }
          if (iVar3 < 1) {
            return false;
          }
        }
        if (pcVar17 != (code *)0x0) {
          iVar3 = (*pcVar17)(8,param_2,pAVar13,&local_68);
          if (iVar3 == 0) {
            return false;
          }
          if (iVar3 == 2) {
            return true;
          }
        }
        pAVar9 = pAVar13->templates;
        lVar18 = 1;
        if (0 < pAVar13->tcount) {
          do {
            tt = asn1_do_adb((ASN1_VALUE **)param_2,pAVar9,1);
            if (tt == (ASN1_TEMPLATE *)0x0) {
              return false;
            }
            ppAVar6 = asn1_get_field_ptr((ASN1_VALUE **)param_2,tt);
            iVar3 = asn1_template_print_ctx(param_1,ppAVar6,param_3 + 2,tt,param_5);
            if (iVar3 == 0) {
              return false;
            }
            pAVar9 = pAVar9 + 1;
            bVar1 = lVar18 < pAVar13->tcount;
            lVar18 = lVar18 + 1;
          } while (bVar1);
        }
        if ((((uint)*param_5 >> 1 & 1) != 0) &&
           (iVar3 = BIO_printf(param_1,"%*s}\n",param_3,""), iVar3 < 0)) {
          return false;
        }
        if (pcVar17 == (code *)0x0) {
          return true;
        }
        iVar3 = (*pcVar17)(9,param_2,pAVar13,&local_68);
        return iVar3 != 0;
      }
      if (bVar2 != 5) {
        if (bVar2 != 6) goto LAB_002c1920;
        goto LAB_002c178c;
      }
      goto LAB_002c187c;
    }
    iVar3 = FUN_002c0f80(param_1,param_3,pcVar7,pcVar11,param_5);
    if (iVar3 == 0) {
      return false;
    }
    if ((pAVar13->funcs == (void *)0x0) ||
       (pcVar17 = *(code **)((long)pAVar13->funcs + 0x30), pcVar17 == (code *)0x0)) {
      if (pcVar11 == (char *)0x0) {
        return true;
      }
      iVar3 = BIO_printf(param_1,":EXTERNAL TYPE %s\n",pcVar11);
      return 0 < iVar3;
    }
    iVar3 = (*pcVar17)(param_1,param_2,param_3,"",param_5);
    if (iVar3 == 0) {
      return false;
    }
    if (iVar3 != 2) {
      return true;
    }
LAB_002c1a98:
    iVar3 = BIO_puts(param_1,"\n");
  }
  return 0 < iVar3;
}

