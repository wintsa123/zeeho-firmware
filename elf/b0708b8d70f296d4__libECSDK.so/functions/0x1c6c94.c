// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、BN_bin2bn、BN_free、OBJ_obj2nid、BN_new，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c6d7e，根据条件分支处理。
// 名称：FUN_001c6c94
// 地址：0x1c6c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * FUN_001c6c94(int param_1)

{
  BIGNUM *a;
  BIGNUM *pBVar1;
  int iVar2;
  ASN1_INTEGER *ai;
  BIGNUM *a_00;
  void *__dest;
  long n;
  BIGNUM *cofactor;
  EC_GROUP *group;
  size_t sVar3;
  EC_GROUP *group_00;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t *psVar7;
  BN_CTX *c;
  EC_POINT *p;
  int *piVar8;
  EC_GROUP *local_2c;

  piVar4 = *(int **)(param_1 + 4);
  if (((piVar4 == (int *)0x0) || (*piVar4 == 0)) || (piVar4[1] == 0)) {
    iVar2 = 0x2c3;
LAB_001c6d7e:
    ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",iVar2);
    return (EC_GROUP *)0x0;
  }
  puVar5 = *(undefined4 **)(param_1 + 8);
  if (((puVar5 == (undefined4 *)0x0) || (piVar4 = (int *)*puVar5, piVar4 == (int *)0x0)) ||
     (((uchar *)piVar4[2] == (uchar *)0x0 || ((puVar5[1] == 0 || (*(int *)(puVar5[1] + 8) == 0))))))
  {
    iVar2 = 0x2cb;
    goto LAB_001c6d7e;
  }
  a = BN_bin2bn((uchar *)piVar4[2],*piVar4,(BIGNUM *)0x0);
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x2d0);
    return (EC_GROUP *)0x0;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 8) + 4);
  pBVar1 = BN_bin2bn((uchar *)piVar4[2],*piVar4,(BIGNUM *)0x0);
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x2d5);
    BN_free(a);
    return (EC_GROUP *)0x0;
  }
  iVar2 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_1 + 4));
  if (iVar2 == 0x197) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 4);
    iVar2 = *piVar4;
    if (iVar2 < 0x296) {
      a_00 = BN_new();
      if (a_00 != (BIGNUM *)0x0) {
        iVar6 = OBJ_obj2nid((ASN1_OBJECT *)piVar4[1]);
        if (iVar6 == 0x2aa) {
          if ((ASN1_INTEGER *)piVar4[2] == (ASN1_INTEGER *)0x0) {
            iVar2 = 0x2f9;
            goto LAB_001c6e52;
          }
          n = ASN1_INTEGER_get((ASN1_INTEGER *)piVar4[2]);
          if ((n < 1) || (*piVar4 <= n)) {
            ERR_put_error(0x10,0x9d,0x89,"ec_asn1.c",0x301);
          }
          else {
            iVar6 = BN_set_bit(a_00,*piVar4);
            if (iVar6 != 0) {
              iVar6 = BN_set_bit(a_00,n);
joined_r0x001c6fac:
              if ((iVar6 != 0) && (iVar6 = BN_set_bit(a_00,0), iVar6 != 0)) {
                local_2c = (EC_GROUP *)EC_GROUP_new_curve_GF2m(a_00,a,pBVar1,0);
                goto LAB_001c6eae;
              }
            }
          }
        }
        else if (iVar6 == 0x2ab) {
          piVar8 = (int *)piVar4[2];
          if (piVar8 == (int *)0x0) {
            iVar2 = 0x311;
            goto LAB_001c6e52;
          }
          if ((((piVar8[2] < *piVar4) && (piVar8[1] < piVar8[2])) && (0 < *piVar8)) &&
             (*piVar8 < piVar8[1])) {
            iVar6 = BN_set_bit(a_00,*piVar4);
            if (((iVar6 != 0) && (iVar6 = BN_set_bit(a_00,*piVar8), iVar6 != 0)) &&
               (iVar6 = BN_set_bit(a_00,piVar8[1]), iVar6 != 0)) {
              iVar6 = BN_set_bit(a_00,piVar8[2]);
              goto joined_r0x001c6fac;
            }
          }
          else {
            ERR_put_error(0x10,0x9d,0x84,"ec_asn1.c",0x319);
          }
        }
        else if (iVar6 == 0x2a9) {
          ERR_put_error(0x10,0x9d,0x7e,"ec_asn1.c",0x329);
        }
        else {
          iVar2 = 0x32d;
LAB_001c6e52:
          ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",iVar2);
        }
        goto LAB_001c6d3e;
      }
      ERR_put_error(0x10,0x9d,0x41,"ec_asn1.c",0x2ee);
    }
    else {
      ERR_put_error(0x10,0x9d,0x8f,"ec_asn1.c",0x2e9);
    }
LAB_001c6dfc:
    c = (BN_CTX *)0x0;
    p = (EC_POINT *)0x0;
    local_2c = (EC_GROUP *)0x0;
LAB_001c6d4a:
    BN_free(a);
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_001c6d58;
  }
  else {
    if (iVar2 != 0x196) {
      ERR_put_error(0x10,0x9d,0x67,"ec_asn1.c",0x350);
      goto LAB_001c6dfc;
    }
    ai = *(ASN1_INTEGER **)(*(int *)(param_1 + 4) + 4);
    if (ai == (ASN1_INTEGER *)0x0) {
      ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",0x339);
      goto LAB_001c6dfc;
    }
    a_00 = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
    if (a_00 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x9d,0xd,"ec_asn1.c",0x33e);
      goto LAB_001c6dfc;
    }
    if ((a_00->neg != 0) || (a_00->top == 0)) {
      ERR_put_error(0x10,0x9d,0x67,"ec_asn1.c",0x343);
LAB_001c6d3e:
      c = (BN_CTX *)0x0;
      p = (EC_POINT *)0x0;
      local_2c = (EC_GROUP *)0x0;
LAB_001c6d44:
      BN_free(a_00);
      goto LAB_001c6d4a;
    }
    iVar2 = BN_num_bits(a_00);
    if (0x295 < iVar2) {
      ERR_put_error(0x10,0x9d,0x8f,"ec_asn1.c",0x349);
      goto LAB_001c6d3e;
    }
    local_2c = EC_GROUP_new_curve_GFp(a_00,a,pBVar1,(BN_CTX *)0x0);
LAB_001c6eae:
    if (local_2c == (EC_GROUP *)0x0) {
      ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x355);
      c = (BN_CTX *)0x0;
      p = (EC_POINT *)0x0;
      goto LAB_001c6d44;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (*(int *)(iVar6 + 8) != 0) {
      if (*(void **)(local_2c + 0x3c) != (void *)0x0) {
        CRYPTO_free(*(void **)(local_2c + 0x3c));
        iVar6 = *(int *)(param_1 + 8);
      }
      __dest = CRYPTO_malloc(**(int **)(iVar6 + 8),"ec_asn1.c",0x35d);
      *(void **)(local_2c + 0x3c) = __dest;
      if (__dest == (void *)0x0) {
        ERR_put_error(0x10,0x9d,0x41,"ec_asn1.c",0x35e);
        EC_GROUP_free(local_2c);
        local_2c = (EC_GROUP *)0x0;
        c = (BN_CTX *)0x0;
        p = (EC_POINT *)0x0;
        goto LAB_001c6d44;
      }
      psVar7 = *(size_t **)(*(int *)(param_1 + 8) + 8);
      memcpy(__dest,(void *)psVar7[2],*psVar7);
      *(undefined4 *)(local_2c + 0x40) = **(undefined4 **)(*(int *)(param_1 + 8) + 8);
    }
    if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
       (*(int *)(*(int *)(param_1 + 0xc) + 8) == 0)) {
      c = (BN_CTX *)0x0;
      ERR_put_error(0x10,0x9d,0x73,"ec_asn1.c",0x367);
      p = (EC_POINT *)0x0;
      EC_GROUP_free(local_2c);
      local_2c = (EC_GROUP *)0x0;
      goto LAB_001c6d44;
    }
    p = EC_POINT_new(local_2c);
    if (p == (EC_POINT *)0x0) {
      EC_GROUP_free(local_2c);
      local_2c = (EC_GROUP *)0x0;
      c = (BN_CTX *)0x0;
      goto LAB_001c6d44;
    }
    EC_GROUP_set_point_conversion_form(local_2c,**(byte **)(*(int *)(param_1 + 0xc) + 8) & 0xfe);
    iVar6 = EC_POINT_oct2point(local_2c,p,(uchar *)(*(size_t **)(param_1 + 0xc))[2],
                               **(size_t **)(param_1 + 0xc),(BN_CTX *)0x0);
    if (iVar6 == 0) {
      ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x375);
      EC_GROUP_free(local_2c);
      c = (BN_CTX *)0x0;
      local_2c = (EC_GROUP *)0x0;
      goto LAB_001c6d44;
    }
    a = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x10),a);
    if (a != (BIGNUM *)0x0) {
      if ((a->neg == 0) && (a->top != 0)) {
        iVar6 = BN_num_bits(a);
        if (iVar2 + 1 < iVar6) {
          ERR_put_error(0x10,0x9d,0x7a,"ec_asn1.c",899);
          EC_GROUP_free(local_2c);
          local_2c = (EC_GROUP *)0x0;
          c = (BN_CTX *)0x0;
        }
        else {
          if (*(ASN1_INTEGER **)(param_1 + 0x14) == (ASN1_INTEGER *)0x0) {
            cofactor = (BIGNUM *)0x0;
            BN_free(pBVar1);
          }
          else {
            cofactor = ASN1_INTEGER_to_BN(*(ASN1_INTEGER **)(param_1 + 0x14),pBVar1);
            if (cofactor == (BIGNUM *)0x0) {
              ERR_put_error(0x10,0x9d,0xd,"ec_asn1.c",0x38e);
              EC_GROUP_free(local_2c);
              local_2c = (EC_GROUP *)0x0;
              c = (BN_CTX *)0x0;
              pBVar1 = cofactor;
              goto LAB_001c6d44;
            }
          }
          iVar2 = EC_GROUP_set_generator(local_2c,p,a,cofactor);
          pBVar1 = cofactor;
          if (iVar2 == 0) {
            ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x393);
            EC_GROUP_free(local_2c);
            c = (BN_CTX *)0x0;
            local_2c = (EC_GROUP *)0x0;
          }
          else {
            c = BN_CTX_new();
            if (c == (BN_CTX *)0x0) {
              ERR_put_error(0x10,0x9d,3,"ec_asn1.c",0x3a4);
              EC_GROUP_free(local_2c);
              local_2c = (EC_GROUP *)0x0;
            }
            else {
              group = EC_GROUP_dup(local_2c);
              if (group == (EC_GROUP *)0x0) {
                ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3aa);
                EC_GROUP_free(local_2c);
                local_2c = (EC_GROUP *)0x0;
              }
              else {
                sVar3 = EC_GROUP_set_seed(group,(uchar *)0x0,0);
                if ((sVar3 == 1) &&
                   (iVar2 = EC_GROUP_set_generator(group,p,a,(BIGNUM *)0x0), iVar2 != 0)) {
                  iVar2 = ec_curve_nid_from_params(group,c);
                  if (iVar2 == 0) {
                    group_00 = local_2c;
                  }
                  else {
                    group_00 = EC_GROUP_new_by_curve_name(iVar2);
                    if (group_00 == (EC_GROUP *)0x0) {
                      ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3c3);
                    }
                    else {
                      EC_GROUP_free(local_2c);
                      EC_GROUP_set_asn1_flag(group_00,0);
                      if ((*(int *)(*(int *)(param_1 + 8) + 8) != 0) ||
                         (sVar3 = EC_GROUP_set_seed(group_00,(uchar *)0x0,0), local_2c = group_00,
                         sVar3 == 1)) goto LAB_001c7220;
                    }
                    group_00 = (EC_GROUP *)0x0;
                    EC_GROUP_free(local_2c);
                  }
                }
                else {
                  ERR_put_error(0x10,0x9d,0x10,"ec_asn1.c",0x3aa);
                  EC_GROUP_free(local_2c);
                  group_00 = (EC_GROUP *)0x0;
                }
LAB_001c7220:
                EC_GROUP_free(group);
                local_2c = group_00;
              }
            }
          }
        }
      }
      else {
        c = (BN_CTX *)0x0;
        ERR_put_error(0x10,0x9d,0x7a,"ec_asn1.c",0x37f);
        EC_GROUP_free(local_2c);
        local_2c = (EC_GROUP *)0x0;
      }
      goto LAB_001c6d44;
    }
    ERR_put_error(0x10,0x9d,0xd,"ec_asn1.c",0x37b);
    EC_GROUP_free(local_2c);
    BN_free(a_00);
    local_2c = (EC_GROUP *)0x0;
    c = (BN_CTX *)0x0;
  }
  BN_free(pBVar1);
LAB_001c6d58:
  if (p != (EC_POINT *)0x0) {
    EC_POINT_free(p);
  }
  if (c == (BN_CTX *)0x0) {
    return local_2c;
  }
  BN_CTX_free(c);
  return local_2c;
}
