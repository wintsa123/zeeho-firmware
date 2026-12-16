// 功能：实现 X509_policy_check：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num、CRYPTO_zalloc、ERR_put_error、CRYPTO_free、OBJ_nid2obj，使用字符串 "crypto/x509v3/pcy_tree.c"，并访问全局量 LAB_00164710，根据条件分支处理。
// 名称：X509_policy_check
// 地址：0x16443c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_policy_check(X509_POLICY_TREE **ptree,int *pexplicit_policy,stack_st_X509 *certs,
                     stack_st_ASN1_OBJECT *policy_oids,uint flags)

{
  int iVar1;
  X509 *x;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  X509_POLICY_TREE *tree;
  ASN1_OBJECT *pAVar5;
  int *piVar6;
  uint *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  X509_POLICY_TREE *pXVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  int local_58;
  int local_54;
  uint local_38;
  undefined4 local_2c [2];

  *ptree = (X509_POLICY_TREE *)0x0;
  *pexplicit_policy = 0;
  local_2c[0] = 0;
  iVar1 = OPENSSL_sk_num(certs);
  if ((flags & 0x100) == 0) {
    iVar12 = iVar1;
  }
  else {
    iVar12 = 0;
  }
  iVar10 = iVar1;
  if ((flags & 0x200) != 0) {
    iVar10 = 0;
  }
  iVar16 = iVar1;
  if ((flags & 0x400) != 0) {
    iVar16 = 0;
  }
  if (iVar1 == 1) {
LAB_00164710:
    tree = (X509_POLICY_TREE *)0x0;
    goto LAB_00164714;
  }
  iVar17 = iVar1 + -2;
  if (iVar17 < 0) {
    if (iVar12 == 0) {
      uVar14 = 5;
    }
    else {
      uVar14 = 0;
    }
LAB_00164564:
    tree = (X509_POLICY_TREE *)CRYPTO_zalloc(0x18,"crypto/x509v3/pcy_tree.c",0xa6);
    if (tree == (X509_POLICY_TREE *)0x0) {
      ERR_put_error(0x22,0xac,0x41,"crypto/x509v3/pcy_tree.c",0xa7);
      return 0;
    }
    iVar12 = CRYPTO_zalloc(iVar1 << 4,"crypto/x509v3/pcy_tree.c",0xb2);
    *(int *)tree = iVar12;
    if (iVar12 == 0) {
      CRYPTO_free(tree);
      ERR_put_error(0x22,0xac,0x41,"crypto/x509v3/pcy_tree.c",0xb4);
      return 0;
    }
    *(int *)(tree + 4) = iVar1;
    pAVar5 = OBJ_nid2obj(0x2ea);
    iVar1 = FUN_00163f9c(0,pAVar5);
    if (iVar1 == 0) goto LAB_001646fa;
    iVar15 = FUN_00164248(iVar12,iVar1,0,tree);
    if (iVar15 == 0) {
      FUN_00163f4c(iVar1);
      goto LAB_001646fa;
    }
    if (-1 < iVar17) {
      do {
        uVar3 = OPENSSL_sk_value(certs,iVar17);
        uVar4 = X509_get_extension_flags();
        piVar6 = (int *)FUN_00163c90(uVar3);
        X509_up_ref(uVar3);
        iVar1 = *piVar6;
        *(undefined4 *)(iVar12 + 0x10) = uVar3;
        if (iVar1 == 0) {
          *(uint *)(iVar12 + 0x1c) = *(uint *)(iVar12 + 0x1c) | 0x200;
          if (iVar10 != 0) goto LAB_0016472c;
LAB_0016460a:
          if (iVar17 == 0 || (uVar4 & 0x20) == 0) {
            *(uint *)(iVar12 + 0x1c) = *(uint *)(iVar12 + 0x1c) | 0x200;
LAB_0016462a:
            if (iVar16 != 0) goto LAB_00164632;
          }
          else if (iVar16 != 0) goto LAB_00164638;
LAB_0016474e:
          iVar16 = 0;
          *(uint *)(iVar12 + 0x1c) = *(uint *)(iVar12 + 0x1c) | 0x400;
        }
        else {
          if (iVar10 == 0) goto LAB_0016460a;
LAB_0016472c:
          iVar1 = piVar6[2];
          if ((uVar4 & 0x20) == 0) {
            iVar10 = iVar10 + -1;
          }
          if (iVar1 < 0) goto LAB_0016462a;
          if (iVar1 <= iVar10) {
            iVar10 = iVar1;
          }
          if (iVar16 == 0) goto LAB_0016474e;
LAB_00164632:
          if ((uVar4 & 0x20) == 0) {
            iVar16 = iVar16 + -1;
          }
LAB_00164638:
          iVar1 = piVar6[4];
          if ((-1 < iVar1) && (iVar1 <= iVar16)) {
            iVar16 = iVar1;
          }
        }
        iVar17 = iVar17 + -1;
        iVar12 = iVar12 + 0x10;
      } while (iVar17 != -1);
    }
    local_38 = uVar14 & 4;
    if (local_38 != 0) goto LAB_00164660;
    local_38 = uVar14 & 2;
    if (local_38 != 0) {
LAB_00164714:
      X509_policy_tree_free(tree);
      return 1;
    }
  }
  else {
    iVar15 = iVar17;
    do {
      x = (X509 *)OPENSSL_sk_value(certs,iVar15);
      X509_check_purpose(x,-1,0);
      iVar2 = FUN_00163c90(x);
      if (iVar2 == 0) {
        return 0;
      }
      bVar18 = iVar15 != 0;
      iVar15 = iVar15 + -1;
    } while (bVar18);
    uVar14 = 1;
    iVar15 = iVar17;
LAB_00164506:
    do {
      if (iVar12 < 1) {
        if (uVar14 != 1) {
          if (iVar12 == 0) {
            *pexplicit_policy = 1;
            return -2;
          }
          goto LAB_00164710;
        }
        uVar3 = OPENSSL_sk_value(certs,iVar15);
        uVar4 = X509_get_extension_flags();
        if ((uVar4 & 0x800) != 0) {
          return -1;
        }
        iVar2 = FUN_00163c90(uVar3);
        if (*(int *)(iVar2 + 4) != 0) goto LAB_001644f8;
        uVar14 = 2;
      }
      else {
        uVar3 = OPENSSL_sk_value(certs,iVar15);
        uVar4 = X509_get_extension_flags();
        if ((uVar4 & 0x800) != 0) {
          return -1;
        }
        iVar2 = FUN_00163c90(uVar3);
        if ((uVar14 == 1) && (*(int *)(iVar2 + 4) != 0)) {
LAB_001644f8:
          uVar14 = 1;
          if (iVar12 < 1) goto LAB_00164500;
        }
        else {
          uVar14 = 2;
        }
        iVar2 = *(int *)(iVar2 + 0xc);
        if ((uVar4 & 0x20) == 0) {
          iVar12 = iVar12 + -1;
        }
        if (-1 < iVar2) {
          if (iVar2 <= iVar12) {
            iVar12 = iVar2;
          }
          bVar18 = iVar15 == 0;
          iVar15 = iVar15 + -1;
          if (bVar18) break;
          goto LAB_00164506;
        }
      }
LAB_00164500:
      bVar18 = iVar15 != 0;
      iVar15 = iVar15 + -1;
    } while (bVar18);
    uVar4 = uVar14 & 1;
    if (iVar12 == 0) {
      uVar14 = uVar14 | 4;
      if (uVar4 != 0) goto LAB_00164564;
      local_38 = 4;
      tree = (X509_POLICY_TREE *)0x0;
LAB_00164660:
      *pexplicit_policy = 1;
      if ((uVar14 & 2) != 0) {
        return -2;
      }
    }
    else {
      if (uVar4 != 0) goto LAB_00164564;
      local_38 = uVar14 & 2;
      tree = (X509_POLICY_TREE *)0x0;
      if (local_38 != 0) {
        tree = (X509_POLICY_TREE *)0x0;
        goto LAB_00164714;
      }
    }
  }
  if (*(int *)(tree + 4) < 2) {
    iVar1 = *(int *)(*(int *)tree + *(int *)(tree + 4) * 0x10 + -8);
    if (iVar1 != 0) goto LAB_00164b2c;
LAB_001649c0:
    uVar3 = *(undefined4 *)(tree + 0xc);
    local_2c[0] = uVar3;
    iVar1 = OPENSSL_sk_num(policy_oids);
    if (iVar1 < 1) goto LAB_00164b80;
    iVar1 = 1;
LAB_001649d8:
    piVar6 = *(int **)(*(int *)tree + *(int *)(tree + 4) * 0x10 + -8);
    iVar12 = 0;
    do {
      iVar10 = OPENSSL_sk_num(policy_oids);
      if (iVar10 <= iVar12) {
        iVar10 = 0;
        goto LAB_00164a38;
      }
      pAVar5 = (ASN1_OBJECT *)OPENSSL_sk_value(policy_oids,iVar12);
      iVar10 = OBJ_obj2nid(pAVar5);
      iVar12 = iVar12 + 1;
    } while (iVar10 != 0x2ea);
    *(uint *)(tree + 0x14) = *(uint *)(tree + 0x14) | 2;
LAB_00164bec:
    if (iVar1 != 2) goto LAB_00164b80;
  }
  else {
    local_54 = 1;
    iVar1 = *(int *)tree;
    do {
      iVar16 = iVar1 + 0x10;
      iVar10 = 0;
      piVar6 = (int *)FUN_00163c90(*(undefined4 *)(iVar1 + 0x10));
      uVar19 = OPENSSL_sk_num(piVar6[1]);
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      if (0 < (int)uVar19) {
        do {
          bVar18 = false;
          iVar17 = OPENSSL_sk_value(piVar6[1],iVar10);
          iVar12 = 0;
          while( true ) {
            iVar15 = OPENSSL_sk_num(*(undefined4 *)(iVar1 + 4));
            iVar2 = iVar12 + 1;
            if (iVar15 <= iVar12) break;
            uVar3 = OPENSSL_sk_value(*(undefined4 *)(iVar1 + 4));
            iVar15 = FUN_00164338(iVar1,uVar3,*(undefined4 *)(iVar17 + 4));
            iVar12 = iVar2;
            if (iVar15 != 0) {
              iVar15 = FUN_00164248(iVar16,iVar17,uVar3,0);
              bVar18 = true;
              if (iVar15 == 0) goto LAB_001646fa;
            }
          }
          if ((!bVar18) && (*(int *)(iVar1 + 8) != 0)) {
            uVar19 = FUN_00164248(iVar16,iVar17,*(int *)(iVar1 + 8),0);
            iVar12 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 == 0) goto LAB_001646fa;
          }
          iVar10 = iVar10 + 1;
          uVar19 = OPENSSL_sk_num(piVar6[1],iVar12);
          iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        } while (iVar10 < (int)uVar19);
      }
      uVar14 = *(uint *)(iVar1 + 0x1c);
      if ((uVar14 & 0x200) == 0) {
        for (local_58 = 0; iVar12 = OPENSSL_sk_num(*(undefined4 *)(iVar1 + 4),iVar12),
            local_58 < iVar12; local_58 = local_58 + 1) {
          uVar19 = OPENSSL_sk_value(*(undefined4 *)(iVar1 + 4),local_58);
          iVar12 = (int)((ulonglong)uVar19 >> 0x20);
          puVar9 = (undefined4 *)uVar19;
          if (((*(uint *)(iVar1 + 0xc) & 0x400) == 0) && (*(int *)*puVar9 << 0x1f < 0)) {
            iVar15 = ((int *)*puVar9)[3];
            iVar17 = puVar9[2];
            uVar19 = OPENSSL_sk_num(iVar15);
            iVar12 = (int)((ulonglong)uVar19 >> 0x20);
            iVar10 = 0;
            if (iVar17 != (int)uVar19) {
              while( true ) {
                iVar12 = iVar10;
                iVar10 = OPENSSL_sk_num(iVar15);
                if (iVar10 <= iVar12) break;
                uVar14 = OPENSSL_sk_value(iVar15);
                iVar10 = FUN_001641f0(iVar16,puVar9,uVar14);
                if (iVar10 == 0) {
                  if (uVar14 == 0) {
                    uVar14 = ((uint *)*puVar9)[1];
                  }
                  puVar7 = (uint *)FUN_00163f9c(0,uVar14,*(uint *)*puVar9 & 0x10);
                  if (puVar7 == (uint *)0x0) goto LAB_001646fa;
                  puVar7[2] = *(uint *)(*piVar6 + 8);
                  *puVar7 = *puVar7 | 4;
                  iVar10 = FUN_00164248(iVar16,puVar7,puVar9,tree);
                  if (iVar10 == 0) {
                    FUN_00163f4c(puVar7);
                    X509_policy_tree_free(tree);
                    return 0;
                  }
                }
                iVar10 = iVar12 + 1;
              }
            }
          }
          else if (puVar9[2] == 0) {
            puVar7 = (uint *)FUN_00163f9c(0,((uint *)*puVar9)[1],*(uint *)*puVar9 & 0x10);
            if (puVar7 == (uint *)0x0) goto LAB_001646fa;
            uVar14 = *(uint *)(*piVar6 + 8);
            *puVar7 = *puVar7 | 4;
            puVar7[2] = uVar14;
            uVar19 = FUN_00164248(iVar16,puVar7,puVar9,tree);
            iVar12 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 == 0) {
              FUN_00163f4c(puVar7);
              goto LAB_001646fa;
            }
          }
        }
        if ((*(int *)(iVar1 + 8) != 0) &&
           (iVar12 = FUN_00164248(iVar16,*piVar6,*(int *)(iVar1 + 8),0), iVar12 == 0))
        goto LAB_001646fa;
        uVar14 = *(uint *)(iVar1 + 0x1c);
      }
      if ((int)(uVar14 << 0x15) < 0) {
        uVar3 = *(undefined4 *)(iVar1 + 0x14);
        iVar1 = OPENSSL_sk_num(uVar3);
        iVar1 = iVar1 + -1;
        if (-1 < iVar1) {
          do {
            puVar9 = (undefined4 *)OPENSSL_sk_value(uVar3,iVar1);
            if ((*(uint *)*puVar9 & 3) != 0) {
              *(int *)(puVar9[1] + 8) = *(int *)(puVar9[1] + 8) + -1;
              CRYPTO_free(puVar9);
              OPENSSL_sk_delete(uVar3,iVar1);
            }
            bVar18 = iVar1 != 0;
            iVar1 = iVar1 + -1;
          } while (bVar18);
        }
      }
      iVar1 = iVar16;
      do {
        uVar3 = *(undefined4 *)(iVar1 + -0xc);
        iVar10 = iVar1 + -0x10;
        iVar12 = OPENSSL_sk_num(uVar3);
        iVar12 = iVar12 + -1;
        if (-1 < iVar12) {
          do {
            while (pvVar8 = (void *)OPENSSL_sk_value(uVar3,iVar12), *(int *)((int)pvVar8 + 8) == 0)
            {
              *(int *)(*(int *)((int)pvVar8 + 4) + 8) = *(int *)(*(int *)((int)pvVar8 + 4) + 8) + -1
              ;
              CRYPTO_free(pvVar8);
              OPENSSL_sk_delete(uVar3,iVar12);
              bVar18 = iVar12 == 0;
              iVar12 = iVar12 + -1;
              if (bVar18) goto LAB_001648fc;
            }
            bVar18 = iVar12 != 0;
            iVar12 = iVar12 + -1;
          } while (bVar18);
        }
LAB_001648fc:
        pvVar8 = *(void **)(iVar1 + -8);
        if ((pvVar8 != (void *)0x0) && (*(int *)((int)pvVar8 + 8) == 0)) {
          iVar12 = *(int *)((int)pvVar8 + 4);
          if (iVar12 != 0) {
            *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) + -1;
          }
          CRYPTO_free(pvVar8);
          *(undefined4 *)(iVar1 + -8) = 0;
        }
        iVar12 = *(int *)tree;
        iVar1 = iVar10;
      } while (iVar10 != iVar12);
      if (*(int *)(iVar12 + 8) == 0) {
        X509_policy_tree_free(tree);
        if (local_38 == 0) {
          return 1;
        }
        return -2;
      }
      iVar10 = *(int *)(tree + 4);
      local_54 = local_54 + 1;
      iVar1 = iVar16;
    } while (local_54 < iVar10);
    iVar1 = *(int *)(iVar12 + iVar10 * 0x10 + -8);
    if (iVar1 == 0) {
      pXVar11 = tree + 0xc;
      if (iVar10 < 2) goto LAB_001649c0;
LAB_00164956:
      iVar1 = 1;
      do {
        iVar10 = *(int *)(iVar12 + 8);
        if (iVar10 == 0) break;
        iVar16 = 0;
LAB_00164962:
        iVar17 = OPENSSL_sk_num(*(undefined4 *)(iVar12 + 0x14));
        iVar15 = iVar16 + 1;
        if (iVar16 < iVar17) {
          iVar17 = OPENSSL_sk_value(*(undefined4 *)(iVar12 + 0x14),iVar16);
          iVar16 = iVar15;
          if (iVar10 == *(int *)(iVar17 + 4)) {
            iVar15 = *(int *)pXVar11;
            if (iVar15 == 0) {
              iVar15 = FUN_001641c4();
              *(int *)pXVar11 = iVar15;
              if (iVar15 != 0) goto LAB_0016498a;
            }
            else {
LAB_0016498a:
              iVar15 = OPENSSL_sk_find(iVar15,iVar17);
              if ((-1 < iVar15) || (iVar17 = OPENSSL_sk_push(*(int *)pXVar11,iVar17), iVar17 != 0))
              goto LAB_00164962;
            }
            if (pXVar11 == (X509_POLICY_TREE *)local_2c) {
              OPENSSL_sk_free(local_2c[0]);
            }
            goto LAB_001646fa;
          }
          goto LAB_00164962;
        }
        iVar1 = iVar1 + 1;
        iVar12 = iVar12 + 0x10;
      } while (iVar1 < *(int *)(tree + 4));
      if (pXVar11 != (X509_POLICY_TREE *)local_2c) goto LAB_001649c0;
      uVar3 = local_2c[0];
    }
    else {
LAB_00164b2c:
      iVar12 = *(int *)(tree + 0xc);
      if (iVar12 == 0) {
        iVar12 = FUN_001641c4();
        *(int *)(tree + 0xc) = iVar12;
        if (iVar12 == 0) goto LAB_001646fa;
      }
      iVar12 = OPENSSL_sk_find(iVar12,iVar1);
      if ((iVar12 < 0) && (iVar1 = OPENSSL_sk_push(*(undefined4 *)(tree + 0xc),iVar1), iVar1 == 0))
      {
LAB_001646fa:
        X509_policy_tree_free(tree);
        return 0;
      }
      iVar12 = *(int *)tree;
      if (1 < *(int *)(tree + 4)) {
        pXVar11 = (X509_POLICY_TREE *)local_2c;
        goto LAB_00164956;
      }
      uVar3 = 0;
    }
    iVar1 = OPENSSL_sk_num(policy_oids);
    if (0 < iVar1) {
      iVar1 = 2;
      goto LAB_001649d8;
    }
  }
  OPENSSL_sk_free(uVar3);
LAB_00164b80:
  *ptree = tree;
  if (local_38 == 0) {
    return 1;
  }
  X509_policy_tree_get0_user_policies(tree);
  iVar1 = OPENSSL_sk_num();
  if (iVar1 < 1) {
    return -2;
  }
  return 1;
  while( true ) {
    if (iVar12 == 0) {
      iVar12 = OPENSSL_sk_new_null();
      *(int *)(tree + 0x10) = iVar12;
      if (iVar12 == 0) goto LAB_00164bec;
    }
    uVar19 = OPENSSL_sk_push(iVar12,iVar17);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) break;
LAB_00164a38:
    iVar12 = OPENSSL_sk_num(policy_oids,iVar12);
    iVar16 = iVar10 + 1;
    if (iVar12 <= iVar10) goto LAB_00164bec;
    iVar12 = OPENSSL_sk_value(policy_oids,iVar10);
    iVar17 = FUN_001641d0(uVar3,iVar12);
    iVar10 = iVar16;
    if (iVar17 == 0) {
      if (piVar6 == (int *)0x0) goto LAB_00164a38;
      puVar9 = (undefined4 *)FUN_00163f9c(0,iVar12,*(uint *)*piVar6 & 0x10);
      if (puVar9 == (undefined4 *)0x0) break;
      iVar12 = piVar6[1];
      uVar13 = *(undefined4 *)(*piVar6 + 8);
      *puVar9 = 0xc;
      puVar9[2] = uVar13;
      iVar17 = FUN_00164248(0,puVar9,iVar12,tree);
      iVar12 = *(int *)(tree + 0x10);
    }
    else {
      iVar12 = *(int *)(tree + 0x10);
    }
  }
  if (iVar1 == 2) {
    OPENSSL_sk_free(uVar3);
  }
  goto LAB_001646fa;
}
