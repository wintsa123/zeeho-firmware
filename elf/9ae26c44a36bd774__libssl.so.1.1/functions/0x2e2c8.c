// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、FUN_00051cc0、ERR_put_error、OPENSSL_sk_pop_free，使用字符串 "ssl/ssl_cert.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e2c8
// 地址：0x2e2c8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e2c8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    iVar4 = **(int **)(param_2 + 0xbc);
  }
  else {
    iVar4 = **(int **)(param_1 + 0x404);
  }
  uVar2 = 0;
  if (iVar4 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar1 = OPENSSL_sk_num(param_3);
      if (iVar1 <= iVar3) break;
      uVar2 = OPENSSL_sk_value(param_3,iVar3);
      iVar1 = FUN_00051cc0(param_1,param_2,uVar2,0,0);
      iVar3 = iVar3 + 1;
      if (iVar1 != 1) {
        ERR_put_error(0x14,0x154,iVar1,"ssl/ssl_cert.c",0x108);
        return 0;
      }
    }
    OPENSSL_sk_pop_free(*(undefined4 *)(iVar4 + 8),X509_free);
    uVar2 = 1;
    *(undefined4 *)(iVar4 + 8) = param_3;
  }
  return uVar2;
}
