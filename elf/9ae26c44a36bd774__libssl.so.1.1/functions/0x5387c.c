// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SRP_Verify_A_mod_N、SRP_Calc_u、SRP_Calc_server_key、BN_num_bits、CRYPTO_malloc，使用字符串 "ssl/tls_srp.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005387c
// 地址：0x5387c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005387c(int param_1)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  int iVar2;
  uchar *to;
  undefined4 uVar3;

  iVar1 = SRP_Verify_A_mod_N(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x608));
  if ((iVar1 == 0) ||
     (a = (BIGNUM *)
          SRP_Calc_u(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x614),
                     *(undefined4 *)(param_1 + 0x608)), a == (BIGNUM *)0x0)) {
    a = (BIGNUM *)0x0;
    uVar3 = 0xffffffff;
    a_00 = (BIGNUM *)0x0;
  }
  else {
    a_00 = (BIGNUM *)
           SRP_Calc_server_key(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x624),a,
                               *(undefined4 *)(param_1 + 0x620),*(undefined4 *)(param_1 + 0x608));
    if (a_00 == (BIGNUM *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = BN_num_bits(a_00);
      iVar1 = iVar2 + 7;
      if (iVar2 + 7 < 0) {
        iVar1 = iVar2 + 0xe;
      }
      to = CRYPTO_malloc(iVar1 >> 3,"ssl/tls_srp.c",0x108);
      if (to == (uchar *)0x0) {
        uVar3 = 0xffffffff;
        FUN_00042048(param_1,0x50,0x24d,0x41,"ssl/tls_srp.c",0x109);
      }
      else {
        BN_bn2bin(a_00,to);
        uVar3 = FUN_0002c3cc(param_1,to,iVar1 >> 3,1);
      }
    }
  }
  BN_clear_free(a_00);
  BN_clear_free(a);
  return uVar3;
}
