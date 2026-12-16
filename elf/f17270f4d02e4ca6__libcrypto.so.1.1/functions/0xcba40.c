// 功能：实现 EC_POINT_point2oct：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_is_at_infinity、EC_GROUP_get_degree、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/ec/ec_oct.c"，并访问全局量 LAB_000c42e4，根据条件分支处理。
// 名称：EC_POINT_point2oct
// 地址：0xcba40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t EC_POINT_point2oct(EC_GROUP *group,EC_POINT *p,point_conversion_form_t form,uchar *buf,
                         size_t len,BN_CTX *ctx)

{
  uint uVar1;
  uchar uVar2;
  uchar uVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  uchar *puVar9;
  size_t sVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  BN_CTX *pBVar14;

  piVar11 = *(int **)group;
  if (((code *)piVar11[0x15] == (code *)0x0) && (-1 < *piVar11 << 0x1f)) {
    ERR_put_error(0x10,0x7b,0x42,"crypto/ec/ec_oct.c",0x4c);
    return 0;
  }
  if ((piVar11 != *(int **)p) ||
     ((*(int *)(group + 0x10) != 0 &&
      (*(int *)(p + 4) != 0 && *(int *)(group + 0x10) != *(int *)(p + 4))))) {
    ERR_put_error(0x10,0x7b,0x65,"crypto/ec/ec_oct.c",0x50);
    return 0;
  }
  if (-1 < *piVar11 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x000cbac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar10 = (*(code *)piVar11[0x15])();
    return sVar10;
  }
  uVar2 = (uchar)form;
  if (piVar11[1] != 0x196) {
    if ((form & ~POINT_CONVERSION_UNCOMPRESSED) != POINT_CONVERSION_COMPRESSED &&
        form != POINT_CONVERSION_UNCOMPRESSED) {
      pBVar14 = (BN_CTX *)0x0;
      ERR_put_error(0x10,0xa1,0x68,"crypto/ec/ec2_oct.c",0x7e);
      goto LAB_000c42e4;
    }
    iVar4 = EC_POINT_is_at_infinity(group,p);
    if (iVar4 != 0) {
      if (buf == (uchar *)0x0) {
        return 1;
      }
      if (len == 0) {
        ERR_put_error(0x10,0xa1,100,"crypto/ec/ec2_oct.c",0x86);
        return 0;
      }
      *buf = '\0';
      return 1;
    }
    iVar5 = EC_GROUP_get_degree(group);
    iVar4 = iVar5 + 7;
    if (iVar5 + 7 < 0) {
      iVar4 = iVar5 + 0xe;
    }
    uVar1 = iVar4 >> 3;
    uVar13 = uVar1;
    if (form != POINT_CONVERSION_COMPRESSED) {
      uVar13 = uVar1 * 2;
    }
    uVar13 = uVar13 + 1;
    pBVar14 = (BN_CTX *)0x0;
    if (buf == (uchar *)0x0) goto LAB_000c42c6;
    if (len < uVar13) {
      pBVar14 = (BN_CTX *)0x0;
      ERR_put_error(0x10,0xa1,100,"crypto/ec/ec2_oct.c",0x97);
      goto LAB_000c42e4;
    }
    pBVar14 = (BN_CTX *)0x0;
    if ((ctx == (BN_CTX *)0x0) && (pBVar14 = BN_CTX_new(), ctx = pBVar14, pBVar14 == (BN_CTX *)0x0))
    {
      return 0;
    }
    BN_CTX_start(ctx);
    pBVar6 = BN_CTX_get(ctx);
    pBVar7 = BN_CTX_get(ctx);
    pBVar8 = BN_CTX_get(ctx);
    if ((pBVar8 != (BIGNUM *)0x0) &&
       (iVar4 = EC_POINT_get_affine_coordinates(group,p,pBVar6,pBVar7,ctx), iVar4 != 0)) {
      *buf = uVar2;
      if ((form != POINT_CONVERSION_UNCOMPRESSED) && (iVar4 = BN_is_zero(pBVar6), iVar4 == 0)) {
        iVar4 = (**(code **)(*(int *)group + 0x90))(group,pBVar8,pBVar7,pBVar6,ctx);
        if (iVar4 == 0) goto LAB_000c432c;
        iVar4 = BN_is_odd(pBVar8);
        if (iVar4 != 0) {
          *buf = *buf + '\x01';
        }
      }
      iVar5 = BN_num_bits(pBVar6);
      iVar4 = iVar5 + 7;
      if (iVar5 + 7 < 0) {
        iVar4 = iVar5 + 0xe;
      }
      sVar10 = uVar1 - (iVar4 >> 3);
      if (uVar1 < (uint)(iVar4 >> 3)) {
        iVar4 = 0xb8;
      }
      else {
        if (sVar10 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = sVar10 + 1;
          memset(buf + 1,0,sVar10);
        }
        iVar5 = BN_bn2bin(pBVar6,buf + iVar4);
        uVar12 = iVar4 + iVar5;
        if (uVar1 + 1 == uVar12) {
          if ((form & ~POINT_CONVERSION_COMPRESSED) == POINT_CONVERSION_UNCOMPRESSED) {
            iVar5 = BN_num_bits(pBVar7);
            iVar4 = iVar5 + 7;
            if (iVar5 + 7 < 0) {
              iVar4 = iVar5 + 0xe;
            }
            sVar10 = uVar1 - (iVar4 >> 3);
            if (uVar1 < (uint)(iVar4 >> 3)) {
              iVar4 = 0xca;
              goto LAB_000c4320;
            }
            if (sVar10 != 0) {
              puVar9 = buf + uVar12;
              uVar12 = uVar12 + sVar10;
              memset(puVar9,0,sVar10);
            }
            iVar4 = BN_bn2bin(pBVar7,buf + uVar12);
            uVar12 = uVar12 + iVar4;
          }
          if (uVar12 == uVar13) {
            BN_CTX_end(ctx);
LAB_000c42c6:
            BN_CTX_free(pBVar14);
            return uVar13;
          }
          iVar4 = 0xd6;
        }
        else {
          iVar4 = 0xc2;
        }
      }
LAB_000c4320:
      ERR_put_error(0x10,0xa1,0x44,"crypto/ec/ec2_oct.c",iVar4);
    }
LAB_000c432c:
    BN_CTX_end(ctx);
LAB_000c42e4:
    BN_CTX_free(pBVar14);
    return 0;
  }
  if (form != POINT_CONVERSION_UNCOMPRESSED &&
      (form & ~POINT_CONVERSION_UNCOMPRESSED) != POINT_CONVERSION_COMPRESSED) {
    pBVar14 = (BN_CTX *)0x0;
    ERR_put_error(0x10,0x68,0x68,"crypto/ec/ecp_oct.c",0xa7);
    goto LAB_000f5dfc;
  }
  iVar4 = EC_POINT_is_at_infinity(group,p);
  if (iVar4 != 0) {
    if (buf == (uchar *)0x0) {
      return 1;
    }
    if (len == 0) {
      ERR_put_error(0x10,0x68,100,"crypto/ec/ecp_oct.c",0xaf);
      return 0;
    }
    *buf = '\0';
    return 1;
  }
  iVar5 = BN_num_bits(*(BIGNUM **)(group + 0x24));
  iVar4 = iVar5 + 7;
  if (iVar5 + 7 < 0) {
    iVar4 = iVar5 + 0xe;
  }
  uVar1 = iVar4 >> 3;
  uVar13 = uVar1;
  if (form != POINT_CONVERSION_COMPRESSED) {
    uVar13 = uVar1 * 2;
  }
  uVar13 = uVar13 + 1;
  pBVar14 = (BN_CTX *)0x0;
  if (buf == (uchar *)0x0) goto LAB_000f5dde;
  if (len < uVar13) {
    pBVar14 = (BN_CTX *)0x0;
    ERR_put_error(0x10,0x68,100,"crypto/ec/ecp_oct.c",0xc0);
    goto LAB_000f5dfc;
  }
  pBVar14 = (BN_CTX *)0x0;
  if ((ctx == (BN_CTX *)0x0) && (pBVar14 = BN_CTX_new(), ctx = pBVar14, pBVar14 == (BN_CTX *)0x0)) {
    return 0;
  }
  BN_CTX_start(ctx);
  pBVar6 = BN_CTX_get(ctx);
  pBVar7 = BN_CTX_get(ctx);
  if ((pBVar7 != (BIGNUM *)0x0) &&
     (iVar4 = EC_POINT_get_affine_coordinates(group,p,pBVar6,pBVar7,ctx), iVar4 != 0)) {
    if ((form & ~POINT_CONVERSION_UNCOMPRESSED) == POINT_CONVERSION_COMPRESSED) {
      iVar4 = BN_is_odd(pBVar7);
      uVar3 = uVar2 + '\x01';
      if (iVar4 == 0) goto LAB_000f5d88;
    }
    else {
LAB_000f5d88:
      uVar3 = uVar2;
    }
    *buf = uVar3;
    iVar5 = BN_num_bits(pBVar6);
    iVar4 = iVar5 + 7;
    if (iVar5 + 7 < 0) {
      iVar4 = iVar5 + 0xe;
    }
    sVar10 = uVar1 - (iVar4 >> 3);
    if (uVar1 < (uint)(iVar4 >> 3)) {
      iVar4 = 0xde;
    }
    else {
      if (sVar10 == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = sVar10 + 1;
        memset(buf + 1,0,sVar10);
      }
      iVar5 = BN_bn2bin(pBVar6,buf + iVar4);
      uVar12 = iVar4 + iVar5;
      if (uVar1 + 1 == uVar12) {
        if ((form & ~POINT_CONVERSION_COMPRESSED) == POINT_CONVERSION_UNCOMPRESSED) {
          iVar5 = BN_num_bits(pBVar7);
          iVar4 = iVar5 + 7;
          if (iVar5 + 7 < 0) {
            iVar4 = iVar5 + 0xe;
          }
          sVar10 = uVar1 - (iVar4 >> 3);
          if (uVar1 < (uint)(iVar4 >> 3)) {
            iVar4 = 0xf0;
            goto LAB_000f5e38;
          }
          if (sVar10 != 0) {
            puVar9 = buf + uVar12;
            uVar12 = uVar12 + sVar10;
            memset(puVar9,0,sVar10);
          }
          iVar4 = BN_bn2bin(pBVar7,buf + uVar12);
          uVar12 = uVar12 + iVar4;
        }
        if (uVar12 == uVar13) {
          BN_CTX_end(ctx);
LAB_000f5dde:
          BN_CTX_free(pBVar14);
          return uVar13;
        }
        iVar4 = 0xfc;
      }
      else {
        iVar4 = 0xe8;
      }
    }
LAB_000f5e38:
    ERR_put_error(0x10,0x68,0x44,"crypto/ec/ecp_oct.c",iVar4);
  }
  BN_CTX_end(ctx);
LAB_000f5dfc:
  BN_CTX_free(pBVar14);
  return 0;
}
