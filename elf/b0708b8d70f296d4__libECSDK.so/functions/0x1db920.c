// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1_get_object、ERR_put_error、FUN_001dd39c、ASN1_template_free、FUN_001dc478，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001db9e6，按多分支选择处理路径。
// 名称：FUN_001db920
// 地址：0x1db920
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001db920(ASN1_VALUE **param_1,undefined4 *param_2,ASN1_VALUE *param_3,ASN1_TEMPLATE *param_4
                ,char param_5,char *param_6,int param_7)

{
  char cVar1;
  ASN1_VALUE *pAVar2;
  int iVar3;
  ASN1_TEMPLATE *pAVar4;
  ASN1_VALUE **ppAVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ASN1_TEMPLATE *pAVar9;
  ASN1_VALUE *pAVar10;
  _STACK *p_Var11;
  ASN1_VALUE *pAVar12;
  ASN1_ITEM *it;
  ASN1_VALUE *pAVar13;
  void *pvVar14;
  bool bVar15;
  int iVar16;
  code *local_70;
  ASN1_VALUE **local_64;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  ASN1_VALUE *local_44;
  ASN1_VALUE *local_40;
  ASN1_VALUE *local_3c;
  ASN1_VALUE *local_38;
  ASN1_VALUE *local_34;
  ASN1_VALUE *local_30;
  ASN1_VALUE *local_2c [2];

  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar7 = param_4->flags;
  pAVar12 = (ASN1_VALUE *)*param_2;
  pAVar13 = (ASN1_VALUE *)(uVar7 & 0xc0);
  local_44 = pAVar12;
  if ((uVar7 & 0x10) != 0) {
    pAVar10 = (ASN1_VALUE *)param_4->tag;
    local_2c[0] = pAVar12;
    if (param_6 == (char *)0x0) {
      uVar7 = ASN1_get_object((uchar **)local_2c,(long *)&local_30,(int *)&local_38,(int *)&local_34
                              ,(long)param_3);
      if ((int)(uVar7 << 0x18) < 0) {
        ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
        goto LAB_001db9e6;
      }
    }
    else {
      if (*param_6 == '\0') {
        uVar7 = ASN1_get_object((uchar **)local_2c,(long *)&local_30,(int *)&local_38,
                                (int *)&local_34,(long)param_3);
        *(uint *)(param_6 + 4) = uVar7;
        *(ASN1_VALUE **)(param_6 + 0x10) = local_34;
        *(int *)(param_6 + 0x14) = (int)local_2c[0] - (int)pAVar12;
        *(ASN1_VALUE **)(param_6 + 8) = local_30;
        *(ASN1_VALUE **)(param_6 + 0xc) = local_38;
        *param_6 = '\x01';
        if (((uVar7 & 0x81) == 0) &&
           ((int)param_3 < (int)(local_30 + ((int)local_2c[0] - (int)pAVar12)))) {
          ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
          *param_6 = '\0';
          goto LAB_001db9e6;
        }
      }
      else {
        local_38 = *(ASN1_VALUE **)(param_6 + 0xc);
        local_30 = *(ASN1_VALUE **)(param_6 + 8);
        local_34 = *(ASN1_VALUE **)(param_6 + 0x10);
        local_2c[0] = pAVar12 + *(int *)(param_6 + 0x14);
        uVar7 = *(uint *)(param_6 + 4);
      }
      if ((int)(uVar7 << 0x18) < 0) {
        ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
        *param_6 = '\0';
        goto LAB_001db9e6;
      }
    }
    pAVar2 = local_2c[0];
    if (-1 < (int)pAVar10) {
      if ((pAVar10 != local_38) || (pAVar13 != local_34)) {
        if (param_5 != '\0') {
          return -1;
        }
        if (param_6 != (char *)0x0) {
          *param_6 = '\0';
        }
        ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
LAB_001db9e6:
        ERR_put_error(0xd,0x84,0x3a,"tasn_dec.c",0x23a);
        return 0;
      }
      if (param_6 != (char *)0x0) {
        *param_6 = '\0';
      }
    }
    bVar15 = -1 < (int)(uVar7 << 0x1f);
    if (bVar15) {
      param_3 = local_30;
    }
    else {
      pAVar12 = local_2c[0] + -(int)pAVar12;
    }
    local_44 = local_2c[0];
    if (!bVar15) {
      param_3 = param_3 + -(int)pAVar12;
    }
    if ((uVar7 & 0x20) == 0) {
      ERR_put_error(0xd,0x84,0x78,"tasn_dec.c",0x240);
      return 0;
    }
    iVar3 = FUN_001dd39c(param_1,&local_44,param_3,param_4,0,param_6,param_7);
    if (iVar3 == 0) {
      ERR_put_error(0xd,0x84,0x3a,"tasn_dec.c",0x246);
      return 0;
    }
    if ((uVar7 & 1) == 0) {
      local_3c = local_44;
      if (param_3 != local_44 + -(int)pAVar2) {
        ERR_put_error(0xd,0x84,0x77,"tasn_dec.c",599);
        goto LAB_001dbf94;
      }
    }
    else if ((((int)param_3 - (int)(local_44 + -(int)pAVar2) < 2) || (*local_44 != (ASN1_VALUE)0x0))
            || (local_3c = local_44 + 2, local_44[1] != (ASN1_VALUE)0x0)) {
      ERR_put_error(0xd,0x84,0x89,"tasn_dec.c",0x24e);
LAB_001dbf94:
      ASN1_template_free(param_1,param_4);
      return 0;
    }
    goto LAB_001dbac6;
  }
  local_3c = pAVar12;
  local_40 = param_3;
  if ((uVar7 & 6) == 0) {
    if ((uVar7 & 8) == 0) {
      iVar3 = FUN_001dc478(param_1,&local_3c,param_3,param_4->item,0xffffffff,uVar7 & 0x400,param_5,
                           param_6,param_7);
      if (iVar3 != 0) goto LAB_001dbafc;
      iVar3 = 0x2d0;
    }
    else {
      iVar3 = FUN_001dc478(param_1,&local_3c,param_3,param_4->item,param_4->tag,pAVar13,param_5,
                           param_6,param_7);
      if (iVar3 != 0) {
LAB_001dbafc:
        if (iVar3 == -1) {
          return -1;
        }
LAB_001dbb02:
LAB_001dbac6:
        *param_2 = local_3c;
        return 1;
      }
      iVar3 = 0x2c6;
    }
LAB_001dbbe0:
    ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar3);
  }
  else {
    if ((uVar7 & 8) == 0) {
      if ((uVar7 & 2) == 0) {
        lVar8 = 0x10;
      }
      else {
        lVar8 = 0x11;
      }
      pAVar13 = (ASN1_VALUE *)0x0;
    }
    else {
      lVar8 = param_4->tag;
    }
    iVar3 = FUN_001dae58(&local_40,0,0,&local_48,0,&local_3c,param_3,lVar8,pAVar13,param_5,param_6);
    if (iVar3 == 0) {
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
      goto LAB_001db9fe;
    }
    if (iVar3 == -1) goto LAB_001db9fe;
    p_Var11 = (_STACK *)*param_1;
    if (p_Var11 == (_STACK *)0x0) {
      p_Var11 = sk_new_null();
      *param_1 = (ASN1_VALUE *)p_Var11;
    }
    else {
      while (iVar3 = sk_num(p_Var11), 0 < iVar3) {
        local_2c[0] = sk_pop(p_Var11);
        ASN1_item_ex_free(local_2c,param_4->item);
      }
      p_Var11 = (_STACK *)*param_1;
    }
    if (p_Var11 == (_STACK *)0x0) {
      iVar3 = 0x29c;
LAB_001dc096:
      ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",iVar3);
    }
    else {
      if (0 < (int)local_40) {
        param_7 = param_7 + 1;
        do {
          pAVar12 = local_3c;
          pAVar13 = local_40;
          if (((local_40 != (ASN1_VALUE *)0x1) && (*local_3c == (ASN1_VALUE)0x0)) &&
             (local_3c[1] == (ASN1_VALUE)0x0)) {
            local_3c = local_3c + 2;
            if (local_48 != '\0') goto LAB_001dbac6;
            ERR_put_error(0xd,0x83,0x9f,"tasn_dec.c",0x2a8);
            goto LAB_001dbbec;
          }
          it = param_4->item;
          local_38 = (ASN1_VALUE *)0x0;
          pvVar14 = it->funcs;
          local_30 = (ASN1_VALUE *)0x0;
          if (pvVar14 == (void *)0x0) {
            local_70 = (code *)0x0;
          }
          else {
            local_70 = *(code **)((int)pvVar14 + 0x10);
          }
          local_34 = local_40;
          if (0x1e < param_7) {
            iVar16 = 200;
            iVar3 = 0xdb;
LAB_001dbbb6:
            ERR_put_error(0xd,0x78,iVar3,"tasn_dec.c",iVar16);
            ASN1_item_ex_free(&local_38,it);
            goto LAB_001dbbc6;
          }
          switch(it->itype) {
          case '\0':
            if (it->templates == (ASN1_TEMPLATE *)0x0) {
              iVar3 = FUN_001db4dc(&local_38,&local_3c,local_40,it,0xffffffff,0,0,param_6);
            }
            else {
              iVar3 = FUN_001db920(&local_38,&local_3c,local_40,it->templates,0,param_6,param_7);
            }
            break;
          case '\x01':
          case '\x06':
            local_30 = local_3c;
            iVar3 = FUN_001dae58(&local_34,0,0,&local_46,&local_45,&local_30,local_40,0x10,0,0,
                                 param_6);
            if (iVar3 == 0) {
              iVar16 = 0x182;
              iVar3 = 0x3a;
              goto LAB_001dbbb6;
            }
            if (iVar3 == -1) goto LAB_001dbd74;
            if ((pvVar14 == (void *)0x0) || (-1 < *(int *)((int)pvVar14 + 4) << 0x1d)) {
              cVar1 = local_46;
            }
            else {
              local_34 = pAVar13 + -((int)local_30 - (int)local_3c);
              cVar1 = '\x01';
            }
            if (local_45 == '\0') {
              iVar16 = 0x18e;
              iVar3 = 0x95;
              goto LAB_001dbbb6;
            }
            if ((local_38 == (ASN1_VALUE *)0x0) &&
               (iVar3 = ASN1_item_ex_new(&local_38,it), iVar3 == 0)) {
              iVar16 = 0x193;
              iVar3 = 0x3a;
              goto LAB_001dbe58;
            }
            local_64 = &local_38;
            if ((local_70 != (code *)0x0) && (iVar3 = (*local_70)(4,local_64,it,0), iVar3 == 0))
            goto LAB_001dc00a;
            pAVar9 = it->templates;
            iVar3 = it->tcount;
            if (iVar3 < 1) {
              iVar16 = 0;
            }
            else {
              pAVar9 = pAVar9 + 4;
              iVar16 = 0;
              do {
                HintPreloadData(pAVar9);
                if ((pAVar9[-4].flags & 0x300) != 0) {
                  pAVar4 = asn1_do_adb(local_64,pAVar9 + -4,0);
                  if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
                    ppAVar5 = asn1_get_field_ptr(local_64,pAVar4);
                    ASN1_template_free(ppAVar5,pAVar4);
                  }
                  iVar3 = it->tcount;
                }
                iVar16 = iVar16 + 1;
                pAVar9 = pAVar9 + 1;
              } while (iVar16 < iVar3);
              pAVar9 = it->templates;
              iVar16 = 0;
              if (0 < iVar3) {
                iVar3 = iVar16;
                pAVar4 = pAVar9;
                do {
                  while( true ) {
                    pAVar9 = pAVar4;
                    iVar16 = iVar3;
                    local_64 = &local_38;
                    pAVar4 = asn1_do_adb(local_64,pAVar9,1);
                    if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001dc344;
                    ppAVar5 = asn1_get_field_ptr(local_64,pAVar4);
                    pAVar13 = local_30;
                    if (local_34 == (ASN1_VALUE *)0x0) {
                      if (local_46 != '\0') goto LAB_001dc38a;
                      goto LAB_001dc2fc;
                    }
                    if (((1 < (int)local_34) && (*local_30 == (ASN1_VALUE)0x0)) &&
                       (local_30[1] == (ASN1_VALUE)0x0)) {
                      local_30 = local_30 + 2;
                      if (local_46 != '\0') {
                        local_34 = local_34 + -2;
                        local_46 = '\0';
                        goto LAB_001dc1d0;
                      }
                      iVar16 = 0x1b5;
                      iVar3 = 0x9f;
                      goto LAB_001dbe58;
                    }
                    if (it->tcount + -1 == iVar16) {
                      uVar7 = 0;
                    }
                    else {
                      uVar7 = pAVar4->flags & 1;
                    }
                    iVar3 = FUN_001db920(ppAVar5,&local_30,local_34,pAVar4,uVar7,param_6,param_7);
                    if (iVar3 == 0) goto LAB_001dc3b0;
                    if (iVar3 == -1) break;
                    local_34 = local_34 + -((int)local_30 - (int)pAVar13);
                    iVar3 = iVar16 + 1;
                    pAVar4 = pAVar9 + 1;
                    if (it->tcount <= iVar16 + 1) goto LAB_001dc1a4;
                  }
                  ASN1_template_free(ppAVar5,pAVar4);
                  iVar3 = iVar16 + 1;
                  pAVar4 = pAVar9 + 1;
                } while (iVar16 + 1 < it->tcount);
LAB_001dc1a4:
                pAVar9 = pAVar9 + 1;
                iVar16 = iVar16 + 1;
              }
            }
            if (local_46 != '\0') {
              if ((((int)local_34 < 2) || (*local_30 != (ASN1_VALUE)0x0)) ||
                 (local_30[1] != (ASN1_VALUE)0x0)) {
LAB_001dc38a:
                iVar16 = 0x1dd;
                iVar3 = 0x89;
                goto LAB_001dbe58;
              }
              local_30 = local_30 + 2;
            }
LAB_001dc1d0:
            if ((cVar1 == '\0') && (local_34 != (ASN1_VALUE *)0x0)) {
              iVar16 = 0x1e2;
              iVar3 = 0x94;
              goto LAB_001dbe58;
            }
LAB_001dc2fc:
            local_64 = &local_38;
            if (it->tcount <= iVar16) {
LAB_001dbfde:
              local_64 = &local_38;
              iVar3 = asn1_enc_save(local_64,(uchar *)local_3c,(int)local_30 - (int)local_3c,it);
              if (iVar3 == 0) goto LAB_001dc00a;
              if (local_70 != (code *)0x0) {
                iVar3 = (*local_70)(5,local_64,it,0);
                goto joined_r0x001dc23c;
              }
              goto LAB_001dc240;
            }
LAB_001dc32a:
            iVar16 = iVar16 + 1;
            pAVar4 = asn1_do_adb(local_64,pAVar9,1);
            pAVar9 = pAVar9 + 1;
            if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
              if ((int)(pAVar4->flags << 0x1f) < 0) goto code_r0x001dc318;
              ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_001dc3b0:
              local_64 = &local_38;
              ASN1_item_ex_free(local_64,it);
LAB_001dc062:
              ERR_add_error_data(4,"Field=",pAVar4->field_name,", Type=",it->sname);
              goto switchD_001dbb94_default;
            }
LAB_001dc344:
            local_64 = &local_38;
            ASN1_item_ex_free(local_64,it);
            goto LAB_001dbbc6;
          case '\x02':
            if (local_70 == (code *)0x0) {
LAB_001dc264:
              local_64 = &local_38;
              iVar3 = ASN1_item_ex_new(local_64,it);
              if (iVar3 == 0) {
                iVar16 = 0x14b;
                iVar3 = 0x3a;
                goto LAB_001dbe58;
              }
              pAVar4 = it->templates;
              iVar16 = it->tcount;
LAB_001dbdfc:
              local_64 = &local_38;
              iVar3 = 0;
              local_30 = local_3c;
              if (0 < iVar16) {
                do {
                  ppAVar5 = asn1_get_field_ptr(local_64,pAVar4);
                  iVar16 = FUN_001db920(ppAVar5,&local_30,local_34,pAVar4,1,param_6,param_7);
                  if (iVar16 != -1) {
                    if (iVar16 < 1) {
                      ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                      ASN1_item_ex_free(local_64,it);
                      if (pAVar4 != (ASN1_TEMPLATE *)0x0) goto LAB_001dc062;
                      goto LAB_001dbbc6;
                    }
                    iVar16 = it->tcount;
                    break;
                  }
                  iVar16 = it->tcount;
                  iVar3 = iVar3 + 1;
                  pAVar4 = pAVar4 + 1;
                } while (iVar3 < iVar16);
              }
              if (iVar3 != iVar16) {
                asn1_set_choice_selector(local_64,iVar3,it);
                if (local_70 != (code *)0x0) {
                  iVar3 = (*local_70)(5,local_64,it,0);
joined_r0x001dc23c:
                  if (iVar3 == 0) goto LAB_001dc00a;
                }
LAB_001dc240:
                local_3c = local_30;
                goto LAB_001dbd74;
              }
              iVar16 = 0x16a;
              iVar3 = 0x8f;
            }
            else {
              iVar3 = (*local_70)(4,&local_38,it,0);
              if (iVar3 != 0) {
                if (local_38 == (ASN1_VALUE *)0x0) goto LAB_001dc264;
                iVar3 = asn1_get_choice_selector(&local_38,it);
                pAVar4 = it->templates;
                iVar16 = it->tcount;
                if ((-1 < iVar3) && (iVar3 < iVar16)) {
                  ppAVar5 = asn1_get_field_ptr(&local_38,pAVar4 + iVar3);
                  ASN1_template_free(ppAVar5,pAVar4 + iVar3);
                  asn1_set_choice_selector(&local_38,-1,it);
                  pAVar4 = it->templates;
                  iVar16 = it->tcount;
                }
                goto LAB_001dbdfc;
              }
LAB_001dc00a:
              iVar16 = 0x206;
              iVar3 = 100;
            }
LAB_001dbe58:
            local_64 = &local_38;
            ERR_put_error(0xd,0x78,iVar3,"tasn_dec.c",iVar16);
            ASN1_item_ex_free(local_64,it);
LAB_001dbbc6:
            ERR_add_error_data(2,"Type=",it->sname);
            goto switchD_001dbb94_default;
          case '\x03':
            iVar3 = (**(code **)((int)pvVar14 + 8))(&local_38,&local_3c,local_40);
            if (iVar3 == 0) {
              iVar16 = 0x13b;
              iVar3 = 0x3a;
              goto LAB_001dbe58;
            }
            goto LAB_001dbd74;
          case '\x04':
            iVar3 = (**(code **)((int)pvVar14 + 0x10))
                              (&local_38,&local_3c,local_40,it,0xffffffff,0,0,param_6);
            break;
          case '\x05':
            local_30 = local_3c;
            iVar3 = FUN_001dafe4(0,local_2c,&local_47,0,0,&local_30,local_40,1,param_6);
            if (iVar3 == 0) {
              iVar16 = 0xe7;
              iVar3 = 0x3a;
            }
            else if (local_47 == '\0') {
              uVar6 = ASN1_tag2bit((int)local_2c[0]);
              if ((uVar6 & it->utype) != 0) {
                iVar3 = FUN_001db4dc(&local_38,&local_3c,local_34,it,local_2c[0],0,0,param_6);
                break;
              }
              iVar16 = 0xf8;
              iVar3 = 0x8c;
            }
            else {
              iVar16 = 0xf0;
              iVar3 = 0x8b;
            }
            goto LAB_001dbbb6;
          default:
            goto switchD_001dbb94_default;
          }
          if (iVar3 == 0) {
switchD_001dbb94_default:
            iVar3 = 0x2b3;
            goto LAB_001dbbe0;
          }
LAB_001dbd74:
          local_40 = local_40 + -((int)local_3c - (int)pAVar12);
          iVar3 = sk_push((_STACK *)*param_1,local_38);
          if (iVar3 == 0) {
            ASN1_item_ex_free(&local_38,param_4->item);
            iVar3 = 0x2b9;
            goto LAB_001dc096;
          }
        } while (0 < (int)local_40);
      }
      if (local_48 == '\0') goto LAB_001dbb02;
      ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
    }
  }
LAB_001dbbec:
  ASN1_template_free(param_1,param_4);
  iVar3 = 0;
LAB_001db9fe:
  return iVar3;
code_r0x001dc318:
  ppAVar5 = asn1_get_field_ptr(local_64,pAVar4);
  ASN1_template_free(ppAVar5,pAVar4);
  if (it->tcount <= iVar16) goto LAB_001dbfde;
  goto LAB_001dc32a;
}
