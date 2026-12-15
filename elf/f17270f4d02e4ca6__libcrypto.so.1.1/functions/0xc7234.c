// 功能：实现 EC_GROUP_new_from_ecparameters：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、BN_bin2bn、OBJ_obj2nid、ASN1_INTEGER_to_BN、BN_is_negative，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c7424，根据条件分支处理。
// 名称：EC_GROUP_new_from_ecparameters
// 地址：0xc7234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * EC_GROUP_new_from_ecparameters(int param_1)

{
  BIGNUM *a;
  BIGNUM *b;
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *group;
  void *__dest;
  BIGNUM *p;
  int iVar2;
  BIGNUM *pBVar3;
  long n;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  size_t *psVar7;
  int iVar8;
  ASN1_INTEGER *ai;
  BIGNUM *pBVar9;
  int *piVar10;
  bool bVar11;

  piVar5 = *(int **)(param_1 + 4);
  if (((piVar5 == (int *)0x0) || (*piVar5 == 0)) || (piVar5[1] == 0)) {
    iVar1 = 0x242;
LAB_000c7424:
    ERR_put_error(0x10,0x107,0x73,"crypto/ec/ec_asn1.c",iVar1);
    pBVar3 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
LAB_000c743a:
    p = (BIGNUM *)0x0;
    pBVar9 = p;
  }
  else {
    puVar6 = *(undefined4 **)(param_1 + 8);
    if (((puVar6 == (undefined4 *)0x0) || (piVar5 = (int *)*puVar6, piVar5 == (int *)0x0)) ||
       (((uchar *)piVar5[2] == (uchar *)0x0 || ((puVar6[1] == 0 || (*(int *)(puVar6[1] + 8) == 0))))
       )) {
      iVar1 = 0x24f;
      goto LAB_000c7424;
    }
    a = BN_bin2bn((uchar *)piVar5[2],*piVar5,(BIGNUM *)0x0);
    if (a == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x107,3,"crypto/ec/ec_asn1.c",0x254);
      p = (BIGNUM *)0x0;
      pBVar9 = (BIGNUM *)0x0;
      pBVar3 = (BIGNUM *)0x0;
      a_00 = (BIGNUM *)0x0;
      goto LAB_000c743c;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 8) + 4);
    b = BN_bin2bn((uchar *)piVar5[2],*piVar5,(BIGNUM *)0x0);
    pBVar3 = b;
    if (b != (BIGNUM *)0x0) {
      iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_1 + 4));
      if (iVar1 != 0x197) {
        if (iVar1 == 0x196) {
          ai = *(ASN1_INTEGER **)(*(int *)(param_1 + 4) + 4);
          if (ai == (ASN1_INTEGER *)0x0) {
            ERR_put_error(0x10,0x107,0x73,"crypto/ec/ec_asn1.c",0x2bd);
            p = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
            pBVar9 = (BIGNUM *)0x0;
            goto LAB_000c743c;
          }
          a_00 = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
          if (a_00 == (BIGNUM *)0x0) {
            iVar2 = 0x2c2;
            iVar1 = 0xd;
            p = a_00;
            goto LAB_000c749a;
          }
          iVar1 = BN_is_negative();
          if ((iVar1 != 0) || (iVar1 = BN_is_zero(a_00), iVar1 != 0)) {
            iVar2 = 0x2c7;
            iVar1 = 0x67;
            goto LAB_000c74f6;
          }
          iVar1 = BN_num_bits(a_00);
          if (iVar1 < 0x296) {
            group = (BIGNUM *)EC_GROUP_new_curve_GFp(a_00,a,b,(BN_CTX *)0x0);
LAB_000c730e:
            pBVar9 = group;
            if (group == (BIGNUM *)0x0) {
              ERR_put_error(0x10,0x107,0x10,"crypto/ec/ec_asn1.c",0x2d9);
              p = (BIGNUM *)0x0;
            }
            else {
              if (*(int *)(*(int *)(param_1 + 8) + 8) != 0) {
                CRYPTO_free((void *)group[1].dmax);
                __dest = CRYPTO_malloc(**(int **)(*(int *)(param_1 + 8) + 8),"crypto/ec/ec_asn1.c",
                                       0x2e0);
                group[1].dmax = (int)__dest;
                if (__dest == (void *)0x0) {
                  ERR_put_error(0x10,0x107,0x41,"crypto/ec/ec_asn1.c",0x2e1);
                  p = (BIGNUM *)0x0;
                  goto LAB_000c743c;
                }
                psVar7 = *(size_t **)(*(int *)(param_1 + 8) + 8);
                memcpy(__dest,(void *)psVar7[2],*psVar7);
                group[1].neg = **(int **)(*(int *)(param_1 + 8) + 8);
              }
              if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
                 (*(int *)(*(int *)(param_1 + 0xc) + 8) == 0)) {
                iVar1 = 0x2ea;
                goto LAB_000c760e;
              }
              p = (BIGNUM *)EC_POINT_new((EC_GROUP *)group);
              if (p != (BIGNUM *)0x0) {
                EC_GROUP_set_point_conversion_form
                          ((EC_GROUP *)group,**(byte **)(*(int *)(param_1 + 0xc) + 8) & 0xfe);
                iVar2 = EC_POINT_oct2point((EC_GROUP *)group,(EC_POINT *)p,
                                           (uchar *)(*(size_t **)(param_1 + 0xc))[2],
                                           **(size_t **)(param_1 + 0xc),(BN_CTX *)0x0);
                if (iVar2 == 0) {
                  ERR_put_error(0x10,0x107,0x10,"crypto/ec/ec_asn1.c",0x2f8);
                }
                else {
                  a = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x10),a);
                  if (a == (BIGNUM *)0x0) {
                    iVar1 = 0x2fe;
LAB_000c7730:
                    ERR_put_error(0x10,0x107,0xd,"crypto/ec/ec_asn1.c",iVar1);
                    pBVar3 = b;
                  }
                  else {
                    iVar2 = BN_is_negative();
                    if ((iVar2 == 0) && (iVar2 = BN_is_zero(a), iVar2 == 0)) {
                      iVar2 = BN_num_bits(a);
                      if (iVar2 <= iVar1 + 1) {
                        if (*(ASN1_INTEGER **)(param_1 + 0x14) == (ASN1_INTEGER *)0x0) {
                          pBVar3 = (BIGNUM *)0x0;
                          BN_free(b);
                        }
                        else {
                          pBVar3 = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x14),b);
                          if (pBVar3 == (BIGNUM *)0x0) {
                            iVar1 = 0x30f;
                            b = pBVar3;
                            goto LAB_000c7730;
                          }
                        }
                        iVar1 = EC_GROUP_set_generator((EC_GROUP *)group,(EC_POINT *)p,a,pBVar3);
                        if (iVar1 != 0) goto LAB_000c7444;
                        ERR_put_error(0x10,0x107,0x10,"crypto/ec/ec_asn1.c",0x314);
                        goto LAB_000c743c;
                      }
                      iVar1 = 0x306;
                    }
                    else {
                      iVar1 = 0x302;
                    }
                    ERR_put_error(0x10,0x107,0x7a,"crypto/ec/ec_asn1.c",iVar1);
                  }
                }
              }
            }
          }
          else {
            ERR_put_error(0x10,0x107,0x8f,"crypto/ec/ec_asn1.c",0x2cd);
            p = (BIGNUM *)0x0;
            pBVar9 = (BIGNUM *)0x0;
          }
          goto LAB_000c743c;
        }
        iVar2 = 0x2d4;
        iVar1 = 0x67;
        goto LAB_000c7512;
      }
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 4);
      iVar1 = *piVar5;
      if (0x295 < iVar1) {
        iVar2 = 0x26d;
        iVar1 = 0x8f;
        goto LAB_000c7512;
      }
      a_00 = BN_new();
      if (a_00 == (BIGNUM *)0x0) {
        iVar2 = 0x272;
        iVar1 = 0x41;
        p = a_00;
LAB_000c749a:
        ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
        pBVar9 = p;
        a_00 = p;
        goto LAB_000c743c;
      }
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)piVar5[1]);
      if (iVar2 != 0x2aa) {
        if (iVar2 == 0x2ab) {
          piVar10 = (int *)piVar5[2];
          if (piVar10 != (int *)0x0) {
            if ((piVar10[2] < *piVar5) && (iVar2 = piVar10[1], iVar2 < piVar10[2])) {
              iVar8 = *piVar10;
              bVar11 = iVar2 == iVar8;
              iVar4 = iVar2 - iVar8;
              if (iVar2 > iVar8) {
                bVar11 = iVar8 == 0;
                iVar4 = iVar8;
              }
              if (!bVar11 && iVar4 < 0 == (iVar2 <= iVar8 && SBORROW4(iVar2,iVar8))) {
                iVar2 = BN_set_bit(a_00,*piVar5);
                if (iVar2 == 0) goto LAB_000c7658;
                iVar2 = BN_set_bit(a_00,*piVar10);
                if ((iVar2 == 0) || (iVar2 = BN_set_bit(a_00,piVar10[1]), iVar2 == 0)) {
                  p = (BIGNUM *)0x0;
                  pBVar9 = p;
                }
                else {
                  iVar2 = BN_set_bit(a_00,piVar10[2]);
                  if ((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,0), iVar2 != 0)) goto LAB_000c7648;
                  p = (BIGNUM *)0x0;
                  pBVar9 = p;
                }
                goto LAB_000c743c;
              }
            }
            iVar2 = 0x29c;
            iVar1 = 0x84;
            goto LAB_000c74f6;
          }
          ERR_put_error(0x10,0x107,0x73,"crypto/ec/ec_asn1.c",0x295);
          p = (BIGNUM *)0x0;
          pBVar9 = (BIGNUM *)0x0;
        }
        else {
          if (iVar2 == 0x2a9) {
            iVar2 = 0x2ad;
            iVar1 = 0x7e;
          }
          else {
            iVar2 = 0x2b1;
            iVar1 = 0x73;
          }
LAB_000c74f6:
          p = (BIGNUM *)0x0;
          ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
          pBVar9 = (BIGNUM *)0x0;
        }
        goto LAB_000c743c;
      }
      if ((ASN1_INTEGER *)piVar5[2] == (ASN1_INTEGER *)0x0) {
        iVar1 = 0x27d;
        group = (BIGNUM *)0x0;
LAB_000c760e:
        ERR_put_error(0x10,0x107,0x73,"crypto/ec/ec_asn1.c",iVar1);
        p = (BIGNUM *)0x0;
        pBVar9 = group;
        goto LAB_000c743c;
      }
      n = ASN1_INTEGER_get((ASN1_INTEGER *)piVar5[2]);
      iVar4 = *piVar5;
      bVar11 = iVar4 == n;
      iVar2 = iVar4 - n;
      if (iVar4 > n) {
        bVar11 = n == 0;
        iVar2 = n;
      }
      if (bVar11 || iVar2 < 0 != (iVar4 <= n && SBORROW4(iVar4,n))) {
        iVar2 = 0x284;
        iVar1 = 0x89;
        goto LAB_000c74f6;
      }
      iVar2 = BN_set_bit(a_00,iVar4);
      if (iVar2 == 0) {
LAB_000c7658:
        p = (BIGNUM *)0x0;
        pBVar9 = (BIGNUM *)0x0;
        goto LAB_000c743c;
      }
      iVar2 = BN_set_bit(a_00,n);
      if ((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,0), iVar2 != 0)) {
LAB_000c7648:
        group = (BIGNUM *)EC_GROUP_new_curve_GF2m(a_00,a,b,0);
        goto LAB_000c730e;
      }
      goto LAB_000c743a;
    }
    iVar2 = 0x259;
    iVar1 = 3;
LAB_000c7512:
    p = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
    ERR_put_error(0x10,0x107,iVar1,"crypto/ec/ec_asn1.c",iVar2);
    pBVar9 = (BIGNUM *)0x0;
  }
LAB_000c743c:
  group = (BIGNUM *)0x0;
  EC_GROUP_clear_free((EC_GROUP *)pBVar9);
LAB_000c7444:
  BN_free(a_00);
  BN_free(a);
  BN_free(pBVar3);
  EC_POINT_free((EC_POINT *)p);
  return group;
}
