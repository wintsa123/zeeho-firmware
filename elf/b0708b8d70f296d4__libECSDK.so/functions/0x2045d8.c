// 功能：实现 ec_GFp_simple_point2oct：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_num_bits、ERR_put_error、BN_CTX_new、BN_CTX_start，使用字符串 "ecp_oct.c"，并访问全局量 LAB_002045fc，根据条件分支处理。
// 名称：ec_GFp_simple_point2oct
// 地址：0x2045d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GFp_simple_point2oct
               (EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,uint param_5,
               BN_CTX *param_6)

{
  int iVar1;
  BIGNUM *y;
  uint uVar2;
  int iVar3;
  char *__s;
  char cVar4;
  size_t sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  BN_CTX *ctx;
  BIGNUM *local_2c;

  if ((param_3 - 2 & 0xfffffffd) == 0) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar1 != 0) goto LAB_002045fc;
    iVar3 = BN_num_bits((BIGNUM *)(param_1 + 0x48));
    iVar1 = iVar3 + 7;
    if (iVar3 + 7 < 0) {
      iVar1 = iVar3 + 0xe;
    }
    uVar7 = iVar1 >> 3;
    uVar6 = uVar7;
    if (param_3 != 2) goto LAB_0020472e;
  }
  else {
    if (param_3 != 6) {
      ERR_put_error(0x10,0x68,0x68,"ecp_oct.c",0xdf);
      return 0;
    }
    iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar1 != 0) {
LAB_002045fc:
      if (param_4 == (char *)0x0) {
        return 1;
      }
      if (param_5 != 0) {
        *param_4 = '\0';
        return 1;
      }
      iVar1 = 0xe7;
      goto LAB_0020473a;
    }
    iVar3 = BN_num_bits((BIGNUM *)(param_1 + 0x48));
    iVar1 = iVar3 + 7;
    if (iVar3 + 7 < 0) {
      iVar1 = iVar3 + 0xe;
    }
    uVar7 = iVar1 >> 3;
LAB_0020472e:
    uVar6 = uVar7 * 2;
  }
  uVar6 = uVar6 + 1;
  if (param_4 == (char *)0x0) {
    return uVar6;
  }
  if (param_5 < uVar6) {
    iVar1 = 0xf8;
LAB_0020473a:
    ERR_put_error(0x10,0x68,100,"ecp_oct.c",iVar1);
    return 0;
  }
  if (param_6 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    local_2c = BN_CTX_get(ctx);
    y = BN_CTX_get(ctx);
    if ((y == (BIGNUM *)0x0) ||
       (iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,local_2c,y,ctx), iVar1 == 0)) {
      BN_CTX_end(ctx);
      goto LAB_0020470a;
    }
    param_6 = ctx;
  }
  else {
    BN_CTX_start(param_6);
    local_2c = BN_CTX_get(param_6);
    y = BN_CTX_get(param_6);
    if (y == (BIGNUM *)0x0) {
      BN_CTX_end(param_6);
      return 0;
    }
    iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,local_2c,y,param_6);
    if (iVar1 == 0) {
      BN_CTX_end(param_6);
      return 0;
    }
    ctx = (BN_CTX *)0x0;
  }
  cVar4 = (char)param_3;
  if ((((param_3 & 0xfffffffb) == 2) && (0 < y->top)) && ((int)(*y->d << 0x1f) < 0)) {
    cVar4 = cVar4 + '\x01';
  }
  *param_4 = cVar4;
  iVar3 = BN_num_bits(local_2c);
  iVar1 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar1 = iVar3 + 7;
  }
  sVar5 = uVar7 - (iVar1 >> 3);
  if (uVar7 < (uint)(iVar1 >> 3)) {
    iVar1 = 0x116;
  }
  else {
    if (sVar5 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = sVar5 + 1;
      memset(param_4 + 1,0,sVar5);
    }
    iVar3 = BN_bn2bin(local_2c,(uchar *)(param_4 + iVar1));
    uVar8 = uVar7 + 1;
    uVar2 = iVar3 + iVar1;
    if (uVar8 == uVar2) {
      if ((param_3 & 0xfffffffd) == 4) {
        iVar3 = BN_num_bits(y);
        iVar1 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar1 = iVar3 + 7;
        }
        sVar5 = uVar7 - (iVar1 >> 3);
        if (uVar7 < (uint)(iVar1 >> 3)) {
          iVar1 = 0x128;
          goto LAB_002046f2;
        }
        if (sVar5 != 0) {
          __s = param_4 + uVar8;
          uVar8 = uVar8 + sVar5;
          memset(__s,0,sVar5);
        }
        iVar1 = BN_bn2bin(y,(uchar *)(param_4 + uVar8));
        uVar2 = iVar1 + uVar8;
      }
      if (uVar2 == uVar6) {
        BN_CTX_end(param_6);
        if (ctx == (BN_CTX *)0x0) {
          return uVar6;
        }
        BN_CTX_free(ctx);
        return uVar6;
      }
      iVar1 = 0x134;
    }
    else {
      iVar1 = 0x120;
    }
  }
LAB_002046f2:
  ERR_put_error(0x10,0x68,0x44,"ecp_oct.c",iVar1);
  BN_CTX_end(param_6);
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
LAB_0020470a:
  BN_CTX_free(ctx);
  return 0;
}
