// 功能：功能未能确认；可见对 ASN1_get_object、ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_template_d2i
// address: 0x255e20
// body: available
// range: 0x255e20-0x256be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int ASN1_template_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_TEMPLATE *tt)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  ASN1_VALUE *pAVar4;
  uint uVar5;
  int iVar6;
  ASN1_VALUE **ppAVar7;
  ASN1_TEMPLATE *pAVar8;
  int iVar9;
  ulong uVar10;
  undefined4 uVar11;
  uint uVar12;
  ASN1_VALUE *pAVar13;
  _STACK *p_Var14;
  code *pcVar15;
  uint uVar16;
  long lVar17;
  ASN1_TEMPLATE *tt_00;
  ASN1_ITEM *it;
  long lVar18;
  void *pvVar19;
  undefined8 in_stack_fffffffffffffed0;
  undefined1 *puVar20;
  long local_a8;
  int local_90;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  int local_54;
  ASN1_VALUE *local_50;
  long local_48;
  ASN1_VALUE *local_40;
  ASN1_VALUE *local_38;
  long local_30;
  ASN1_VALUE *local_28;
  undefined1 local_20 [4];
  uint local_1c;
  long local_18;
  int local_10;
  uint local_c;
  int local_8;
  
  local_20[0] = 0;
  if (pval == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar10 = tt->flags;
  pAVar13 = (ASN1_VALUE *)*in;
  uVar5 = (uint)uVar10;
  uVar16 = uVar5 & 0xc0;
  local_50 = pAVar13;
  if ((uVar5 >> 4 & 1) != 0) {
    lVar18 = tt->tag;
    local_28 = pAVar13;
    uVar5 = ASN1_get_object((uchar **)&local_28,&local_30,(int *)&local_40,(int *)&local_38,len);
    pAVar4 = local_28;
    local_20[0] = 1;
    local_18 = local_30;
    local_10 = (int)local_40;
    local_c = (uint)local_38;
    local_8 = (int)((long)local_28 - (long)pAVar13);
    local_1c = uVar5;
    if (((uVar5 & 0x81) == 0) && (len < local_30 + local_8)) {
      ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
      local_20[0] = 0;
    }
    else {
      uVar12 = uVar5 & 0x80;
      if ((uVar5 >> 7 & 1) == 0) {
        iVar6 = (int)lVar18;
        if (-1 < iVar6) {
          if ((iVar6 != (int)local_40) || (uVar16 != (uint)local_38)) {
            local_20[0] = 0;
            ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
            goto LAB_00255f04;
          }
          local_20[0] = 0;
        }
        local_50 = local_28;
        lVar18 = len - ((long)local_28 - (long)pAVar13);
        if ((uVar5 & 1) == 0) {
          lVar18 = local_30;
        }
        if (((uVar5 & 0xff) >> 5 & 1) == 0) {
          iVar9 = 0x240;
          iVar6 = 0x78;
        }
        else {
          iVar6 = FUN_002552a8(pval,&local_50,lVar18,tt,0,local_20,0);
          if (iVar6 != 0) {
            if ((uVar5 & 1) == 0) {
              pAVar13 = local_50;
              if (lVar18 == (long)local_50 - (long)pAVar4) goto LAB_002565cc;
              ERR_put_error(0xd,0x84,0x77,"tasn_dec.c",599);
            }
            else {
              if (((1 < lVar18 - ((long)local_50 - (long)pAVar4)) && (*local_50 == (ASN1_VALUE)0x0))
                 && (pAVar13 = local_50 + 2, local_50[1] == (ASN1_VALUE)0x0)) {
LAB_002565cc:
                *in = (uchar *)pAVar13;
                return 1;
              }
              ERR_put_error(0xd,0x84,0x89,"tasn_dec.c",0x24e);
            }
            ASN1_template_free(pval,tt);
            return uVar12;
          }
          iVar9 = 0x246;
          iVar6 = 0x3a;
          uVar12 = 0;
        }
        goto LAB_00255f1c;
      }
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      local_20[0] = 0;
    }
LAB_00255f04:
    iVar9 = 0x23a;
    iVar6 = 0x3a;
    uVar12 = 0;
LAB_00255f1c:
    ERR_put_error(0xd,0x84,iVar6,"tasn_dec.c",iVar9);
    return uVar12;
  }
  uVar12 = (uint)((ulong)in_stack_fffffffffffffed0 >> 0x20);
  local_48 = len;
  local_40 = pAVar13;
  if ((uVar10 & 6) != 0) {
    if ((uVar10 & 8) == 0) {
      uVar11 = 0x10;
      uVar16 = uVar5 & 2;
      if ((uVar5 >> 1 & 1) != 0) {
        uVar16 = 0;
        uVar11 = 0x11;
      }
    }
    else {
      uVar11 = (undefined4)tt->tag;
    }
    puVar20 = (undefined1 *)CONCAT44(uVar12,uVar16);
    iVar6 = FUN_00251f98(&local_48,0,0,&local_58,0,&local_40,len,uVar11,puVar20,0,local_20);
    if (iVar6 == 0) {
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
      return 0;
    }
    if (iVar6 == -1) {
      return -1;
    }
    p_Var14 = (_STACK *)*pval;
    if (p_Var14 == (_STACK *)0x0) {
      p_Var14 = sk_new_null();
      *pval = (ASN1_VALUE *)p_Var14;
    }
    else {
      while (iVar6 = sk_num(p_Var14), 0 < iVar6) {
        local_28 = sk_pop(p_Var14);
        ASN1_item_ex_free(&local_28,tt->item);
      }
      p_Var14 = (_STACK *)*pval;
    }
    if (p_Var14 == (_STACK *)0x0) {
      ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",0x29c);
      goto LAB_002562fc;
    }
    if (0 < local_48) {
      do {
        pAVar13 = local_40;
        lVar18 = local_48;
        if (((local_48 != 1) && (*local_40 == (ASN1_VALUE)0x0)) && (local_40[1] == (ASN1_VALUE)0x0))
        {
          local_40 = local_40 + 2;
          if (local_58 != '\0') goto LAB_0025609c;
          iVar9 = 0x2a8;
          iVar6 = 0x9f;
LAB_002562e8:
          ERR_put_error(0xd,0x83,iVar6,"tasn_dec.c",iVar9);
          goto LAB_002562fc;
        }
        it = tt->item;
        local_38 = (ASN1_VALUE *)0x0;
        pvVar19 = it->funcs;
        local_28 = (ASN1_VALUE *)0x0;
        bVar2 = it->itype;
        local_30 = local_48;
        if ((pvVar19 == (void *)0x0) ||
           (pcVar15 = *(code **)((long)pvVar19 + 0x18), pcVar15 == (code *)0x0)) {
          if (bVar2 == 3) goto LAB_002566ec;
          if (3 < bVar2) {
            if (bVar2 == 5) goto LAB_00256684;
            if (bVar2 < 5) goto LAB_00256330;
            if (bVar2 != 6) goto LAB_002562dc;
LAB_002564c4:
            pcVar15 = (code *)0x0;
LAB_002564c8:
            puVar20 = (undefined1 *)((ulong)puVar20 & 0xffffffff00000000);
            local_28 = local_40;
            iVar6 = FUN_00251f98(&local_30,0,0,&local_56,&local_55,&local_28,local_48,0x10,puVar20,0
                                 ,local_20);
            if (iVar6 == 0) {
              iVar9 = 0x182;
              iVar6 = 0x3a;
LAB_002566d0:
              ERR_put_error(0xd,0x78,iVar6,"tasn_dec.c",iVar9);
              ASN1_item_ex_free(&local_38,it);
            }
            else {
              if (iVar6 == -1) goto LAB_00256360;
              if ((pvVar19 == (void *)0x0) || ((*(uint *)((long)pvVar19 + 8) >> 2 & 1) == 0)) {
                cVar3 = local_56;
              }
              else {
                local_30 = lVar18 - ((long)local_28 - (long)local_40);
                cVar3 = '\x01';
              }
              if (local_55 == '\0') {
                iVar9 = 0x18e;
                iVar6 = 0x95;
                goto LAB_002566d0;
              }
              if ((local_38 == (ASN1_VALUE *)0x0) &&
                 (iVar6 = ASN1_item_ex_new(&local_38,it), iVar6 == 0)) {
                iVar9 = 0x193;
                iVar6 = 0x3a;
                goto LAB_002562b0;
              }
              if ((pcVar15 != (code *)0x0) && (iVar6 = (*pcVar15)(4,&local_38,it,0), iVar6 == 0))
              goto LAB_00256738;
              tt_00 = it->templates;
              lVar18 = it->tcount;
              lVar17 = 1;
              if (lVar18 < 1) {
LAB_00256b88:
                local_90 = 0;
              }
              else {
                do {
                  if ((tt_00->flags & 0x300) != 0) {
                    pAVar8 = asn1_do_adb(&local_38,tt_00,0);
                    if (pAVar8 != (ASN1_TEMPLATE *)0x0) {
                      ppAVar7 = asn1_get_field_ptr(&local_38,pAVar8);
                      ASN1_template_free(ppAVar7,pAVar8);
                    }
                    lVar18 = it->tcount;
                  }
                  tt_00 = tt_00 + 1;
                  bVar1 = lVar17 < lVar18;
                  lVar17 = lVar17 + 1;
                } while (bVar1);
                local_a8 = 0;
                tt_00 = it->templates;
                if (lVar18 < 1) goto LAB_00256b88;
                do {
                  while( true ) {
                    pAVar8 = asn1_do_adb(&local_38,tt_00,1);
                    if (pAVar8 == (ASN1_TEMPLATE *)0x0) goto LAB_00256b0c;
                    ppAVar7 = asn1_get_field_ptr(&local_38,pAVar8);
                    pAVar4 = local_28;
                    local_90 = (int)local_a8;
                    if (local_30 == 0) {
                      if (local_56 != '\0') goto LAB_00256b54;
                      goto LAB_00256aa0;
                    }
                    if (((1 < local_30) && (*local_28 == (ASN1_VALUE)0x0)) &&
                       (local_28[1] == (ASN1_VALUE)0x0)) {
                      local_28 = local_28 + 2;
                      if (local_56 != '\0') {
                        local_30 = local_30 + -2;
                        local_56 = '\0';
                        goto LAB_00256938;
                      }
                      iVar9 = 0x1b5;
                      iVar6 = 0x9f;
                      goto LAB_002562b0;
                    }
                    uVar16 = 0;
                    if (it->tcount + -1 != local_a8) {
                      uVar16 = (uint)pAVar8->flags & 1;
                    }
                    iVar6 = FUN_00253050(ppAVar7,&local_28,local_30,pAVar8,uVar16,local_20,1);
                    if (iVar6 == 0) goto LAB_00256b6c;
                    if (iVar6 == -1) break;
                    tt_00 = tt_00 + 1;
                    local_30 = local_30 - ((long)local_28 - (long)pAVar4);
                    local_90 = (int)local_a8 + 1;
                    local_a8 = local_a8 + 1;
                    if (it->tcount <= local_a8) goto LAB_00256908;
                  }
                  ASN1_template_free(ppAVar7,pAVar8);
                  tt_00 = tt_00 + 1;
                  local_90 = (int)local_a8 + 1;
                  local_a8 = local_a8 + 1;
                } while (local_a8 < it->tcount);
              }
LAB_00256908:
              if (local_56 != '\0') {
                if (((local_30 < 2) || (*local_28 != (ASN1_VALUE)0x0)) ||
                   (local_28[1] != (ASN1_VALUE)0x0)) {
LAB_00256b54:
                  iVar9 = 0x1dd;
                  iVar6 = 0x89;
                  goto LAB_002562b0;
                }
                local_28 = local_28 + 2;
              }
LAB_00256938:
              if ((cVar3 == '\0') && (local_30 != 0)) {
                iVar9 = 0x1e2;
                iVar6 = 0x94;
                goto LAB_002562b0;
              }
LAB_00256aa0:
              local_a8 = (long)local_90;
              if (it->tcount <= local_a8) {
LAB_00256b90:
                iVar6 = asn1_enc_save(&local_38,(uchar *)local_40,(int)local_28 - (int)local_40,it);
                if (iVar6 == 0) goto LAB_00256738;
                goto joined_r0x00256bac;
              }
LAB_00256aec:
              local_a8 = local_a8 + 1;
              pAVar8 = asn1_do_adb(&local_38,tt_00,1);
              if (pAVar8 != (ASN1_TEMPLATE *)0x0) {
                tt_00 = tt_00 + 1;
                if ((pAVar8->flags & 1) != 0) goto code_r0x00256ac8;
                ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_00256b6c:
                ASN1_item_ex_free(&local_38,it);
LAB_00256660:
                ERR_add_error_data(4,"Field=",pAVar8->field_name,", Type=",it->sname);
                goto LAB_002562dc;
              }
LAB_00256b0c:
              ASN1_item_ex_free(&local_38,it);
            }
            goto LAB_002562c8;
          }
          if (bVar2 == 1) goto LAB_002564c4;
          if (bVar2 < 2) goto LAB_00256490;
          pcVar15 = (code *)0x0;
LAB_002569fc:
          iVar6 = ASN1_item_ex_new(&local_38,it);
          if (iVar6 == 0) {
            iVar9 = 0x14b;
            iVar6 = 0x3a;
            goto LAB_002562b0;
          }
LAB_002567ec:
          pAVar8 = it->templates;
          lVar18 = it->tcount;
LAB_00256240:
          local_28 = local_40;
          if (lVar18 < 1) {
            lVar17 = 0;
            local_a8._0_4_ = 0;
          }
          else {
            lVar17 = 0;
            do {
              ppAVar7 = asn1_get_field_ptr(&local_38,pAVar8);
              local_a8._0_4_ = (int)lVar17;
              iVar6 = FUN_00253050(ppAVar7,&local_28,local_30,pAVar8,1,local_20);
              if (iVar6 != -1) {
                if (iVar6 < 1) {
                  ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                  ASN1_item_ex_free(&local_38,it);
                  if (pAVar8 != (ASN1_TEMPLATE *)0x0) goto LAB_00256660;
                  goto LAB_002562c8;
                }
                lVar18 = it->tcount;
                break;
              }
              local_a8._0_4_ = (int)local_a8 + 1;
              lVar18 = it->tcount;
              lVar17 = lVar17 + 1;
              pAVar8 = pAVar8 + 1;
            } while (lVar17 < lVar18);
          }
          if (lVar17 == lVar18) {
            iVar9 = 0x16a;
            iVar6 = 0x8f;
            goto LAB_002562b0;
          }
          asn1_set_choice_selector(&local_38,(int)local_a8,it);
joined_r0x00256bac:
          if ((pcVar15 != (code *)0x0) && (iVar6 = (*pcVar15)(5,&local_38,it,0), iVar6 == 0))
          goto LAB_00256738;
          local_40 = local_28;
        }
        else {
          if (bVar2 != 3) {
            if (bVar2 < 4) {
              if (bVar2 == 1) goto LAB_002564c8;
              if (bVar2 < 2) {
LAB_00256490:
                if (it->templates == (ASN1_TEMPLATE *)0x0) {
                  iVar6 = FUN_00252a18(&local_38,&local_40,local_48,it,0xffffffff,0,0,local_20);
                }
                else {
                  iVar6 = FUN_00253050(&local_38,&local_40,local_48,it->templates,0,local_20,1);
                }
joined_r0x00256a44:
                if (iVar6 == 0) goto LAB_002562dc;
                goto LAB_00256360;
              }
              iVar6 = (*pcVar15)(4,&local_38,it,0);
              if (iVar6 != 0) {
                if (local_38 == (ASN1_VALUE *)0x0) goto LAB_002569fc;
                iVar6 = asn1_get_choice_selector(&local_38,it);
                if (iVar6 < 0) goto LAB_002567ec;
                pAVar8 = it->templates;
                lVar18 = it->tcount;
                if (iVar6 < lVar18) {
                  ppAVar7 = asn1_get_field_ptr(&local_38,pAVar8 + iVar6);
                  ASN1_template_free(ppAVar7,pAVar8 + iVar6);
                  asn1_set_choice_selector(&local_38,-1,it);
                  pAVar8 = it->templates;
                  lVar18 = it->tcount;
                }
                goto LAB_00256240;
              }
LAB_00256738:
              iVar9 = 0x206;
              iVar6 = 100;
LAB_002562b0:
              ERR_put_error(0xd,0x78,iVar6,"tasn_dec.c",iVar9);
              ASN1_item_ex_free(&local_38,it);
LAB_002562c8:
              ERR_add_error_data(2,"Type=",it->sname);
            }
            else {
              if (bVar2 == 5) {
LAB_00256684:
                local_28 = local_40;
                puVar20 = local_20;
                iVar6 = FUN_00252228(0,&local_54,&local_57,0,0,&local_28,local_48,1,local_20);
                if (iVar6 == 0) {
                  iVar9 = 0xe7;
                  iVar6 = 0x3a;
                }
                else if (local_57 == '\0') {
                  uVar10 = ASN1_tag2bit(local_54);
                  if ((uVar10 & it->utype) != 0) {
                    iVar6 = FUN_00252a18(&local_38,&local_40,local_30,it,local_54,0,0,local_20);
                    goto joined_r0x00256a44;
                  }
                  iVar9 = 0xf8;
                  iVar6 = 0x8c;
                }
                else {
                  iVar9 = 0xf0;
                  iVar6 = 0x8b;
                }
                goto LAB_002566d0;
              }
              if (bVar2 < 5) {
LAB_00256330:
                iVar6 = (**(code **)((long)pvVar19 + 0x20))
                                  (&local_38,&local_40,local_48,it,0xffffffff,0,0,local_20);
                if (iVar6 != 0) goto LAB_00256360;
              }
              else if (bVar2 == 6) goto LAB_002564c8;
            }
LAB_002562dc:
            iVar9 = 0x2b3;
            iVar6 = 0x3a;
            goto LAB_002562e8;
          }
LAB_002566ec:
          lVar18 = (**(code **)((long)pvVar19 + 0x10))(&local_38,&local_40,local_48);
          if (lVar18 == 0) {
            iVar9 = 0x13b;
            iVar6 = 0x3a;
            goto LAB_002562b0;
          }
        }
LAB_00256360:
        local_48 = local_48 - ((long)local_40 - (long)pAVar13);
        iVar6 = sk_push((_STACK *)*pval,local_38);
        if (iVar6 == 0) {
          ASN1_item_ex_free(&local_38,tt->item);
          iVar9 = 0x2b9;
          iVar6 = 0x41;
          goto LAB_002562e8;
        }
      } while (0 < local_48);
    }
    if (local_58 != '\0') {
      ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
      goto LAB_002562fc;
    }
    goto LAB_0025609c;
  }
  if ((uVar10 & 8) == 0) {
    iVar6 = FUN_00253ea0(pval,&local_40,len,tt->item,0xffffffff,uVar5 & 0x400,0,local_20,
                         (ulong)uVar12 << 0x20);
    if (iVar6 == 0) {
      iVar9 = 0x2d0;
      goto LAB_0025646c;
    }
  }
  else {
    iVar6 = FUN_00253ea0(pval,&local_40,len,tt->item,tt->tag,uVar16,0,local_20,(ulong)uVar12 << 0x20
                        );
    iVar9 = 0x2c6;
    if (iVar6 == 0) {
LAB_0025646c:
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar9);
LAB_002562fc:
      ASN1_template_free(pval,tt);
      return uVar5 & 0x10;
    }
  }
  if (iVar6 == -1) {
    return -1;
  }
LAB_0025609c:
  *in = (uchar *)local_40;
  return 1;
code_r0x00256ac8:
  ppAVar7 = asn1_get_field_ptr(&local_38,pAVar8);
  ASN1_template_free(ppAVar7,pAVar8);
  if (it->tcount <= local_a8) goto LAB_00256b90;
  goto LAB_00256aec;
}

