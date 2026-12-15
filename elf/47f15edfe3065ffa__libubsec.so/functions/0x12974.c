// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、BN_num_bits、bn_expand2、RSA_PKCS1_SSLeay，使用字符串 "e_ubsec.c"，并访问全局量 DAT_0001b764，根据条件分支处理。
// 名称：FUN_00012974
// 地址：0x12974
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

int FUN_00012974(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  BIGNUM *pBVar9;
  RSA_METHOD *pRVar10;
  ulong *puVar11;
  ulong *puVar12;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  BIGNUM *a_02;
  ulong *puVar16;
  BIGNUM *a_03;
  int local_2c [2];

  a = param_3->p;
  if ((((a == (BIGNUM *)0x0) || (a_00 = param_3->q, a_00 == (BIGNUM *)0x0)) ||
      (a_01 = param_3->dmp1, a_01 == (BIGNUM *)0x0)) ||
     ((a_02 = param_3->dmq1, a_02 == (BIGNUM *)0x0 || (a_03 = param_3->iqmp, a_03 == (BIGNUM *)0x0))
     )) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6c,0x68,"e_ubsec.c",0x26a);
    return 0;
  }
  iVar2 = BN_num_bits(a);
  local_2c[0] = BN_num_bits(a_00);
  local_2c[0] = iVar2 + local_2c[0];
  if (DAT_0001b604 < local_2c[0]) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6e,0x6b,"e_ubsec.c",0x287);
  }
  else {
    iVar2 = a->top + a_00->top;
    if ((param_1->dmax <= iVar2) &&
       (pBVar9 = bn_expand2(param_1,iVar2 + 1), pBVar9 == (BIGNUM *)0x0)) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x65,"e_ubsec.c",0x28c);
      return 0;
    }
    iVar2 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b788;
    if (iVar2 < 1) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x6c,"e_ubsec.c",0x292);
    }
    else {
      puVar11 = param_2->d;
      iVar3 = BN_num_bits(param_2);
      puVar12 = a_03->d;
      iVar4 = BN_num_bits(a_03);
      puVar13 = a_01->d;
      iVar5 = BN_num_bits(a_01);
      puVar14 = a->d;
      iVar6 = BN_num_bits(a);
      puVar16 = a_02->d;
      iVar7 = BN_num_bits(a_02);
      puVar15 = a_00->d;
      iVar8 = BN_num_bits(a_00);
      iVar3 = (*pcVar1)(iVar2,puVar11,iVar3,puVar12,iVar4,puVar13,iVar5,puVar14,iVar6,puVar16,iVar7,
                        puVar15,iVar8,param_1->d,local_2c);
      if (iVar3 == 0) {
        (*DAT_0001b778)(iVar2);
        iVar2 = BN_num_bits(a);
        iVar3 = BN_num_bits(a_00);
        iVar4 = iVar2 + iVar3 + 0x1f;
        if (iVar4 < 0) {
          iVar4 = iVar2 + iVar3 + 0x3e;
        }
        param_1->top = iVar4 >> 5;
        return 1;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x6a,"e_ubsec.c",0x29f);
      (*DAT_0001b778)(iVar2);
    }
  }
  pRVar10 = RSA_PKCS1_SSLeay();
  iVar2 = (*pRVar10->rsa_mod_exp)(param_1,param_2,param_3,param_4);
  return iVar2;
}
