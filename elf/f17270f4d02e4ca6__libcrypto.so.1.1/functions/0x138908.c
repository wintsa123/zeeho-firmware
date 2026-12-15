// 功能：实现 RSA_generate_multi_prime_key：处理相关业务逻辑；调用 ERR_put_error、FUN_00139918、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/rsa/rsa_gen.c"，并访问全局量 LAB_00138ac6，根据条件分支处理。
// 名称：RSA_generate_multi_prime_key
// 地址：0x138908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
RSA_generate_multi_prime_key(int param_1,int param_2,int param_3,BIGNUM *param_4,BN_GENCB *param_5)

{
  undefined4 uVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  BIGNUM *pBVar7;
  ulong uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE_00;
  int bits;
  BIGNUM *r_00;
  undefined8 uVar13;
  longlong lVar14;
  int local_6c;
  int local_68;
  int local_50;
  undefined4 *local_4c;
  int local_3c [4];
  int local_2c;

  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(param_1 + 8) + 0x38);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013892a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE_00)();
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(param_1 + 8) + 0x34);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
    if (param_3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00138952. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE_00)(param_1,param_2,param_4,param_5);
      return uVar1;
    }
    return 0;
  }
  if (param_2 < 0x200) {
    ERR_put_error(4,0x81,0x78,"crypto/rsa/rsa_gen.c",0x4e);
    uVar1 = 0;
    ctx = (BN_CTX *)0x0;
    goto LAB_00138ac6;
  }
  if ((param_3 < 2) || (iVar2 = FUN_00139918(param_2), iVar2 < param_3)) {
    uVar1 = 0;
    ERR_put_error(4,0x81,0xa5,"crypto/rsa/rsa_gen.c",0x54);
    ctx = (BN_CTX *)0x0;
    goto LAB_00138ac6;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(4,0x81,3,"crypto/rsa/rsa_gen.c",0x183);
    uVar1 = 0;
    goto LAB_00138ac6;
  }
  BN_CTX_start(ctx);
  pBVar3 = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  if (r == (BIGNUM *)0x0) goto LAB_00138a8e;
  lVar14 = FUN_0017176c(param_2,param_3);
  iVar2 = (int)((ulonglong)lVar14 >> 0x20);
  iVar12 = (int)lVar14;
  if (lVar14 < 0x100000000) {
    iVar10 = 1;
    local_3c[0] = iVar12;
LAB_001389b6:
    local_3c[iVar10] = iVar12;
    if (iVar10 + 1 < param_3) {
      local_3c[iVar10 + 1] = iVar12;
      if (iVar10 + 2 < param_3) {
        local_3c[iVar10 + 2] = iVar12;
        if (iVar10 + 3 < param_3) {
          local_3c[iVar10 + 3] = iVar12;
        }
      }
    }
  }
  else {
    local_3c[0] = iVar12 + 1;
    if (param_3 <= iVar2) {
      iVar2 = param_3;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
LAB_00138b16:
      iVar10 = iVar2 + 1;
      local_3c[iVar2] = iVar12;
      if (iVar10 < param_3) goto LAB_001389b6;
    }
    else {
      if (((iVar2 != 2) && (local_3c[2] = local_3c[0], iVar2 != 3)) &&
         (local_3c[3] = local_3c[0], iVar2 != 4)) {
        iVar2 = 5;
        local_2c = local_3c[0];
      }
      local_3c[1] = local_3c[0];
      if (iVar2 < param_3) goto LAB_00138b16;
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    pBVar4 = BN_new();
    *(BIGNUM **)(param_1 + 0x10) = pBVar4;
    if (pBVar4 == (BIGNUM *)0x0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pBVar4 = BN_new();
    *(BIGNUM **)(param_1 + 0x14) = pBVar4;
    if (pBVar4 == (BIGNUM *)0x0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x24) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar2 = BN_secure_new();
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 == 0) goto LAB_00138a8e;
  }
  if (param_3 == 2) {
    iVar2 = 0;
    local_4c = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    iVar2 = OPENSSL_sk_new_reserve(0,param_3 + -2);
    if (iVar2 == 0) goto LAB_00138a8e;
    if (*(int *)(param_1 + 0x30) != 0) {
      OPENSSL_sk_pop_free(*(int *)(param_1 + 0x30),FUN_001397f8 + 1);
    }
    iVar12 = 2;
    *(int *)(param_1 + 0x30) = iVar2;
    do {
      local_4c = (undefined4 *)FUN_00139818();
      iVar12 = iVar12 + 1;
      if (local_4c == (undefined4 *)0x0) goto LAB_00138a8e;
      OPENSSL_sk_push(iVar2,local_4c);
    } while (iVar12 < param_3);
  }
  pBVar4 = BN_copy(*(BIGNUM **)(param_1 + 0x14),param_4);
  if (pBVar4 != (BIGNUM *)0x0) {
    iVar12 = 0;
    iVar10 = 0;
    local_68 = 0;
LAB_00138b54:
    if (iVar10 == 0) {
      iVar5 = local_68;
      iVar6 = iVar12;
      goto LAB_00138c70;
    }
    if (iVar10 != 1) {
      local_4c = (undefined4 *)OPENSSL_sk_value(iVar2,iVar10 + -2);
      pBVar4 = (BIGNUM *)*local_4c;
      goto LAB_00138b66;
    }
LAB_00138b60:
    pBVar4 = *(BIGNUM **)(param_1 + 0x20);
    iVar10 = 1;
LAB_00138b66:
    BN_set_flags(pBVar4,4);
    local_6c = 0;
    iVar11 = local_3c[iVar10];
    local_50 = 0;
    iVar12 = iVar11 + iVar12;
    bits = iVar11;
LAB_00138b8a:
    iVar5 = BN_generate_prime_ex(pBVar4,bits,0,(BIGNUM *)0x0,(BIGNUM *)0x0,param_5);
    if (iVar5 == 0) goto LAB_00138a8e;
    iVar5 = 0;
    if (iVar10 != 0) {
      do {
        if (iVar5 == 0) {
          pBVar7 = *(BIGNUM **)(param_1 + 0x1c);
        }
        else if (iVar5 == 1) {
          pBVar7 = *(BIGNUM **)(param_1 + 0x20);
        }
        else {
          puVar9 = (undefined4 *)OPENSSL_sk_value(iVar2);
          pBVar7 = (BIGNUM *)*puVar9;
        }
        iVar5 = iVar5 + 1;
        iVar6 = BN_cmp(pBVar4,pBVar7);
        if (iVar6 == 0) goto LAB_00138b8a;
      } while (iVar5 != iVar10);
    }
    pBVar7 = BN_value_one();
    iVar5 = BN_sub(r,pBVar4,pBVar7);
    if (iVar5 == 0) goto LAB_00138a8e;
    ERR_set_mark();
    BN_set_flags(r,4);
    pBVar7 = BN_mod_inverse(ret,r,*(BIGNUM **)(param_1 + 0x14),ctx);
    if (pBVar7 == (BIGNUM *)0x0) {
      uVar8 = ERR_peek_last_error();
      if ((uVar8 >> 0x18 != 3) || ((uVar8 & 0xfff) != 0x6c)) goto LAB_00138a8e;
      ERR_pop_to_mark();
      iVar5 = BN_GENCB_call(param_5,2,local_68);
      if (iVar5 == 0) goto LAB_00138a8e;
    }
    else {
      if (iVar10 == 1) {
        iVar5 = BN_mul(ret,*(BIGNUM **)(param_1 + 0x1c),*(BIGNUM **)(param_1 + 0x20),ctx);
      }
      else {
        if (iVar10 == 0) {
          iVar10 = BN_GENCB_call(param_5,3,0);
          if (iVar10 != 0) goto LAB_00138b60;
          goto LAB_00138a8e;
        }
        iVar5 = BN_mul(ret,*(BIGNUM **)(param_1 + 0x10),pBVar4,ctx);
      }
      if ((iVar5 == 0) || (iVar5 = BN_rshift(r,ret,iVar12 + -4), iVar5 == 0)) goto LAB_00138a8e;
      uVar8 = BN_get_word(r);
      if (uVar8 - 9 < 7) {
        if ((((1 < iVar10) &&
             (pBVar4 = BN_copy((BIGNUM *)local_4c[3],*(BIGNUM **)(param_1 + 0x10)),
             pBVar4 == (BIGNUM *)0x0)) ||
            (pBVar4 = BN_copy(*(BIGNUM **)(param_1 + 0x10),ret), pBVar4 == (BIGNUM *)0x0)) ||
           (iVar5 = BN_GENCB_call(param_5,3,iVar10), iVar5 == 0)) goto LAB_00138a8e;
        iVar10 = iVar10 + 1;
        if (iVar10 < param_3) goto LAB_00138b54;
        iVar12 = BN_cmp(*(BIGNUM **)(param_1 + 0x1c),*(BIGNUM **)(param_1 + 0x20));
        if (iVar12 < 0) {
          uVar13 = vrev(*(undefined8 *)(param_1 + 0x1c),4);
          *(undefined8 *)(param_1 + 0x1c) = uVar13;
        }
        pBVar7 = *(BIGNUM **)(param_1 + 0x1c);
        pBVar4 = BN_value_one();
        iVar12 = BN_sub(ret,pBVar7,pBVar4);
        if (iVar12 == 0) goto LAB_00138a8e;
        pBVar7 = *(BIGNUM **)(param_1 + 0x20);
        pBVar4 = BN_value_one();
        iVar12 = BN_sub(r,pBVar7,pBVar4);
        if ((iVar12 == 0) || (iVar12 = BN_mul(pBVar3,ret,r,ctx), iVar12 == 0)) goto LAB_00138a8e;
        iVar12 = 2;
        goto LAB_00138e70;
      }
      iVar5 = BN_GENCB_call(param_5,2,local_68);
      if (iVar5 == 0) goto LAB_00138a8e;
      if (param_3 == 5) {
        if (uVar8 < 9) {
          local_50 = local_50 + 1;
        }
        else {
          local_50 = local_50 + -1;
        }
        bits = local_50 + iVar11;
      }
      else {
        iVar5 = local_68 + 1;
        iVar6 = 0;
        if (local_6c == 4) goto LAB_00138c70;
      }
      local_6c = local_6c + 1;
    }
    local_68 = local_68 + 1;
    goto LAB_00138b8a;
  }
  goto LAB_00138a8e;
  while( true ) {
    puVar9 = (undefined4 *)OPENSSL_sk_value(iVar2,iVar12 + -2);
    pBVar7 = (BIGNUM *)*puVar9;
    r_00 = (BIGNUM *)puVar9[1];
    pBVar4 = BN_value_one();
    iVar10 = BN_sub(r_00,pBVar7,pBVar4);
    if (iVar10 == 0) break;
    iVar10 = BN_mul(pBVar3,pBVar3,(BIGNUM *)puVar9[1],ctx);
    iVar12 = iVar12 + 1;
    if (iVar10 == 0) break;
LAB_00138e70:
    if (param_3 <= iVar12) {
      pBVar4 = BN_new();
      if (pBVar4 != (BIGNUM *)0x0) {
        BN_with_flags(pBVar4,pBVar3,4);
        pBVar3 = BN_mod_inverse(*(BIGNUM **)(param_1 + 0x18),*(BIGNUM **)(param_1 + 0x14),pBVar4,ctx
                               );
        if (pBVar3 == (BIGNUM *)0x0) goto LAB_00138f7e;
        BN_free(pBVar4);
        pBVar4 = BN_new();
        if (pBVar4 != (BIGNUM *)0x0) {
          BN_with_flags(pBVar4,*(undefined4 *)(param_1 + 0x18),4);
          iVar12 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(param_1 + 0x24),pBVar4,ret,ctx);
          if ((iVar12 == 0) ||
             (iVar12 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(param_1 + 0x28),pBVar4,r,ctx), iVar12 == 0)
             ) goto LAB_00138f7e;
          iVar12 = 2;
          goto LAB_00138f04;
        }
      }
      break;
    }
  }
  goto LAB_00138a8e;
  while( true ) {
    iVar10 = OPENSSL_sk_value(iVar2,iVar12 + -2);
    iVar10 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(iVar10 + 4),pBVar4,*(BIGNUM **)(iVar10 + 4),ctx);
    iVar12 = iVar12 + 1;
    if (iVar10 == 0) break;
LAB_00138f04:
    if (param_3 <= iVar12) {
      BN_free(pBVar4);
      pBVar4 = BN_new();
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_00138a8e;
      BN_with_flags(pBVar4,*(undefined4 *)(param_1 + 0x1c),4);
      pBVar3 = BN_mod_inverse(*(BIGNUM **)(param_1 + 0x2c),*(BIGNUM **)(param_1 + 0x20),pBVar4,ctx);
      iVar12 = 2;
      if (pBVar3 != (BIGNUM *)0x0) goto LAB_00138f64;
      break;
    }
  }
  goto LAB_00138f7e;
LAB_00138c70:
  pBVar4 = *(BIGNUM **)(param_1 + 0x1c);
  iVar10 = 0;
  iVar12 = iVar6;
  local_68 = iVar5;
  goto LAB_00138b66;
  while( true ) {
    puVar9 = (undefined4 *)OPENSSL_sk_value(iVar2,iVar12 + -2);
    BN_with_flags(pBVar4,*puVar9,4);
    pBVar3 = BN_mod_inverse((BIGNUM *)puVar9[2],(BIGNUM *)puVar9[3],pBVar4,ctx);
    iVar12 = iVar12 + 1;
    if (pBVar3 == (BIGNUM *)0x0) break;
LAB_00138f64:
    if (param_3 <= iVar12) {
      uVar1 = 1;
      BN_free(pBVar4);
      goto LAB_00138aa6;
    }
  }
LAB_00138f7e:
  BN_free(pBVar4);
LAB_00138a8e:
  uVar1 = 0;
  ERR_put_error(4,0x81,3,"crypto/rsa/rsa_gen.c",0x183);
LAB_00138aa6:
  BN_CTX_end(ctx);
LAB_00138ac6:
  BN_CTX_free(ctx);
  return uVar1;
}
