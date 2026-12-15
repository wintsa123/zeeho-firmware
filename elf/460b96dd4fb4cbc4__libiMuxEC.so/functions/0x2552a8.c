// 功能：功能未能确认；可见对 ERR_put_error、sk_new_null 的调用。
// rea decompile_all
// name: FUN_002552a8
// address: 0x2552a8
// body: available
// range: 0x2552a8-0x255e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_002552a8(ASN1_VALUE **param_1,long *param_2,long param_3,ASN1_TEMPLATE *param_4,
            undefined1 param_5,ulong param_6,int param_7)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  ASN1_VALUE *pAVar4;
  ASN1_VALUE *pAVar5;
  int iVar6;
  int iVar7;
  ASN1_VALUE **ppAVar8;
  long lVar9;
  ulong uVar10;
  ASN1_TEMPLATE *pAVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 uVar15;
  code *pcVar16;
  _STACK *p_Var17;
  long lVar18;
  ASN1_TEMPLATE *tt;
  void *pvVar19;
  ASN1_ITEM *it;
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar20;
  int local_68;
  long local_38 [2];
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  int local_24;
  ASN1_VALUE *local_20;
  ASN1_VALUE *local_18;
  long local_10;
  ASN1_VALUE *local_8;
  
  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar13 = param_4->flags;
  local_20 = (ASN1_VALUE *)*param_2;
  uVar12 = (uint)uVar13;
  uVar14 = uVar12 & 0xc0;
  uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff00 >> 0x20);
  local_38[0] = param_3;
  if ((uVar13 & 6) != 0) {
    if ((uVar13 & 8) == 0) {
      uVar15 = 0x10;
      uVar14 = uVar12 & 2;
      if ((uVar12 >> 1 & 1) != 0) {
        uVar14 = 0;
        uVar15 = 0x11;
      }
    }
    else {
      uVar15 = (undefined4)param_4->tag;
    }
    uVar13 = CONCAT44(uVar20,uVar14);
    iVar6 = FUN_00251f98(local_38,0,0,&local_28,0,&local_20,param_3,uVar15,uVar13,param_5,param_6);
    if (iVar6 == 0) {
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
      return 0;
    }
    if (iVar6 == -1) {
      return 0xffffffff;
    }
    p_Var17 = (_STACK *)*param_1;
    if (p_Var17 == (_STACK *)0x0) {
      p_Var17 = sk_new_null();
      *param_1 = (ASN1_VALUE *)p_Var17;
    }
    else {
      while (iVar6 = sk_num(p_Var17), 0 < iVar6) {
        local_8 = sk_pop(p_Var17);
        ASN1_item_ex_free(&local_8,param_4->item);
      }
      p_Var17 = (_STACK *)*param_1;
    }
    if (p_Var17 == (_STACK *)0x0) {
      ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",0x29c);
      goto LAB_002554e0;
    }
    param_7 = param_7 + 1;
    if (0 < local_38[0]) {
      do {
        pAVar4 = local_20;
        lVar9 = local_38[0];
        if (((local_38[0] != 1) && (*local_20 == (ASN1_VALUE)0x0)) &&
           (local_20[1] == (ASN1_VALUE)0x0)) {
          local_20 = local_20 + 2;
          if (local_28 != '\0') {
            *param_2 = (long)local_20;
            return 1;
          }
          iVar7 = 0x2a8;
          iVar6 = 0x9f;
          goto LAB_0025560c;
        }
        it = param_4->item;
        pcVar16 = (code *)0x0;
        local_18 = (ASN1_VALUE *)0x0;
        pvVar19 = it->funcs;
        local_8 = (ASN1_VALUE *)0x0;
        if (pvVar19 != (void *)0x0) {
          pcVar16 = *(code **)((long)pvVar19 + 0x18);
        }
        local_10 = local_38[0];
        if (0x1e < param_7) {
          iVar7 = 200;
          iVar6 = 0xdb;
          goto LAB_002555d4;
        }
        bVar2 = it->itype;
        if (bVar2 == 3) {
          lVar9 = (**(code **)((long)pvVar19 + 0x10))(&local_18,&local_20,local_38[0]);
          if (lVar9 != 0) goto LAB_0025557c;
          iVar7 = 0x13b;
          iVar6 = 0x3a;
LAB_002558a8:
          ERR_put_error(0xd,0x78,iVar6,"tasn_dec.c",iVar7);
          ASN1_item_ex_free(&local_18,it);
LAB_002555ec:
          ERR_add_error_data(2,"Type=",it->sname);
          goto LAB_00255600;
        }
        if (3 < bVar2) {
          if (bVar2 == 5) {
            local_8 = local_20;
            uVar13 = param_6;
            iVar6 = FUN_00252228(0,&local_24,&local_27,0,0,&local_8,local_38[0],1,param_6);
            if (iVar6 == 0) {
              iVar7 = 0xe7;
              iVar6 = 0x3a;
            }
            else if (local_27 == '\0') {
              uVar10 = ASN1_tag2bit(local_24);
              if ((uVar10 & it->utype) != 0) {
                iVar6 = FUN_00252a18(&local_18,&local_20,local_10,it,local_24,0,0,param_6);
                goto joined_r0x00255d6c;
              }
              iVar7 = 0xf8;
              iVar6 = 0x8c;
            }
            else {
              iVar7 = 0xf0;
              iVar6 = 0x8b;
            }
            goto LAB_002555d4;
          }
          if (bVar2 < 5) {
            iVar6 = (**(code **)((long)pvVar19 + 0x20))
                              (&local_18,&local_20,local_38[0],it,0xffffffff,0,0,param_6);
joined_r0x0025578c:
            if (iVar6 != 0) goto LAB_0025557c;
          }
          else if (bVar2 == 6) goto LAB_00255638;
          goto LAB_00255600;
        }
        if (bVar2 == 1) {
LAB_00255638:
          uVar13 = uVar13 & 0xffffffff00000000;
          local_8 = local_20;
          iVar6 = FUN_00251f98(&local_10,0,0,&local_26,&local_25,&local_8,local_38[0],0x10,uVar13,0,
                               param_6);
          if (iVar6 == 0) {
            iVar7 = 0x182;
            iVar6 = 0x3a;
LAB_002555d4:
            ERR_put_error(0xd,0x78,iVar6,"tasn_dec.c",iVar7);
            ASN1_item_ex_free(&local_18,it);
            goto LAB_002555ec;
          }
          if (iVar6 == -1) goto LAB_0025557c;
          if ((pvVar19 == (void *)0x0) || ((*(uint *)((long)pvVar19 + 8) >> 2 & 1) == 0)) {
            cVar3 = local_26;
          }
          else {
            local_10 = lVar9 - ((long)local_8 - (long)local_20);
            cVar3 = '\x01';
          }
          if (local_25 == '\0') {
            iVar7 = 0x18e;
            iVar6 = 0x95;
            goto LAB_002555d4;
          }
          if ((local_18 == (ASN1_VALUE *)0x0) &&
             (iVar6 = ASN1_item_ex_new(&local_18,it), iVar6 == 0)) {
            iVar7 = 0x193;
            iVar6 = 0x3a;
            goto LAB_002558a8;
          }
          if ((pcVar16 != (code *)0x0) && (iVar6 = (*pcVar16)(4,&local_18,it,0), iVar6 == 0))
          goto LAB_00255898;
          tt = it->templates;
          lVar9 = it->tcount;
          lVar18 = 1;
          if (lVar9 < 1) {
LAB_00255dac:
            local_68 = 0;
          }
          else {
            do {
              if ((tt->flags & 0x300) != 0) {
                pAVar11 = asn1_do_adb(&local_18,tt,0);
                if (pAVar11 != (ASN1_TEMPLATE *)0x0) {
                  ppAVar8 = asn1_get_field_ptr(&local_18,pAVar11);
                  ASN1_template_free(ppAVar8,pAVar11);
                }
                lVar9 = it->tcount;
              }
              tt = tt + 1;
              bVar1 = lVar18 < lVar9;
              lVar18 = lVar18 + 1;
            } while (bVar1);
            lVar18 = 0;
            tt = it->templates;
            if (lVar9 < 1) goto LAB_00255dac;
            do {
              while( true ) {
                local_68 = (int)lVar18;
                pAVar11 = asn1_do_adb(&local_18,tt,1);
                if (pAVar11 == (ASN1_TEMPLATE *)0x0) goto LAB_00255d38;
                ppAVar8 = asn1_get_field_ptr(&local_18,pAVar11);
                pAVar5 = local_8;
                if (local_10 == 0) {
                  if (local_26 != '\0') goto LAB_00255d7c;
                  goto LAB_00255cd4;
                }
                if (((1 < local_10) && (*local_8 == (ASN1_VALUE)0x0)) &&
                   (local_8[1] == (ASN1_VALUE)0x0)) {
                  local_8 = local_8 + 2;
                  if (local_26 != '\0') {
                    local_10 = local_10 + -2;
                    local_26 = '\0';
                    goto LAB_00255b64;
                  }
                  iVar7 = 0x1b5;
                  iVar6 = 0x9f;
                  goto LAB_002558a8;
                }
                uVar14 = 0;
                if (it->tcount + -1 != lVar18) {
                  uVar14 = (uint)pAVar11->flags & 1;
                }
                iVar6 = FUN_00253050(ppAVar8,&local_8,local_10,pAVar11,uVar14,param_6,param_7);
                if (iVar6 == 0) goto LAB_00255d94;
                if (iVar6 == -1) break;
                tt = tt + 1;
                local_68 = local_68 + 1;
                local_10 = local_10 - ((long)local_8 - (long)pAVar5);
                lVar18 = lVar18 + 1;
                if (it->tcount <= lVar18) goto LAB_00255b34;
              }
              ASN1_template_free(ppAVar8,pAVar11);
              tt = tt + 1;
              local_68 = local_68 + 1;
              lVar18 = lVar18 + 1;
            } while (lVar18 < it->tcount);
          }
LAB_00255b34:
          if (local_26 != '\0') {
            if (((local_10 < 2) || (*local_8 != (ASN1_VALUE)0x0)) || (local_8[1] != (ASN1_VALUE)0x0)
               ) {
LAB_00255d7c:
              iVar7 = 0x1dd;
              iVar6 = 0x89;
              goto LAB_002558a8;
            }
            local_8 = local_8 + 2;
          }
LAB_00255b64:
          if ((cVar3 == '\0') && (local_10 != 0)) {
            iVar7 = 0x1e2;
            iVar6 = 0x94;
            goto LAB_002558a8;
          }
LAB_00255cd4:
          lVar9 = (long)local_68;
          if (lVar9 < it->tcount) {
LAB_00255d18:
            lVar9 = lVar9 + 1;
            pAVar11 = asn1_do_adb(&local_18,tt,1);
            if (pAVar11 != (ASN1_TEMPLATE *)0x0) {
              tt = tt + 1;
              if ((pAVar11->flags & 1) != 0) goto code_r0x00255cf8;
              ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_00255d94:
              ASN1_item_ex_free(&local_18,it);
              goto LAB_00255990;
            }
LAB_00255d38:
            ASN1_item_ex_free(&local_18,it);
            goto LAB_002555ec;
          }
LAB_00255dc4:
          iVar6 = asn1_enc_save(&local_18,(uchar *)local_20,(int)local_8 - (int)local_20,it);
          if (iVar6 == 0) goto LAB_00255898;
joined_r0x00255de0:
          if ((pcVar16 != (code *)0x0) && (iVar6 = (*pcVar16)(5,&local_18,it,0), iVar6 == 0))
          goto LAB_00255898;
          local_20 = local_8;
        }
        else {
          if (1 < bVar2) {
            if (pcVar16 == (code *)0x0) {
LAB_00255c1c:
              iVar6 = ASN1_item_ex_new(&local_18,it);
              if (iVar6 == 0) {
                iVar7 = 0x14b;
                iVar6 = 0x3a;
                goto LAB_002558a8;
              }
LAB_00255a2c:
              pAVar11 = it->templates;
              lVar9 = it->tcount;
LAB_00255828:
              lVar18 = 0;
              local_8 = local_20;
              if (lVar9 < 1) {
                iVar6 = 0;
              }
              else {
                do {
                  iVar6 = (int)lVar18;
                  ppAVar8 = asn1_get_field_ptr(&local_18,pAVar11);
                  iVar7 = FUN_00253050(ppAVar8,&local_8,local_10,pAVar11,1,param_6,param_7);
                  if (iVar7 != -1) {
                    if (iVar7 < 1) {
                      ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                      ASN1_item_ex_free(&local_18,it);
                      if (pAVar11 != (ASN1_TEMPLATE *)0x0) goto LAB_00255990;
                      goto LAB_002555ec;
                    }
                    lVar9 = it->tcount;
                    break;
                  }
                  lVar9 = it->tcount;
                  iVar6 = iVar6 + 1;
                  lVar18 = lVar18 + 1;
                  pAVar11 = pAVar11 + 1;
                } while (lVar18 < lVar9);
              }
              if (lVar18 == lVar9) {
                iVar7 = 0x16a;
                iVar6 = 0x8f;
                goto LAB_002558a8;
              }
              asn1_set_choice_selector(&local_18,iVar6,it);
              goto joined_r0x00255de0;
            }
            iVar6 = (*pcVar16)(4,&local_18,it,0);
            if (iVar6 != 0) {
              if (local_18 == (ASN1_VALUE *)0x0) goto LAB_00255c1c;
              iVar6 = asn1_get_choice_selector(&local_18,it);
              if (iVar6 < 0) goto LAB_00255a2c;
              pAVar11 = it->templates;
              lVar9 = it->tcount;
              if (iVar6 < lVar9) {
                ppAVar8 = asn1_get_field_ptr(&local_18,pAVar11 + iVar6);
                ASN1_template_free(ppAVar8,pAVar11 + iVar6);
                asn1_set_choice_selector(&local_18,-1,it);
                pAVar11 = it->templates;
                lVar9 = it->tcount;
              }
              goto LAB_00255828;
            }
LAB_00255898:
            iVar7 = 0x206;
            iVar6 = 100;
            goto LAB_002558a8;
          }
          if (it->templates != (ASN1_TEMPLATE *)0x0) {
            iVar6 = FUN_00253050(&local_18,&local_20,local_38[0],it->templates,0,param_6,param_7);
            goto joined_r0x0025578c;
          }
          iVar6 = FUN_00252a18(&local_18,&local_20,local_38[0],it,0xffffffff,0,0,param_6);
joined_r0x00255d6c:
          if (iVar6 == 0) goto LAB_00255600;
        }
LAB_0025557c:
        local_38[0] = local_38[0] - ((long)local_20 - (long)pAVar4);
        iVar6 = sk_push((_STACK *)*param_1,local_18);
        if (iVar6 == 0) {
          ASN1_item_ex_free(&local_18,param_4->item);
          iVar7 = 0x2b9;
          iVar6 = 0x41;
          goto LAB_0025560c;
        }
      } while (0 < local_38[0]);
    }
    if (local_28 != '\0') {
      ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
      goto LAB_002554e0;
    }
    goto LAB_00255478;
  }
  if ((uVar13 & 8) == 0) {
    iVar6 = FUN_00253ea0(param_1,&local_20,param_3,param_4->item,0xffffffff,uVar12 & 0x400,param_5,
                         param_6,CONCAT44(uVar20,param_7));
    if (iVar6 == 0) {
      iVar7 = 0x2d0;
      goto LAB_002554cc;
    }
  }
  else {
    iVar6 = FUN_00253ea0(param_1,&local_20,param_3,param_4->item,param_4->tag,uVar14,param_5,param_6
                         ,CONCAT44(uVar20,param_7));
    iVar7 = 0x2c6;
    if (iVar6 == 0) {
LAB_002554cc:
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar7);
LAB_002554e0:
      ASN1_template_free(param_1,param_4);
      return 0;
    }
  }
  if (iVar6 == -1) {
    return 0xffffffff;
  }
LAB_00255478:
  *param_2 = (long)local_20;
  return 1;
code_r0x00255cf8:
  ppAVar8 = asn1_get_field_ptr(&local_18,pAVar11);
  ASN1_template_free(ppAVar8,pAVar11);
  if (it->tcount <= lVar9) goto LAB_00255dc4;
  goto LAB_00255d18;
LAB_00255990:
  ERR_add_error_data(4,"Field=",pAVar11->field_name,", Type=",it->sname);
LAB_00255600:
  iVar7 = 0x2b3;
  iVar6 = 0x3a;
LAB_0025560c:
  ERR_put_error(0xd,0x83,iVar6,"tasn_dec.c",iVar7);
  goto LAB_002554e0;
}

