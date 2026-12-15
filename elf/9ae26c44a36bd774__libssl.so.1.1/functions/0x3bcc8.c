// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get0_CA_list、OPENSSL_sk_num、FUN_00023f2c、FUN_00023e74、FUN_0004a2e4，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003bcc8
// 地址：0x3bcc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bcc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = SSL_get0_CA_list();
  if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_num(), iVar1 == 0)) {
    return 2;
  }
  iVar1 = FUN_00023f2c(param_2,0x2f,2);
  if ((iVar1 == 0) || (iVar1 = FUN_00023e74(param_2,2), iVar1 == 0)) {
    uVar2 = 0x4b8;
  }
  else {
    iVar1 = FUN_0004a2e4(param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_00023b94(param_2);
    if (iVar1 != 0) {
      return 1;
    }
    uVar2 = 0x4c4;
  }
  FUN_00042048(param_1,0x50,0x21e,0x44,"ssl/statem/extensions.c",uVar2);
  return 0;
}
