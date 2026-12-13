// 功能：功能未能确认；可见对 ERR_put_error、sk_new_null 的调用。
// rea decompile_all
// name: FUN_00253050
// address: 0x253050
// body: available
// range: 0x253050-0x253e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00253050(ASN1_VALUE **param_1,long *param_2,long param_3,ASN1_TEMPLATE *param_4,
                 char param_5,char *param_6,int param_7)

{
  bool bVar1;
  byte bVar2;
  ASN1_VALUE *pAVar3;
  uint uVar4;
  int iVar5;
  ASN1_TEMPLATE *pAVar6;
  ASN1_VALUE **ppAVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 uVar11;
  void *pvVar12;
  long lVar13;
  ASN1_VALUE *pAVar14;
  _STACK *p_Var15;
  long lVar16;
  ASN1_TEMPLATE *tt;
  uint uVar17;
  code *pcVar18;
  ASN1_ITEM *it;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar20;
  char *pcVar19;
  char local_38;
  char local_37;
  byte local_36;
  char local_35;
  int local_34;
  ASN1_VALUE *local_30;
  long local_28;
  ASN1_VALUE *local_20;
  ASN1_VALUE *local_18;
  long local_10;
  ASN1_VALUE *local_8;
  
  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar10 = param_4->flags;
  pAVar14 = (ASN1_VALUE *)*param_2;
  uVar9 = (uint)uVar10;
  uVar17 = uVar9 & 0xc0;
  uVar4 = uVar9 & 0x10;
  local_30 = pAVar14;
  if ((uVar9 >> 4 & 1) == 0) {
    uVar20 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
    local_28 = param_3;
    local_20 = pAVar14;
    if ((uVar10 & 6) != 0) {
      if ((uVar10 & 8) == 0) {
        uVar11 = 0x10;
        uVar17 = uVar9 & 2;
        if ((uVar9 >> 1 & 1) != 0) {
          uVar17 = 0;
          uVar11 = 0x11;
        }
      }
      else {
        uVar11 = (undefined4)param_4->tag;
      }
      pcVar19 = (char *)CONCAT44(uVar20,uVar17);
      iVar8 = FUN_00251f98(&local_28,0,0,&local_38,0,&local_20,param_3,uVar11,pcVar19,param_5,
                           param_6);
      if (iVar8 == 0) {
        ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
        return 0;
      }
      if (iVar8 == -1) {
        return 0xffffffff;
      }
      p_Var15 = (_STACK *)*param_1;
      if (p_Var15 == (_STACK *)0x0) {
        p_Var15 = sk_new_null();
        *param_1 = (ASN1_VALUE *)p_Var15;
      }
      else {
        while (iVar8 = sk_num(p_Var15), 0 < iVar8) {
          local_8 = sk_pop(p_Var15);
          ASN1_item_ex_free(&local_8,param_4->item);
        }
        p_Var15 = (_STACK *)*param_1;
      }
      iVar8 = 0x29c;
      if (p_Var15 != (_STACK *)0x0) {
        param_7 = param_7 + 1;
        if (0 < local_28) {
          do {
            pAVar14 = local_20;
            lVar13 = local_28;
            if (((local_28 != 1) && (*local_20 == (ASN1_VALUE)0x0)) &&
               (local_20[1] == (ASN1_VALUE)0x0)) {
              local_20 = local_20 + 2;
              if (local_38 != '\0') goto LAB_002532a8;
              ERR_put_error(0xd,0x83,0x9f,"tasn_dec.c",0x2a8);
              goto LAB_002534c8;
            }
            it = param_4->item;
            pcVar18 = (code *)0x0;
            local_18 = (ASN1_VALUE *)0x0;
            pvVar12 = it->funcs;
            local_8 = (ASN1_VALUE *)0x0;
            if (pvVar12 != (void *)0x0) {
              pcVar18 = *(code **)((long)pvVar12 + 0x18);
            }
            local_10 = local_28;
            if (0x1e < param_7) {
              iVar5 = 200;
              iVar8 = 0xdb;
              goto LAB_0025347c;
            }
            bVar2 = it->itype;
            if (bVar2 == 3) {
              lVar13 = (**(code **)((long)pvVar12 + 0x10))(&local_18,&local_20,local_28);
              if (lVar13 != 0) goto LAB_00253414;
              iVar5 = 0x13b;
              iVar8 = 0x3a;
LAB_00253840:
              ERR_put_error(0xd,0x78,iVar8,"tasn_dec.c",iVar5);
              ASN1_item_ex_free(&local_18,it);
LAB_00253494:
              ERR_add_error_data(2,"Type=",it->sname);
              goto LAB_002534a8;
            }
            if (3 < bVar2) {
              if (bVar2 == 5) {
                local_8 = local_20;
                pcVar19 = param_6;
                iVar8 = FUN_00252228(0,&local_34,&local_37,0,0,&local_8,local_28,1,param_6);
                if (iVar8 == 0) {
                  iVar5 = 0xe7;
                  iVar8 = 0x3a;
                }
                else if (local_37 == '\0') {
                  uVar10 = ASN1_tag2bit(local_34);
                  if ((uVar10 & it->utype) != 0) {
                    iVar8 = FUN_00252a18(&local_18,&local_20,local_10,it,local_34,0,0,param_6);
                    goto joined_r0x00253d4c;
                  }
                  iVar5 = 0xf8;
                  iVar8 = 0x8c;
                }
                else {
                  iVar5 = 0xf0;
                  iVar8 = 0x8b;
                }
                goto LAB_0025347c;
              }
              if (bVar2 < 5) {
                iVar8 = (**(code **)((long)pvVar12 + 0x20))
                                  (&local_18,&local_20,local_28,it,0xffffffff,0,0,param_6);
joined_r0x00253524:
                if (iVar8 != 0) goto LAB_00253414;
              }
              else if (bVar2 == 6) goto LAB_00253658;
              goto LAB_002534a8;
            }
            if (bVar2 == 1) {
LAB_00253658:
              pcVar19 = (char *)((ulong)pcVar19 & 0xffffffff00000000);
              local_8 = local_20;
              iVar8 = FUN_00251f98(&local_10,0,0,&local_36,&local_35,&local_8,local_28,0x10,pcVar19,
                                   0,param_6);
              if (iVar8 == 0) {
                iVar5 = 0x182;
                iVar8 = 0x3a;
LAB_0025347c:
                ERR_put_error(0xd,0x78,iVar8,"tasn_dec.c",iVar5);
                ASN1_item_ex_free(&local_18,it);
                goto LAB_00253494;
              }
              if (iVar8 == -1) goto LAB_00253414;
              if ((pvVar12 == (void *)0x0) || ((*(uint *)((long)pvVar12 + 8) >> 2 & 1) == 0)) {
                bVar2 = local_36;
              }
              else {
                local_10 = lVar13 - ((long)local_8 - (long)local_20);
                bVar2 = 1;
              }
              if (local_35 == '\0') {
                iVar5 = 0x18e;
                iVar8 = 0x95;
                goto LAB_0025347c;
              }
              if ((local_18 == (ASN1_VALUE *)0x0) &&
                 (iVar8 = ASN1_item_ex_new(&local_18,it), iVar8 == 0)) {
                iVar5 = 0x193;
                iVar8 = 0x3a;
                goto LAB_00253840;
              }
              if ((pcVar18 != (code *)0x0) && (iVar8 = (*pcVar18)(4,&local_18,it,0), iVar8 == 0))
              goto LAB_002539c4;
              tt = it->templates;
              lVar13 = it->tcount;
              if (lVar13 < 1) {
LAB_00253e34:
                iVar8 = 0;
              }
              else {
                lVar16 = 1;
                do {
                  if ((tt->flags & 0x300) != 0) {
                    pAVar6 = asn1_do_adb(&local_18,tt,0);
                    if (pAVar6 != (ASN1_TEMPLATE *)0x0) {
                      ppAVar7 = asn1_get_field_ptr(&local_18,pAVar6);
                      ASN1_template_free(ppAVar7,pAVar6);
                    }
                    lVar13 = it->tcount;
                  }
                  tt = tt + 1;
                  bVar1 = lVar16 < lVar13;
                  lVar16 = lVar16 + 1;
                } while (bVar1);
                tt = it->templates;
                if (lVar13 < 1) goto LAB_00253e34;
                lVar13 = 0;
                pAVar6 = tt;
                do {
                  while( true ) {
                    tt = pAVar6;
                    pAVar6 = asn1_do_adb(&local_18,tt,1);
                    if (pAVar6 == (ASN1_TEMPLATE *)0x0) goto LAB_00253dc0;
                    ppAVar7 = asn1_get_field_ptr(&local_18,pAVar6);
                    pAVar3 = local_8;
                    iVar8 = (int)lVar13;
                    if (local_10 == 0) {
                      if (local_36 != 0) goto LAB_00253de8;
                      goto LAB_00253d54;
                    }
                    if (((1 < local_10) && (*local_8 == (ASN1_VALUE)0x0)) &&
                       (local_8[1] == (ASN1_VALUE)0x0)) {
                      local_8 = local_8 + 2;
                      if (local_36 != 0) {
                        local_10 = local_10 + -2;
                        local_36 = 0;
                        goto LAB_00253bf0;
                      }
                      iVar5 = 0x1b5;
                      iVar8 = 0x9f;
                      goto LAB_00253840;
                    }
                    uVar17 = 0;
                    if (it->tcount + -1 != lVar13) {
                      uVar17 = (uint)pAVar6->flags & 1;
                    }
                    iVar5 = FUN_00253050(ppAVar7,&local_8,local_10,pAVar6,uVar17,param_6,param_7);
                    if (iVar5 == 0) goto LAB_00253e10;
                    if (iVar5 == -1) break;
                    lVar13 = lVar13 + 1;
                    local_10 = local_10 - ((long)local_8 - (long)pAVar3);
                    pAVar6 = tt + 1;
                    if (it->tcount <= lVar13) goto LAB_00253bb4;
                  }
                  ASN1_template_free(ppAVar7,pAVar6);
                  lVar13 = lVar13 + 1;
                  pAVar6 = tt + 1;
                } while (lVar13 < it->tcount);
LAB_00253bb4:
                iVar8 = iVar8 + 1;
                tt = tt + 1;
              }
              if (local_36 != 0) {
                if (((local_10 < 2) || (*local_8 != (ASN1_VALUE)0x0)) ||
                   (local_8[1] != (ASN1_VALUE)0x0)) {
LAB_00253de8:
                  iVar5 = 0x1dd;
                  iVar8 = 0x89;
                  goto LAB_00253840;
                }
                local_8 = local_8 + 2;
              }
LAB_00253bf0:
              if ((bVar2 == 0) && (local_10 != 0)) {
                iVar5 = 0x1e2;
                iVar8 = 0x94;
                goto LAB_00253840;
              }
LAB_00253d54:
              lVar13 = (long)iVar8;
              if (lVar13 < it->tcount) {
LAB_00253da0:
                lVar13 = lVar13 + 1;
                pAVar6 = asn1_do_adb(&local_18,tt,1);
                if (pAVar6 != (ASN1_TEMPLATE *)0x0) {
                  tt = tt + 1;
                  if ((pAVar6->flags & 1) != 0) goto code_r0x00253d80;
                  ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_00253e10:
                  ASN1_item_ex_free(&local_18,it);
                  goto LAB_00253a3c;
                }
LAB_00253dc0:
                ASN1_item_ex_free(&local_18,it);
                goto LAB_00253494;
              }
LAB_00253e40:
              iVar8 = asn1_enc_save(&local_18,(uchar *)local_20,(int)local_8 - (int)local_20,it);
              if (iVar8 == 0) goto LAB_002539c4;
joined_r0x00253e5c:
              if ((pcVar18 != (code *)0x0) && (iVar8 = (*pcVar18)(5,&local_18,it,0), iVar8 == 0))
              goto LAB_002539c4;
              local_20 = local_8;
            }
            else {
              if (1 < bVar2) {
                if (pcVar18 == (code *)0x0) {
LAB_00253cb0:
                  iVar8 = ASN1_item_ex_new(&local_18,it);
                  if (iVar8 == 0) {
                    iVar5 = 0x14b;
                    iVar8 = 0x3a;
                    goto LAB_00253840;
                  }
LAB_00253aa0:
                  pAVar6 = it->templates;
                  lVar13 = it->tcount;
LAB_00253938:
                  local_8 = local_20;
                  if (lVar13 < 1) {
                    iVar8 = 0;
                    lVar16 = 0;
                  }
                  else {
                    lVar16 = 0;
                    do {
                      iVar8 = (int)lVar16;
                      ppAVar7 = asn1_get_field_ptr(&local_18,pAVar6);
                      iVar5 = FUN_00253050(ppAVar7,&local_8,local_10,pAVar6,1,param_6,param_7);
                      if (iVar5 != -1) {
                        if (iVar5 < 1) {
                          ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                          ASN1_item_ex_free(&local_18,it);
                          if (pAVar6 != (ASN1_TEMPLATE *)0x0) goto LAB_00253a3c;
                          goto LAB_00253494;
                        }
                        lVar13 = it->tcount;
                        break;
                      }
                      lVar13 = it->tcount;
                      iVar8 = iVar8 + 1;
                      lVar16 = lVar16 + 1;
                      pAVar6 = pAVar6 + 1;
                    } while (lVar16 < lVar13);
                  }
                  if (lVar13 == lVar16) {
                    iVar5 = 0x16a;
                    iVar8 = 0x8f;
                    goto LAB_00253840;
                  }
                  asn1_set_choice_selector(&local_18,iVar8,it);
                  goto joined_r0x00253e5c;
                }
                iVar8 = (*pcVar18)(4,&local_18,it,0);
                if (iVar8 != 0) {
                  if (local_18 == (ASN1_VALUE *)0x0) goto LAB_00253cb0;
                  iVar8 = asn1_get_choice_selector(&local_18,it);
                  if (iVar8 < 0) goto LAB_00253aa0;
                  pAVar6 = it->templates;
                  lVar13 = it->tcount;
                  if (iVar8 < lVar13) {
                    ppAVar7 = asn1_get_field_ptr(&local_18,pAVar6 + iVar8);
                    ASN1_template_free(ppAVar7,pAVar6 + iVar8);
                    asn1_set_choice_selector(&local_18,-1,it);
                    pAVar6 = it->templates;
                    lVar13 = it->tcount;
                  }
                  goto LAB_00253938;
                }
LAB_002539c4:
                iVar5 = 0x206;
                iVar8 = 100;
                goto LAB_00253840;
              }
              if (it->templates == (ASN1_TEMPLATE *)0x0) {
                iVar8 = FUN_00252a18(&local_18,&local_20,local_28,it,0xffffffff,0,0,param_6);
                goto joined_r0x00253524;
              }
              iVar8 = FUN_00253050(&local_18,&local_20,local_28,it->templates,0,param_6,param_7);
joined_r0x00253d4c:
              if (iVar8 == 0) goto LAB_002534a8;
            }
LAB_00253414:
            local_28 = local_28 - ((long)local_20 - (long)pAVar14);
            iVar8 = sk_push((_STACK *)*param_1,local_18);
            if (iVar8 == 0) {
              ASN1_item_ex_free(&local_18,param_4->item);
              iVar8 = 0x2b9;
              goto LAB_002539ec;
            }
          } while (0 < local_28);
        }
        if (local_38 != '\0') {
          ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
          goto LAB_002534c8;
        }
        goto LAB_002532a8;
      }
LAB_002539ec:
      ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",iVar8);
      goto LAB_002534c8;
    }
    if ((uVar10 & 8) == 0) {
      iVar8 = FUN_00253ea0(param_1,&local_20,param_3,param_4->item,0xffffffff,uVar9 & 0x400,param_5,
                           param_6,CONCAT44(uVar20,param_7));
      if (iVar8 == 0) {
        iVar5 = 0x2d0;
        goto LAB_002535fc;
      }
    }
    else {
      iVar8 = FUN_00253ea0(param_1,&local_20,param_3,param_4->item,param_4->tag,uVar17,param_5,
                           param_6,CONCAT44(uVar20,param_7));
      iVar5 = 0x2c6;
      if (iVar8 == 0) {
LAB_002535fc:
        ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar5);
        goto LAB_002534c8;
      }
    }
    if (iVar8 == -1) {
      return 0xffffffff;
    }
LAB_002532a8:
    *param_2 = (long)local_20;
    return 1;
  }
  lVar13 = param_4->tag;
  local_8 = pAVar14;
  if (param_6 == (char *)0x0) {
    uVar4 = ASN1_get_object((uchar **)&local_8,&local_10,(int *)&local_20,(int *)&local_18,param_3);
    if ((uVar4 >> 7 & 1) == 0) goto LAB_0025311c;
    ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
  }
  else if (*param_6 == '\0') {
    uVar4 = ASN1_get_object((uchar **)&local_8,&local_10,(int *)&local_20,(int *)&local_18,param_3);
    iVar8 = (int)local_8 - (int)pAVar14;
    *param_6 = '\x01';
    *(uint *)(param_6 + 4) = uVar4;
    *(long *)(param_6 + 8) = local_10;
    *(int *)(param_6 + 0x10) = (int)local_20;
    *(uint *)(param_6 + 0x14) = (uint)local_18;
    *(int *)(param_6 + 0x18) = iVar8;
    if (((uVar4 & 0x81) != 0) || (local_10 + iVar8 <= param_3)) {
      if ((uVar4 >> 7 & 1) != 0) goto LAB_0025333c;
LAB_0025311c:
      pAVar3 = local_8;
      iVar8 = (int)lVar13;
      if (-1 < iVar8) {
        if ((iVar8 != (int)local_20) || (uVar17 != (uint)local_18)) {
          if (param_5 != '\0') {
            return 0xffffffff;
          }
          if (param_6 != (char *)0x0) {
            *param_6 = '\0';
          }
          ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
          goto LAB_00253154;
        }
        if (param_6 != (char *)0x0) {
          *param_6 = '\0';
        }
      }
      local_30 = local_8;
      lVar13 = param_3 - ((long)local_8 - (long)pAVar14);
      if ((uVar4 & 1) == 0) {
        lVar13 = local_10;
      }
      if (((uVar4 & 0xff) >> 5 & 1) == 0) {
        iVar5 = 0x240;
        iVar8 = 0x78;
      }
      else {
        iVar8 = FUN_002552a8(param_1,&local_30,lVar13,param_4,0,param_6,param_7);
        if (iVar8 != 0) {
          if ((uVar4 & 1) == 0) {
            pAVar14 = local_30;
            if (lVar13 == (long)local_30 - (long)pAVar3) goto LAB_00253580;
            ERR_put_error(0xd,0x84,0x77,"tasn_dec.c",599);
          }
          else {
            if (((1 < lVar13 - ((long)local_30 - (long)pAVar3)) && (*local_30 == (ASN1_VALUE)0x0))
               && (pAVar14 = local_30 + 2, local_30[1] == (ASN1_VALUE)0x0)) {
LAB_00253580:
              *param_2 = (long)pAVar14;
              return 1;
            }
            ERR_put_error(0xd,0x84,0x89,"tasn_dec.c",0x24e);
          }
          uVar4 = 0;
LAB_002534c8:
          ASN1_template_free(param_1,param_4);
          return uVar4;
        }
        iVar5 = 0x246;
        iVar8 = 0x3a;
      }
      goto LAB_0025316c;
    }
    ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
    *param_6 = '\0';
  }
  else {
    uVar4 = *(uint *)(param_6 + 4);
    local_8 = pAVar14 + *(int *)(param_6 + 0x18);
    local_10 = *(long *)(param_6 + 8);
    local_20 = (ASN1_VALUE *)CONCAT44(local_20._4_4_,*(undefined4 *)(param_6 + 0x10));
    local_18 = (ASN1_VALUE *)CONCAT44(local_18._4_4_,*(undefined4 *)(param_6 + 0x14));
    if ((uVar4 >> 7 & 1) == 0) goto LAB_0025311c;
LAB_0025333c:
    ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
    *param_6 = '\0';
  }
LAB_00253154:
  iVar5 = 0x23a;
  iVar8 = 0x3a;
LAB_0025316c:
  ERR_put_error(0xd,0x84,iVar8,"tasn_dec.c",iVar5);
  return 0;
code_r0x00253d80:
  ppAVar7 = asn1_get_field_ptr(&local_18,pAVar6);
  ASN1_template_free(ppAVar7,pAVar6);
  if (it->tcount <= lVar13) goto LAB_00253e40;
  goto LAB_00253da0;
LAB_00253a3c:
  ERR_add_error_data(4,"Field=",pAVar6->field_name,", Type=",it->sname);
LAB_002534a8:
  ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x2b3);
  goto LAB_002534c8;
}

