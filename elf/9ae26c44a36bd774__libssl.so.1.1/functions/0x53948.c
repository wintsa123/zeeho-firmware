// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SRP_Verify_B_mod_N、SRP_Calc_u、SRP_Calc_x、FUN_00042048、SRP_Calc_client_key，使用字符串 "ssl/tls_srp.c"，并访问全局量 LAB_00053a32，根据条件分支处理。
// 名称：FUN_00053948
// 地址：0x53948
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00053948(int param_1)

{
  int iVar1;
  BIGNUM *a;
  char *__s;
  BIGNUM *a_00;
  BIGNUM *a_01;
  int iVar2;
  uchar *to;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 uVar5;

  iVar1 = SRP_Verify_B_mod_N(*(undefined4 *)(param_1 + 0x614),*(undefined4 *)(param_1 + 0x608));
  if ((iVar1 == 0) ||
     (a = (BIGNUM *)
          SRP_Calc_u(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x614),
                     *(undefined4 *)(param_1 + 0x608)), a == (BIGNUM *)0x0)) {
    a = (BIGNUM *)0x0;
LAB_00053a32:
    uVar3 = 0x125;
    uVar5 = 0x44;
  }
  else {
    if (*(code **)(param_1 + 0x600) == (code *)0x0) goto LAB_00053a32;
    __s = (char *)(**(code **)(param_1 + 0x600))(param_1,*(undefined4 *)(param_1 + 0x5f4));
    if (__s != (char *)0x0) {
      a_00 = (BIGNUM *)
             SRP_Calc_x(*(undefined4 *)(param_1 + 0x610),*(undefined4 *)(param_1 + 0x604),__s);
      if (a_00 == (BIGNUM *)0x0) {
LAB_00053a5e:
        uVar3 = 0xffffffff;
        FUN_00042048(param_1,0x50,0x253,0x44,"ssl/tls_srp.c",0x135);
        a_01 = (BIGNUM *)0x0;
      }
      else {
        a_01 = (BIGNUM *)
               SRP_Calc_client_key(*(undefined4 *)(param_1 + 0x608),*(undefined4 *)(param_1 + 0x614)
                                   ,*(undefined4 *)(param_1 + 0x60c),a_00,
                                   *(undefined4 *)(param_1 + 0x61c),a);
        if (a_01 == (BIGNUM *)0x0) goto LAB_00053a5e;
        iVar2 = BN_num_bits(a_01);
        iVar1 = iVar2 + 7;
        if (iVar2 + 7 < 0) {
          iVar1 = iVar2 + 0xe;
        }
        to = CRYPTO_malloc(iVar1 >> 3,"ssl/tls_srp.c",0x13b);
        if (to == (uchar *)0x0) {
          uVar3 = 0xffffffff;
          FUN_00042048(param_1,0x50,0x253,0x41,"ssl/tls_srp.c",0x13c);
        }
        else {
          BN_bn2bin(a_01,to);
          uVar3 = FUN_0002c3cc(param_1,to,iVar1 >> 3,1);
        }
      }
      BN_clear_free(a_01);
      BN_clear_free(a_00);
      sVar4 = strlen(__s);
      CRYPTO_clear_free(__s,sVar4,"ssl/tls_srp.c",0x147);
      goto LAB_00053a22;
    }
    uVar3 = 300;
    uVar5 = 0xea;
  }
  FUN_00042048(param_1,0x50,0x253,uVar5,"ssl/tls_srp.c",uVar3);
  BN_clear_free((BIGNUM *)0x0);
  uVar3 = 0xffffffff;
  BN_clear_free((BIGNUM *)0x0);
LAB_00053a22:
  BN_clear_free(a);
  return uVar3;
}
