// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_new、ERR_put_error、ECPARAMETERS_new、BN_free、ASN1_OBJECT_free，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c75d0，根据条件分支处理。
// 名称：FUN_001c74dc
// 地址：0x1c74dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c74dc(EC_GROUP *param_1)

{
  bool bVar1;
  BIGNUM *a;
  undefined4 *puVar2;
  EC_METHOD *pEVar3;
  int iVar4;
  ASN1_OBJECT *pAVar5;
  int *piVar6;
  ASN1_NULL *pAVar7;
  BIGNUM *pBVar8;
  BIGNUM *b;
  int iVar9;
  int iVar10;
  uint *to;
  EC_POINT *p;
  point_conversion_form_t form;
  size_t len;
  uchar *buf;
  size_t sVar11;
  ASN1_STRING *str;
  ASN1_INTEGER *pAVar12;
  void *data;
  undefined4 *puVar13;
  uint *data_00;
  ASN1_BIT_STRING *a_00;
  uint *local_48;
  uint *local_44;
  int local_40;
  undefined4 local_34;
  undefined4 uStack_30;
  uint local_2c [2];

  a = BN_new();
  if (a == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x22f);
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)ECPARAMETERS_new();
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x235);
    BN_free(a);
    return (undefined4 *)0x0;
  }
  puVar13 = (undefined4 *)puVar2[1];
  *puVar2 = 1;
  if (puVar13 == (undefined4 *)0x0 || param_1 == (EC_GROUP *)0x0) {
LAB_001c75d0:
    iVar4 = 0x240;
  }
  else {
    if ((ASN1_OBJECT *)*puVar13 != (ASN1_OBJECT *)0x0) {
      ASN1_OBJECT_free((ASN1_OBJECT *)*puVar13);
    }
    if ((ASN1_TYPE *)puVar13[1] != (ASN1_TYPE *)0x0) {
      ASN1_TYPE_free((ASN1_TYPE *)puVar13[1]);
    }
    pEVar3 = EC_GROUP_method_of(param_1);
    iVar4 = EC_METHOD_get_field_type(pEVar3);
    pAVar5 = OBJ_nid2obj(iVar4);
    *puVar13 = pAVar5;
    if (pAVar5 == (ASN1_OBJECT *)0x0) {
      iVar4 = 0x14d;
LAB_001c784a:
      ERR_put_error(0x10,0x9a,8,"ec_asn1.c",iVar4);
      goto LAB_001c75d0;
    }
    if (iVar4 == 0x196) {
      pBVar8 = BN_new();
      if (pBVar8 == (BIGNUM *)0x0) {
        iVar4 = 0x153;
        goto LAB_001c7606;
      }
      iVar4 = EC_GROUP_get_curve_GFp(param_1,pBVar8,(BIGNUM *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
      if (iVar4 == 0) {
        ERR_put_error(0x10,0x9a,0x10,"ec_asn1.c",0x158);
        BN_free(pBVar8);
      }
      else {
        pAVar12 = BN_to_ASN1_INTEGER(pBVar8,(ASN1_INTEGER *)0x0);
        puVar13[1] = pAVar12;
        if (pAVar12 != (ASN1_INTEGER *)0x0) {
          BN_free(pBVar8);
          goto LAB_001c7694;
        }
        ERR_put_error(0x10,0x9a,0xd,"ec_asn1.c",0x15e);
        BN_free(pBVar8);
      }
      goto LAB_001c75d0;
    }
    piVar6 = (int *)X9_62_CHARACTERISTIC_TWO_new();
    puVar13[1] = piVar6;
    if (piVar6 == (int *)0x0) {
      iVar4 = 0x170;
LAB_001c7606:
      ERR_put_error(0x10,0x9a,0x41,"ec_asn1.c",iVar4);
      goto LAB_001c75d0;
    }
    iVar4 = EC_GROUP_get_degree(param_1);
    *piVar6 = iVar4;
    iVar4 = EC_GROUP_get_basis_type(param_1);
    if (iVar4 == 0) {
      ERR_put_error(0x10,0x9a,0x10,"ec_asn1.c",0x179);
      goto LAB_001c75d0;
    }
    pAVar5 = OBJ_nid2obj(iVar4);
    piVar6[1] = (int)pAVar5;
    if (pAVar5 == (ASN1_OBJECT *)0x0) {
      iVar4 = 0x17e;
      goto LAB_001c784a;
    }
    if (iVar4 == 0x2aa) {
      iVar4 = EC_GROUP_get_trinomial_basis(param_1,local_2c);
      if (iVar4 != 0) {
        pAVar12 = ASN1_INTEGER_new();
        piVar6[2] = (int)pAVar12;
        if (pAVar12 == (ASN1_INTEGER *)0x0) {
          iVar4 = 0x18a;
          goto LAB_001c7606;
        }
        iVar4 = ASN1_INTEGER_set(pAVar12,local_2c[0]);
        if (iVar4 != 0) goto LAB_001c7694;
        ERR_put_error(0x10,0x9a,0xd,"ec_asn1.c",0x18e);
      }
      goto LAB_001c75d0;
    }
    if (iVar4 == 0x2ab) {
      iVar4 = EC_GROUP_get_pentanomial_basis(param_1,&local_34,&uStack_30,local_2c);
      if (iVar4 == 0) goto LAB_001c75d0;
      puVar13 = (undefined4 *)X9_62_PENTANOMIAL_new();
      piVar6[2] = (int)puVar13;
      if (puVar13 == (undefined4 *)0x0) {
        iVar4 = 0x199;
        goto LAB_001c7606;
      }
      puVar13[2] = local_2c[0];
      *puVar13 = local_34;
      puVar13[1] = uStack_30;
    }
    else {
      pAVar7 = ASN1_NULL_new();
      piVar6[2] = (int)pAVar7;
      if (pAVar7 == (ASN1_NULL *)0x0) {
        iVar4 = 0x1a6;
        goto LAB_001c7606;
      }
    }
LAB_001c7694:
    piVar6 = (int *)puVar2[2];
    local_2c[0] = local_2c[0] & 0xffffff00;
    if (((piVar6 == (int *)0x0) || (*piVar6 == 0)) || (piVar6[1] == 0)) {
LAB_001c78cc:
      iVar4 = 0x246;
    }
    else {
      pBVar8 = BN_new();
      if (pBVar8 == (BIGNUM *)0x0) {
        ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1c1);
        goto LAB_001c78cc;
      }
      b = BN_new();
      if (b == (BIGNUM *)0x0) {
        ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1c1);
        BN_free(pBVar8);
        goto LAB_001c78cc;
      }
      pEVar3 = EC_GROUP_method_of(param_1);
      iVar4 = EC_METHOD_get_field_type(pEVar3);
      if (iVar4 == 0x196) {
        iVar4 = EC_GROUP_get_curve_GFp(param_1,(BIGNUM *)0x0,pBVar8,b,(BN_CTX *)0x0);
        if (iVar4 != 0) goto LAB_001c76f4;
        iVar4 = 0x10;
        iVar9 = 0x1ca;
LAB_001c78bc:
        ERR_put_error(0x10,0x99,iVar4,"ec_asn1.c",iVar9);
LAB_001c78c0:
        BN_free(pBVar8);
        BN_free(b);
        goto LAB_001c78cc;
      }
      iVar4 = EC_GROUP_get_curve_GF2m();
      if (iVar4 == 0) {
        iVar4 = 0x10;
        iVar9 = 0x1d2;
        goto LAB_001c78bc;
      }
LAB_001c76f4:
      iVar9 = BN_num_bits(pBVar8);
      iVar4 = iVar9 + 7;
      if (iVar9 + 7 < 0) {
        iVar4 = iVar9 + 0xe;
      }
      iVar10 = BN_num_bits(b);
      iVar9 = iVar10 + 7;
      if (iVar10 + 7 < 0) {
        iVar9 = iVar10 + 0xe;
      }
      if (iVar4 >> 3 != 0) {
        local_48 = CRYPTO_malloc(iVar4 >> 3,"ec_asn1.c",0x1df);
        if (local_48 != (uint *)0x0) {
          iVar4 = BN_bn2bin(pBVar8,(uchar *)local_48);
          if (iVar4 != 0) {
            local_44 = local_48;
            goto LAB_001c7730;
          }
          ERR_put_error(0x10,0x99,3,"ec_asn1.c",0x1e4);
          goto LAB_001c7ada;
        }
        iVar9 = 0x1e0;
        iVar4 = 0x41;
        goto LAB_001c78bc;
      }
      iVar4 = 1;
      local_44 = local_2c;
      local_48 = (uint *)0x0;
LAB_001c7730:
      if (iVar9 >> 3 != 0) {
        to = CRYPTO_malloc(iVar9 >> 3,"ec_asn1.c",0x1ef);
        if (to != (uint *)0x0) {
          local_40 = BN_bn2bin(b,(uchar *)to);
          if (local_40 != 0) {
            data_00 = to;
            goto LAB_001c776c;
          }
          ERR_put_error(0x10,0x99,3,"ec_asn1.c",500);
          bVar1 = false;
          if (local_48 == (uint *)0x0) {
            local_48 = to;
            goto LAB_001c7ada;
          }
          goto LAB_001c77c8;
        }
        ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x1f0);
        if (local_48 != (uint *)0x0) {
LAB_001c7ada:
          CRYPTO_free(local_48);
        }
        goto LAB_001c78c0;
      }
      data_00 = local_2c;
      local_40 = 1;
      to = (uint *)0x0;
LAB_001c776c:
      iVar4 = ASN1_STRING_set((ASN1_STRING *)*piVar6,local_44,iVar4);
      if ((iVar4 == 0) ||
         (iVar4 = ASN1_STRING_set((ASN1_STRING *)piVar6[1],data_00,local_40), iVar4 == 0)) {
        bVar1 = false;
        ERR_put_error(0x10,0x99,0xd,"ec_asn1.c",0x1fd);
      }
      else {
        data = *(void **)(param_1 + 0x3c);
        a_00 = (ASN1_BIT_STRING *)piVar6[2];
        if (data == (void *)0x0) {
          if (a_00 == (ASN1_BIT_STRING *)0x0) goto LAB_001c77c0;
          bVar1 = true;
          ASN1_BIT_STRING_free(a_00);
          piVar6[2] = 0;
        }
        else {
          if (a_00 == (ASN1_BIT_STRING *)0x0) {
            a_00 = ASN1_BIT_STRING_new();
            piVar6[2] = (int)a_00;
            if (a_00 == (ASN1_BIT_STRING *)0x0) {
              ERR_put_error(0x10,0x99,0x41,"ec_asn1.c",0x205);
              bVar1 = false;
              goto LAB_001c77c4;
            }
            data = *(void **)(param_1 + 0x3c);
          }
          iVar4 = *(int *)(param_1 + 0x40);
          a_00->flags = a_00->flags & 0xfffffff0U | 8;
          iVar4 = ASN1_BIT_STRING_set(a_00,data,iVar4);
          if (iVar4 == 0) {
            ERR_put_error(0x10,0x99,0xd,"ec_asn1.c",0x20c);
            bVar1 = false;
          }
          else {
LAB_001c77c0:
            bVar1 = true;
          }
        }
      }
LAB_001c77c4:
      if (local_48 != (uint *)0x0) {
LAB_001c77c8:
        CRYPTO_free(local_48);
      }
      if (to != (uint *)0x0) {
        CRYPTO_free(to);
      }
      BN_free(pBVar8);
      BN_free(b);
      if (!bVar1) goto LAB_001c78cc;
      p = EC_GROUP_get0_generator(param_1);
      if (p == (EC_POINT *)0x0) {
        iVar4 = 0x24c;
        iVar9 = 0x71;
        goto LAB_001c75e2;
      }
      form = EC_GROUP_get_point_conversion_form(param_1);
      len = EC_POINT_point2oct(param_1,p,form,(uchar *)0x0,0,(BN_CTX *)0x0);
      if (len != 0) {
        buf = CRYPTO_malloc(len,"ec_asn1.c",599);
        if (buf == (uchar *)0x0) {
          iVar4 = 600;
          iVar9 = 0x41;
          goto LAB_001c75e2;
        }
        sVar11 = EC_POINT_point2oct(param_1,p,form,buf,len,(BN_CTX *)0x0);
        if (sVar11 == 0) {
          ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x25c);
        }
        else {
          str = (ASN1_STRING *)puVar2[3];
          if (str == (ASN1_STRING *)0x0) {
            str = ASN1_OCTET_STRING_new();
            puVar2[3] = str;
            if (str == (ASN1_OCTET_STRING *)0x0) {
              ERR_put_error(0x10,0x9b,0x41,"ec_asn1.c",0x260);
              goto LAB_001c7930;
            }
          }
          iVar4 = ASN1_OCTET_STRING_set(str,buf,len);
          if (iVar4 == 0) {
            iVar4 = 0x264;
          }
          else {
            iVar4 = EC_GROUP_get_order(param_1,a,(BN_CTX *)0x0);
            if (iVar4 == 0) {
              ERR_put_error(0x10,0x9b,0x10,"ec_asn1.c",0x26a);
              goto LAB_001c7930;
            }
            pAVar12 = BN_to_ASN1_INTEGER(a,(ASN1_INTEGER *)puVar2[4]);
            puVar2[4] = pAVar12;
            if (pAVar12 == (ASN1_INTEGER *)0x0) {
              iVar4 = 0x26f;
            }
            else {
              iVar4 = EC_GROUP_get_cofactor(param_1,a,(BN_CTX *)0x0);
              if (iVar4 == 0) goto LAB_001c7938;
              pAVar12 = BN_to_ASN1_INTEGER(a,(ASN1_INTEGER *)puVar2[5]);
              puVar2[5] = pAVar12;
              if (pAVar12 != (ASN1_INTEGER *)0x0) goto LAB_001c7938;
              iVar4 = 0x277;
            }
          }
          ERR_put_error(0x10,0x9b,0xd,"ec_asn1.c",iVar4);
        }
LAB_001c7930:
        ECPARAMETERS_free(puVar2);
        puVar2 = (undefined4 *)0x0;
LAB_001c7938:
        BN_free(a);
        CRYPTO_free(buf);
        return puVar2;
      }
      iVar4 = 0x254;
    }
  }
  iVar9 = 0x10;
LAB_001c75e2:
  ERR_put_error(0x10,0x9b,iVar9,"ec_asn1.c",iVar4);
  ECPARAMETERS_free(puVar2);
  BN_free(a);
  return (undefined4 *)0x0;
}
