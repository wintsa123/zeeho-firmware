// 功能：实现 EC_POINT_oct2point：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_set_to_infinity、BN_num_bits、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/ec/ec_oct.c"，并访问全局量 LAB_000f6082，根据条件分支处理。
// 名称：EC_POINT_oct2point
// 地址：0xcbad8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_oct2point(EC_GROUP *group,EC_POINT *p,uchar *buf,size_t len,BN_CTX *ctx)

{
  byte bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  BN_CTX *local_34;
  BN_CTX *local_30;

  piVar10 = *(int **)group;
  if (((code *)piVar10[0x16] == (code *)0x0) && (-1 < *piVar10 << 0x1f)) {
    ERR_put_error(0x10,0x7a,0x42,"crypto/ec/ec_oct.c",0x6a);
    return 0;
  }
  if ((piVar10 != *(int **)p) ||
     ((*(int *)(group + 0x10) != 0 &&
      (*(int *)(p + 4) != 0 && *(int *)(group + 0x10) != *(int *)(p + 4))))) {
    ERR_put_error(0x10,0x7a,0x65,"crypto/ec/ec_oct.c",0x6e);
    return 0;
  }
  if (-1 < *piVar10 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x000cbb52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*(code *)piVar10[0x16])();
    return iVar7;
  }
  if (piVar10[1] == 0x196) {
    if (len == 0) {
      ERR_put_error(0x10,0x67,100,"crypto/ec/ecp_oct.c",0x118);
      return 0;
    }
    bVar1 = *buf;
    uVar9 = (uint)bVar1;
    uVar8 = uVar9 & 1;
    uVar11 = uVar9 & 0xfffffffe;
    if ((bVar1 & 0xfc) == 0) {
      uVar9 = uVar8;
      if ((bVar1 & 0xfa) != 0) {
        uVar9 = 0;
      }
      if (uVar9 != 0) {
LAB_000f6082:
        iVar7 = 0x125;
        goto LAB_000f602e;
      }
      if ((bVar1 & 0xfe) == 0) {
        if (len == 1) {
          iVar7 = EC_POINT_set_to_infinity(group,p);
          return iVar7;
        }
        ERR_put_error(0x10,0x67,0x66,"crypto/ec/ecp_oct.c",299);
        return uVar11;
      }
    }
    else {
      if ((uVar9 & 0xfffffffc) != 4) {
        iVar7 = 0x121;
        goto LAB_000f602e;
      }
      uVar9 = uVar8;
      if ((bVar1 & 0xfa) != 0) {
        uVar9 = 0;
      }
      if (uVar9 != 0) goto LAB_000f6082;
    }
    iVar2 = BN_num_bits(*(BIGNUM **)(group + 0x24));
    iVar7 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar7 = iVar2 + 0xe;
    }
    iVar7 = iVar7 >> 3;
    iVar2 = iVar7;
    if (uVar11 != 2) {
      iVar2 = iVar7 * 2;
    }
    if (iVar2 + 1U != len) {
      iVar7 = 0x138;
LAB_000f602e:
      ERR_put_error(0x10,0x67,0x66,"crypto/ec/ecp_oct.c",iVar7);
      return 0;
    }
    if (ctx == (BN_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        return 0;
      }
      local_30 = ctx;
    }
    else {
      local_30 = (BN_CTX *)0x0;
    }
    BN_CTX_start(ctx);
    pBVar3 = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    if ((pBVar4 != (BIGNUM *)0x0) &&
       (pBVar5 = BN_bin2bn(buf + 1,iVar7,pBVar3), pBVar5 != (BIGNUM *)0x0)) {
      iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(group + 0x24));
      if (iVar2 < 0) {
        if (uVar11 == 2) {
          iVar7 = EC_POINT_set_compressed_coordinates(group,p,pBVar3,uVar8,ctx);
          uVar8 = (uint)(iVar7 != 0);
          goto LAB_000f6064;
        }
        pBVar5 = BN_bin2bn(buf + iVar7 + 1,iVar7,pBVar4);
        if (pBVar5 == (BIGNUM *)0x0) goto LAB_000f6062;
        iVar7 = BN_ucmp(pBVar4,*(BIGNUM **)(group + 0x24));
        if (iVar7 < 0) {
          if ((uVar11 != 6) || (uVar9 = BN_is_odd(pBVar4), uVar9 == uVar8)) {
            iVar7 = EC_POINT_set_affine_coordinates(group,p,pBVar3,pBVar4,ctx);
            uVar8 = (uint)(iVar7 != 0);
            goto LAB_000f6064;
          }
          iVar7 = 0x15b;
        }
        else {
          iVar7 = 0x156;
        }
      }
      else {
        iVar7 = 0x14b;
      }
      ERR_put_error(0x10,0x67,0x66,"crypto/ec/ecp_oct.c",iVar7);
    }
LAB_000f6062:
    uVar8 = 0;
LAB_000f6064:
    BN_CTX_end(ctx);
    BN_CTX_free(local_30);
    return uVar8;
  }
  if (len == 0) {
    ERR_put_error(0x10,0xa0,100,"crypto/ec/ec2_oct.c",0xf7);
    return 0;
  }
  bVar1 = *buf;
  uVar9 = (uint)bVar1;
  uVar8 = uVar9 & 1;
  uVar11 = uVar9 & 0xfffffffe;
  if ((bVar1 & 0xfc) == 0) {
    uVar9 = uVar8;
    if ((bVar1 & 0xfa) != 0) {
      uVar9 = 0;
    }
    if (uVar9 != 0) {
LAB_000c4588:
      iVar7 = 0x104;
      goto LAB_000c4534;
    }
    if ((bVar1 & 0xfe) == 0) {
      if (len == 1) {
        iVar7 = EC_POINT_set_to_infinity(group,p);
        return iVar7;
      }
      ERR_put_error(0x10,0xa0,0x66,"crypto/ec/ec2_oct.c",0x10a);
      return uVar11;
    }
  }
  else {
    if ((uVar9 & 0xfffffffc) != 4) {
      iVar7 = 0x100;
      goto LAB_000c4534;
    }
    uVar9 = uVar8;
    if ((bVar1 & 0xfa) != 0) {
      uVar9 = 0;
    }
    if (uVar9 != 0) goto LAB_000c4588;
  }
  iVar2 = EC_GROUP_get_degree(group);
  iVar7 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar7 = iVar2 + 0xe;
  }
  iVar7 = iVar7 >> 3;
  iVar2 = iVar7;
  if (uVar11 != 2) {
    iVar2 = iVar7 * 2;
  }
  if (iVar2 + 1U != len) {
    iVar7 = 0x117;
LAB_000c4534:
    ERR_put_error(0x10,0xa0,0x66,"crypto/ec/ec2_oct.c",iVar7);
    return 0;
  }
  if (ctx == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    local_34 = ctx;
  }
  else {
    local_34 = (BN_CTX *)0x0;
  }
  BN_CTX_start(ctx);
  pBVar3 = BN_CTX_get(ctx);
  pBVar4 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  if ((pBVar5 != (BIGNUM *)0x0) &&
     (pBVar6 = BN_bin2bn(buf + 1,iVar7,pBVar3), pBVar6 != (BIGNUM *)0x0)) {
    iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(group + 0x24));
    if (iVar2 < 0) {
      if (uVar11 == 2) {
        iVar7 = EC_POINT_set_compressed_coordinates(group,p,pBVar3,uVar8,ctx);
        uVar8 = (uint)(iVar7 != 0);
        goto LAB_000c456a;
      }
      pBVar6 = BN_bin2bn(buf + iVar7 + 1,iVar7,pBVar4);
      if (pBVar6 == (BIGNUM *)0x0) goto LAB_000c4568;
      iVar7 = BN_ucmp(pBVar4,*(BIGNUM **)(group + 0x24));
      if (iVar7 < 0) {
        if (uVar11 == 6) {
          iVar7 = (**(code **)(*(int *)group + 0x90))(group,pBVar5,pBVar4,pBVar3,ctx);
          if (iVar7 == 0) goto LAB_000c4568;
          uVar9 = BN_is_odd(pBVar5);
          if (uVar9 != uVar8) {
            iVar7 = 0x13d;
            goto LAB_000c455c;
          }
        }
        iVar7 = EC_POINT_set_affine_coordinates(group,p,pBVar3,pBVar4,ctx);
        uVar8 = (uint)(iVar7 != 0);
        goto LAB_000c456a;
      }
      iVar7 = 0x136;
    }
    else {
      iVar7 = 299;
    }
LAB_000c455c:
    ERR_put_error(0x10,0xa0,0x66,"crypto/ec/ec2_oct.c",iVar7);
  }
LAB_000c4568:
  uVar8 = 0;
LAB_000c456a:
  BN_CTX_end(ctx);
  BN_CTX_free(local_34);
  return uVar8;
}
