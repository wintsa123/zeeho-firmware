// 功能：实现 X509_policy_check：检查条件或比较数据并返回判断结果；调用 sk_num、sk_value、X509_check_purpose、policy_cache_set、SBORROW4，使用字符串 "pcy_tree.c"，并访问全局量 LAB_001f10c0，根据条件分支处理。
// 名称：X509_policy_check
// 地址：0x1f0da8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_policy_check(X509_POLICY_TREE **ptree,int *pexplicit_policy,stack_st_X509 *certs,
                     stack_st_ASN1_OBJECT *policy_oids,uint flags)

{
  int iVar1;
  X509 *x;
  int iVar2;
  X509_POLICY_TREE *tree;
  void *pvVar3;
  ASN1_OBJECT *pAVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  uint *puVar8;
  _STACK *st;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  _STACK *p_Var17;
  X509_POLICY_TREE *pXVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_4c;
  _STACK *local_2c [2];

  iVar14 = 0;
  *ptree = (X509_POLICY_TREE *)0x0;
  *pexplicit_policy = 0;
  local_2c[0] = (_STACK *)0x0;
  iVar1 = sk_num(&certs->stack);
  if (-1 < (int)(flags << 0x17)) {
    iVar14 = iVar1 + 1;
  }
  if ((int)(flags << 0x16) < 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = iVar1 + 1;
  }
  if ((int)(flags << 0x15) < 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = iVar1 + 1;
  }
  if (iVar1 == 1) {
    return 1;
  }
  iVar16 = iVar1 + -2;
  if (-1 < iVar16) {
    iVar19 = 1;
    iVar13 = iVar14;
    iVar20 = iVar16;
    do {
      x = sk_value(&certs->stack,iVar20);
      X509_check_purpose(x,-1,-1);
      iVar2 = policy_cache_set(x);
      if (iVar2 == 0) {
        return 0;
      }
      if ((int)(x->ex_flags << 0x14) < 0) {
        iVar19 = -1;
      }
      else if ((iVar19 == 1) && (*(int *)(iVar2 + 4) == 0)) {
        iVar19 = 2;
      }
      iVar14 = iVar13;
      if (0 < iVar13) {
        if (-1 < (int)(x->ex_flags << 0x1a)) {
          iVar13 = iVar13 + -1;
        }
        iVar14 = *(int *)(iVar2 + 0xc);
        bVar21 = SBORROW4(iVar14,-1);
        iVar2 = iVar14 + 1;
        if (iVar14 != -1) {
          bVar21 = SBORROW4(iVar14,iVar13);
          iVar2 = iVar14 - iVar13;
        }
        if (iVar2 < 0 == bVar21) {
          iVar14 = iVar13;
        }
      }
      bVar21 = iVar20 != 0;
      iVar20 = iVar20 + -1;
      iVar13 = iVar14;
    } while (bVar21);
    if (iVar19 != 1) {
      if (iVar19 == 2 && iVar14 == 0) {
        *pexplicit_policy = 1;
        return -2;
      }
      if (iVar19 == 0) {
        return 0;
      }
      if ((iVar19 < 0) || (2 < iVar19)) {
        return -1;
      }
      return 1;
    }
  }
  tree = CRYPTO_malloc(0x18,"pcy_tree.c",0xdf);
  if (tree == (X509_POLICY_TREE *)0x0) {
    return 0;
  }
  *(undefined4 *)(tree + 0x14) = 0;
  pvVar3 = CRYPTO_malloc(iVar1 << 4,"pcy_tree.c",0xe5);
  *(undefined4 *)(tree + 4) = 0;
  *(undefined4 *)(tree + 8) = 0;
  *(undefined4 *)(tree + 0xc) = 0;
  *(undefined4 *)(tree + 0x10) = 0;
  *(void **)tree = pvVar3;
  if (pvVar3 == (void *)0x0) {
    CRYPTO_free(tree);
    return 0;
  }
  memset(pvVar3,0,iVar1 << 4);
  *(int *)(tree + 4) = iVar1;
  iVar13 = *(int *)tree;
  pAVar4 = OBJ_nid2obj(0x2ea);
  iVar1 = policy_data_new(0,pAVar4,0);
  if ((iVar1 == 0) || (iVar1 = level_add_node(iVar13,iVar1,0,tree), iVar1 == 0)) goto LAB_001f10c0;
  if (-1 < iVar16) {
    iVar13 = iVar13 + 0x4c;
    do {
      pvVar3 = sk_value(&certs->stack,iVar16);
      piVar5 = (int *)policy_cache_set();
      CRYPTO_add_lock((int *)((int)pvVar3 + 0x10),1,3,"pcy_tree.c",0x101);
      iVar1 = *piVar5;
      *(void **)(iVar13 + -0x3c) = pvVar3;
      if (iVar1 == 0) {
        HintPreloadData(iVar13);
        *(uint *)(iVar13 + -0x30) = *(uint *)(iVar13 + -0x30) | 0x200;
      }
      uVar10 = *(uint *)((int)pvVar3 + 0x28) & 0x20;
      if (iVar12 == 0) {
        if (uVar10 == 0 || iVar16 == 0) {
          *(uint *)(iVar13 + -0x30) = *(uint *)(iVar13 + -0x30) | 0x200;
          goto LAB_001f1002;
        }
        if (iVar15 == 0) {
          iVar12 = 0;
          goto LAB_001f0f7c;
        }
LAB_001f100e:
        iVar1 = piVar5[4];
        if (iVar1 < 0 || iVar15 <= iVar1) {
          iVar1 = iVar15;
        }
      }
      else {
        iVar1 = iVar12;
        if (uVar10 == 0) {
          iVar1 = iVar12 + -1;
        }
        iVar12 = piVar5[2];
        if (iVar12 < 0 || iVar1 <= iVar12) {
          iVar12 = iVar1;
        }
LAB_001f1002:
        if (iVar15 != 0) {
          if (uVar10 == 0) {
            iVar15 = iVar15 + -1;
          }
          goto LAB_001f100e;
        }
LAB_001f0f7c:
        *(uint *)(iVar13 + -0x30) = *(uint *)(iVar13 + -0x30) | 0x400;
        iVar1 = 0;
      }
      iVar13 = iVar13 + 0x10;
      bVar21 = iVar16 != 0;
      iVar15 = iVar1;
      iVar16 = iVar16 + -1;
    } while (bVar21);
  }
  if (iVar14 == 0) {
    *pexplicit_policy = 1;
  }
  if (*(int *)(tree + 4) < 2) {
    pvVar3 = *(void **)(*(int *)tree + *(int *)(tree + 4) * 0x10 + -8);
    if (pvVar3 != (void *)0x0) goto LAB_001f128e;
  }
  else {
    local_4c = 1;
    iVar14 = *(int *)tree;
    do {
      iVar12 = iVar14 + 0x10;
      piVar5 = (int *)policy_cache_set(*(undefined4 *)(iVar14 + 0x10));
      iVar15 = 0;
      iVar1 = sk_num((_STACK *)piVar5[1]);
      if (0 < iVar1) {
        do {
          bVar21 = false;
          pvVar3 = sk_value((_STACK *)piVar5[1],iVar15);
          iVar1 = 0;
          while( true ) {
            iVar16 = sk_num(*(_STACK **)(iVar14 + 4));
            iVar13 = iVar1 + 1;
            if (iVar16 <= iVar1) break;
            pvVar6 = sk_value(*(_STACK **)(iVar14 + 4),iVar1);
            iVar16 = policy_node_match(iVar14,pvVar6,*(undefined4 *)((int)pvVar3 + 4));
            iVar1 = iVar13;
            if (iVar16 != 0) {
              bVar21 = true;
              iVar16 = level_add_node(iVar12,pvVar3,pvVar6,0);
              if (iVar16 == 0) goto LAB_001f10c0;
            }
          }
          if (((!bVar21) && (*(int *)(iVar14 + 8) != 0)) &&
             (iVar1 = level_add_node(iVar12,pvVar3,*(int *)(iVar14 + 8),0), iVar1 == 0))
          goto LAB_001f10c0;
          iVar15 = iVar15 + 1;
          iVar1 = sk_num((_STACK *)piVar5[1]);
        } while (iVar15 < iVar1);
      }
      uVar10 = *(uint *)(iVar14 + 0x1c);
      HintPreloadData(iVar14 + 0x2c);
      if ((uVar10 & 0x200) == 0) {
        iVar15 = sk_num(*(_STACK **)(iVar14 + 4));
        iVar1 = 0;
        if (0 < iVar15) {
          do {
            piVar7 = sk_value(*(_STACK **)(iVar14 + 4),iVar1);
            if ((*(uint *)(iVar14 + 0xc) & 0x400) == 0) {
              iVar15 = piVar7[2];
              if (-1 < *(int *)*piVar7 << 0x1f) goto LAB_001f11c2;
              p_Var17 = (_STACK *)((int *)*piVar7)[3];
              iVar13 = sk_num(p_Var17);
              iVar16 = 0;
              if (iVar13 != iVar15) {
                while( true ) {
                  iVar15 = sk_num(p_Var17);
                  iVar13 = iVar16 + 1;
                  if (iVar15 <= iVar16) break;
                  pvVar3 = sk_value(p_Var17,iVar16);
                  iVar15 = level_find_node(iVar12,piVar7,pvVar3);
                  iVar16 = iVar13;
                  if (iVar15 == 0) {
                    if (pvVar3 == (void *)0x0) {
                      pvVar3 = (void *)((uint *)*piVar7)[1];
                    }
                    puVar8 = (uint *)policy_data_new(0,pvVar3,*(uint *)*piVar7 & 0x10);
                    if (puVar8 == (uint *)0x0) goto LAB_001f10c0;
                    puVar8[2] = *(uint *)(*piVar5 + 8);
                    *puVar8 = *puVar8 | 4;
                    iVar15 = level_add_node(iVar12,puVar8,piVar7,tree);
                    if (iVar15 == 0) {
                      policy_data_free(puVar8);
                      goto LAB_001f10c0;
                    }
                  }
                }
              }
            }
            else {
              iVar15 = piVar7[2];
LAB_001f11c2:
              if (iVar15 == 0) {
                puVar8 = (uint *)policy_data_new(0,((uint *)*piVar7)[1],*(uint *)*piVar7 & 0x10);
                if (puVar8 == (uint *)0x0) goto LAB_001f10c0;
                puVar8[2] = *(uint *)(*piVar5 + 8);
                *puVar8 = *puVar8 | 4;
                iVar15 = level_add_node(iVar12,puVar8,piVar7,tree);
                if (iVar15 == 0) {
                  policy_data_free(puVar8);
                  X509_policy_tree_free(tree);
                  return 0;
                }
              }
            }
            iVar1 = iVar1 + 1;
            iVar15 = sk_num(*(_STACK **)(iVar14 + 4));
          } while (iVar1 < iVar15);
        }
        HintPreloadData(iVar14 + 0x18);
        if ((*(int *)(iVar14 + 8) != 0) &&
           (iVar1 = level_add_node(iVar12,*piVar5,*(int *)(iVar14 + 8),0), iVar1 == 0))
        goto LAB_001f10c0;
        uVar10 = *(uint *)(iVar14 + 0x1c);
      }
      iVar1 = iVar12;
      if ((int)(uVar10 << 0x15) < 0) {
        p_Var17 = *(_STACK **)(iVar14 + 0x14);
        iVar14 = sk_num(p_Var17);
        iVar14 = iVar14 + -1;
        if (-1 < iVar14) {
          do {
            puVar9 = sk_value(p_Var17,iVar14);
            if ((*(uint *)*puVar9 & 3) != 0) {
              *(int *)(puVar9[1] + 8) = *(int *)(puVar9[1] + 8) + -1;
              CRYPTO_free(puVar9);
              sk_delete(p_Var17,iVar14);
            }
            bVar21 = iVar14 != 0;
            iVar14 = iVar14 + -1;
          } while (bVar21);
        }
      }
      do {
        iVar15 = iVar1 + -0x10;
        p_Var17 = *(_STACK **)(iVar1 + -0xc);
        iVar14 = sk_num(p_Var17);
        iVar14 = iVar14 + -1;
        if (-1 < iVar14) {
          do {
            while (pvVar3 = sk_value(p_Var17,iVar14), *(int *)((int)pvVar3 + 8) == 0) {
              *(int *)(*(int *)((int)pvVar3 + 4) + 8) = *(int *)(*(int *)((int)pvVar3 + 4) + 8) + -1
              ;
              CRYPTO_free(pvVar3);
              sk_delete(p_Var17,iVar14);
              bVar21 = iVar14 == 0;
              iVar14 = iVar14 + -1;
              if (bVar21) goto LAB_001f123c;
            }
            bVar21 = iVar14 != 0;
            iVar14 = iVar14 + -1;
          } while (bVar21);
        }
LAB_001f123c:
        pvVar3 = *(void **)(iVar1 + -8);
        HintPreloadData(iVar1 + -0x38);
        if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 8) == 0)) {
          iVar14 = *(int *)((int)pvVar3 + 4);
          if (iVar14 != 0) {
            *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + -1;
          }
          CRYPTO_free(pvVar3);
          *(undefined4 *)(iVar1 + -8) = 0;
        }
        iVar16 = *(int *)tree;
        iVar1 = iVar15;
      } while (iVar15 != iVar16);
      iVar1 = *(int *)(iVar16 + 8);
      if (iVar1 == 0) {
        X509_policy_tree_free(tree);
        if (*pexplicit_policy == 0) {
          return 1;
        }
        return -2;
      }
      iVar15 = *(int *)(tree + 4);
      local_4c = local_4c + 1;
      iVar14 = iVar12;
    } while (local_4c < iVar15);
    pvVar3 = *(void **)(iVar16 + iVar15 * 0x10 + -8);
    if (pvVar3 != (void *)0x0) {
LAB_001f128e:
      if (*(_STACK **)(tree + 0xc) == (_STACK *)0x0) {
        p_Var17 = (_STACK *)policy_node_cmp_new();
        *(_STACK **)(tree + 0xc) = p_Var17;
        if (p_Var17 == (_STACK *)0x0) goto LAB_001f10c0;
LAB_001f14de:
        iVar14 = sk_push(p_Var17,pvVar3);
        if (iVar14 == 0) {
LAB_001f10c0:
          X509_policy_tree_free(tree);
          return 0;
        }
      }
      else {
        iVar14 = sk_find(*(_STACK **)(tree + 0xc),pvVar3);
        if (iVar14 == -1) {
          p_Var17 = *(_STACK **)(tree + 0xc);
          goto LAB_001f14de;
        }
      }
      iVar16 = *(int *)tree;
      if ((1 < *(int *)(tree + 4)) && (iVar1 = *(int *)(iVar16 + 8), iVar1 != 0)) {
        pXVar18 = (X509_POLICY_TREE *)local_2c;
LAB_001f12be:
        iVar12 = 1;
        iVar14 = iVar16 + 0x48;
LAB_001f12c6:
        iVar15 = 0;
LAB_001f12c8:
        do {
          iVar16 = sk_num(*(_STACK **)(iVar14 + -0x34));
          iVar13 = iVar15 + 1;
          if (iVar16 <= iVar15) goto LAB_001f13b0;
          pvVar3 = sk_value(*(_STACK **)(iVar14 + -0x34),iVar15);
          iVar15 = iVar13;
          if (*(int *)((int)pvVar3 + 4) == iVar1) {
            if (*(_STACK **)pXVar18 == (_STACK *)0x0) {
              p_Var17 = (_STACK *)policy_node_cmp_new();
              *(_STACK **)pXVar18 = p_Var17;
              if (p_Var17 == (_STACK *)0x0) goto LAB_001f10c0;
            }
            else {
              iVar16 = sk_find(*(_STACK **)pXVar18,pvVar3);
              if (iVar16 != -1) goto LAB_001f12c8;
              p_Var17 = *(_STACK **)pXVar18;
            }
            iVar16 = sk_push(p_Var17,pvVar3);
            if (iVar16 == 0) goto LAB_001f10c0;
          }
        } while( true );
      }
      goto LAB_001f14ec;
    }
    pXVar18 = tree + 0xc;
    if (1 < iVar15) goto LAB_001f12be;
  }
LAB_001f13d4:
  p_Var17 = *(_STACK **)(tree + 0xc);
  local_2c[0] = p_Var17;
  iVar14 = sk_num(&policy_oids->stack);
  if (iVar14 < 1) goto LAB_001f0e7a;
  iVar14 = 1;
LAB_001f13ea:
  piVar5 = *(int **)(*(int *)tree + *(int *)(tree + 4) * 0x10 + -8);
  iVar1 = 0;
  do {
    iVar12 = sk_num(&policy_oids->stack);
    if (iVar12 <= iVar1) {
      iVar1 = 0;
      goto LAB_001f1444;
    }
    pAVar4 = sk_value(&policy_oids->stack,iVar1);
    iVar12 = OBJ_obj2nid(pAVar4);
    iVar1 = iVar1 + 1;
  } while (iVar12 != 0x2ea);
  *(uint *)(tree + 0x14) = *(uint *)(tree + 0x14) | 2;
LAB_001f0e70:
  if (iVar14 != 2) goto LAB_001f0e7a;
LAB_001f0e74:
  sk_free(p_Var17);
LAB_001f0e7a:
  iVar14 = *pexplicit_policy;
  *ptree = tree;
  if (iVar14 != 0) {
    p_Var17 = &X509_policy_tree_get0_user_policies(tree)->stack;
    iVar14 = sk_num(p_Var17);
    if (iVar14 < 1) {
      return -2;
    }
  }
  return 1;
LAB_001f13b0:
  iVar12 = iVar12 + 1;
  if (*(int *)(tree + 4) <= iVar12) goto LAB_001f13cc;
  HintPreloadData(iVar14);
  iVar1 = *(int *)(iVar14 + -0x30);
  iVar14 = iVar14 + 0x10;
  if (iVar1 == 0) goto LAB_001f13cc;
  goto LAB_001f12c6;
LAB_001f13cc:
  if (pXVar18 != (X509_POLICY_TREE *)local_2c) goto LAB_001f13d4;
LAB_001f14ec:
  p_Var17 = local_2c[0];
  iVar14 = sk_num(&policy_oids->stack);
  if (0 < iVar14) {
    iVar14 = 2;
    goto LAB_001f13ea;
  }
  goto LAB_001f0e74;
  while( true ) {
    st = *(_STACK **)(tree + 0x10);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      *(_STACK **)(tree + 0x10) = st;
      if (st == (_STACK *)0x0) goto LAB_001f0e70;
    }
    iVar12 = sk_push(st,pvVar6);
    if (iVar12 == 0) break;
LAB_001f1444:
    iVar12 = sk_num(&policy_oids->stack);
    iVar15 = iVar1 + 1;
    if (iVar12 <= iVar1) goto LAB_001f0e70;
    pvVar3 = sk_value(&policy_oids->stack,iVar1);
    pvVar6 = (void *)tree_find_sk(p_Var17,pvVar3);
    iVar1 = iVar15;
    if (pvVar6 == (void *)0x0) {
      if (piVar5 == (int *)0x0) goto LAB_001f1444;
      puVar9 = (undefined4 *)policy_data_new(0,pvVar3,*(uint *)*piVar5 & 0x10);
      if (puVar9 == (undefined4 *)0x0) break;
      uVar11 = *(undefined4 *)(*piVar5 + 8);
      *puVar9 = 0xc;
      puVar9[2] = uVar11;
      pvVar6 = (void *)level_add_node(0,puVar9,piVar5[1],tree);
    }
  }
  if (iVar14 == 2) {
    sk_free(p_Var17);
  }
  goto LAB_001f10c0;
}
