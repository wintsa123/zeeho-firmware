// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00051cc0、ERR_put_error、OPENSSL_sk_new_null、OPENSSL_sk_push，使用字符串 "ssl/ssl_cert.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e3c0
// 地址：0x2e3c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002e3c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = **(int **)(param_2 + 0xbc);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x404);
  }
  if (iVar2 == 0) {
    return false;
  }
  iVar1 = FUN_00051cc0(param_1,param_2,param_3,0,0);
  if (iVar1 != 1) {
    ERR_put_error(0x14,0x15a,iVar1,"ssl/ssl_cert.c",0x128);
    return false;
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *(int *)(iVar2 + 8) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
  }
  iVar2 = OPENSSL_sk_push(iVar1,param_3);
  return iVar2 != 0;
}
