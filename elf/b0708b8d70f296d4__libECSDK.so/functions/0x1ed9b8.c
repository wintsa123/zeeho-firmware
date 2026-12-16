// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_new_null、ERR_put_error、GENERAL_NAME_free、GENERAL_NAMES_free、sk_pop_free，使用字符串 "v3_crld.c"，并访问全局量 LAB_001edcba，根据条件分支处理。
// 名称：FUN_001ed9b8
// 地址：0x1ed9b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * FUN_001ed9b8(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  _STACK *st;
  int iVar1;
  CONF_VALUE *cnf;
  _STACK *section;
  DIST_POINT *pDVar2;
  int iVar3;
  void *pvVar4;
  _STACK *p_Var5;
  _STACK *st_00;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  GENERAL_NAMES *pGVar6;
  GENERAL_NAME *a;
  char *pcVar7;
  DIST_POINT_NAME *pDVar8;
  int iVar9;
  _STACK *local_3c;

  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    a = (GENERAL_NAME *)0x0;
    p_Var5 = (_STACK *)0x0;
LAB_001edcba:
    ERR_put_error(0x22,0x86,0x41,"v3_crld.c",0x150);
LAB_001edb68:
    GENERAL_NAME_free(a);
    GENERAL_NAMES_free((GENERAL_NAMES *)p_Var5);
    local_3c = (_STACK *)0x0;
    sk_pop_free(st,DIST_POINT_free);
  }
  else {
    for (iVar9 = 0; iVar1 = sk_num(param_3), local_3c = st, iVar9 < iVar1; iVar9 = iVar9 + 1) {
      cnf = sk_value(param_3,iVar9);
      if (cnf->value == (char *)0x0) {
        section = &X509V3_get_section(param_2,cnf->name)->stack;
        if (section == (_STACK *)0x0) {
LAB_001edd2e:
          a = (GENERAL_NAME *)0x0;
          p_Var5 = (_STACK *)0x0;
          goto LAB_001edb68;
        }
        pDVar2 = DIST_POINT_new();
        if (pDVar2 == (DIST_POINT *)0x0) {
          X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
          a = (GENERAL_NAME *)0x0;
          p_Var5 = (_STACK *)0x0;
          goto LAB_001edb68;
        }
        for (iVar1 = 0; iVar3 = sk_num(section), iVar1 < iVar3; iVar1 = iVar1 + 1) {
          pvVar4 = sk_value(section,iVar1);
          pcVar7 = *(char **)((int)pvVar4 + 4);
          iVar3 = strcmp(pcVar7,"fullname");
          if (iVar3 == 0) {
            pcVar7 = *(char **)((int)pvVar4 + 8);
            if (*pcVar7 == '@') {
              p_Var5 = &X509V3_get_section(param_2,pcVar7 + 1)->stack;
            }
            else {
              p_Var5 = &X509V3_parse_list(pcVar7)->stack;
            }
            if (p_Var5 == (_STACK *)0x0) {
              ERR_put_error(0x22,0x9c,0x96,"v3_crld.c",0x66);
            }
            else {
              st_00 = &v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,
                                         (stack_st_CONF_VALUE *)p_Var5)->stack;
              if (*pcVar7 == '@') {
                X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var5);
              }
              else {
                sk_pop_free(p_Var5,X509V3_conf_free);
              }
              if (st_00 != (_STACK *)0x0) {
                p_Var5 = (_STACK *)0x0;
                pDVar8 = pDVar2->distpoint;
joined_r0x001edbf6:
                if (pDVar8 == (DIST_POINT_NAME *)0x0) {
                  pDVar8 = DIST_POINT_NAME_new();
                  pDVar2->distpoint = pDVar8;
                  if (pDVar8 != (DIST_POINT_NAME *)0x0) {
                    if (st_00 == (_STACK *)0x0) {
                      pDVar8->type = 1;
                      (pDVar8->name).fullname = (GENERAL_NAMES *)p_Var5;
                    }
                    else {
                      pDVar8->type = 0;
                      (pDVar8->name).fullname = (GENERAL_NAMES *)st_00;
                    }
                    goto LAB_001edab8;
                  }
                }
                else {
                  ERR_put_error(0x22,0x9e,0xa0,"v3_crld.c",0x9c);
                }
                if (st_00 != (_STACK *)0x0) {
                  sk_pop_free(st_00,GENERAL_NAME_free);
                }
LAB_001edb48:
                if (p_Var5 != (_STACK *)0x0) {
                  sk_pop_free(p_Var5,X509_NAME_ENTRY_free);
                }
              }
            }
LAB_001edb56:
            a = (GENERAL_NAME *)0x0;
            p_Var5 = (_STACK *)0x0;
            DIST_POINT_free(pDVar2);
            X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
            goto LAB_001edb68;
          }
          iVar3 = strcmp(pcVar7,"relativename");
          if (iVar3 == 0) {
            nm = X509_NAME_new();
            if (nm != (X509_NAME *)0x0) {
              dn_sk = X509V3_get_section(param_2,*(char **)((int)pvVar4 + 8));
              if (dn_sk != (stack_st_CONF_VALUE *)0x0) {
                iVar3 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
                X509V3_section_free(param_2,dn_sk);
                p_Var5 = &nm->entries->stack;
                nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
                X509_NAME_free(nm);
                if ((iVar3 != 0) && (iVar3 = sk_num(p_Var5), 0 < iVar3)) {
                  iVar3 = sk_num(p_Var5);
                  pvVar4 = sk_value(p_Var5,iVar3 + -1);
                  if (*(int *)((int)pvVar4 + 8) == 0) {
                    pDVar8 = pDVar2->distpoint;
                    st_00 = (_STACK *)0x0;
                    goto joined_r0x001edbf6;
                  }
                  ERR_put_error(0x22,0x9e,0xa1,"v3_crld.c",0x94);
                }
                goto LAB_001edb48;
              }
              ERR_put_error(0x22,0x9e,0x96,"v3_crld.c",0x84);
            }
            goto LAB_001edb56;
          }
          iVar3 = strcmp(pcVar7,"reasons");
          if (iVar3 == 0) {
            iVar3 = FUN_001ed3ec(&pDVar2->reasons,*(undefined4 *)((int)pvVar4 + 8));
            if (iVar3 == 0) goto LAB_001edb56;
          }
          else {
            iVar3 = strcmp(pcVar7,"CRLissuer");
            if (iVar3 == 0) {
              pcVar7 = *(char **)((int)pvVar4 + 8);
              if (*pcVar7 == '@') {
                p_Var5 = &X509V3_get_section(param_2,pcVar7 + 1)->stack;
              }
              else {
                p_Var5 = &X509V3_parse_list(pcVar7)->stack;
              }
              if (p_Var5 == (_STACK *)0x0) {
                ERR_put_error(0x22,0x9c,0x96,"v3_crld.c",0x66);
                pDVar2->CRLissuer = (GENERAL_NAMES *)0x0;
              }
              else {
                pGVar6 = v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,
                                           (stack_st_CONF_VALUE *)p_Var5);
                if (*pcVar7 == '@') {
                  X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var5);
                }
                else {
                  sk_pop_free(p_Var5,X509V3_conf_free);
                }
                pDVar2->CRLissuer = pGVar6;
                if (pGVar6 != (GENERAL_NAMES *)0x0) goto LAB_001edab8;
              }
              goto LAB_001edb56;
            }
          }
LAB_001edab8:
        }
        X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
        iVar1 = sk_push(st,pDVar2);
        if (iVar1 == 0) {
          DIST_POINT_free(pDVar2);
          a = (GENERAL_NAME *)0x0;
          p_Var5 = (_STACK *)0x0;
          goto LAB_001edcba;
        }
      }
      else {
        a = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (a == (GENERAL_NAME *)0x0) goto LAB_001edd2e;
        p_Var5 = &GENERAL_NAMES_new()->stack;
        if ((p_Var5 == (_STACK *)0x0) || (iVar1 = sk_push(p_Var5,a), iVar1 == 0)) goto LAB_001edcba;
        pDVar2 = DIST_POINT_new();
        if (pDVar2 == (DIST_POINT *)0x0) {
          a = (GENERAL_NAME *)0x0;
          goto LAB_001edcba;
        }
        iVar1 = sk_push(st,pDVar2);
        if (iVar1 == 0) {
          DIST_POINT_free(pDVar2);
          a = (GENERAL_NAME *)0x0;
          goto LAB_001edcba;
        }
        pDVar8 = DIST_POINT_NAME_new();
        pDVar2->distpoint = pDVar8;
        if (pDVar8 == (DIST_POINT_NAME *)0x0) {
          a = (GENERAL_NAME *)0x0;
          goto LAB_001edcba;
        }
        pDVar8->type = 0;
        (pDVar8->name).fullname = (GENERAL_NAMES *)p_Var5;
      }
    }
  }
  return local_3c;
}
