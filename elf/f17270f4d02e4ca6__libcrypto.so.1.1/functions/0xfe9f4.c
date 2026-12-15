// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_find、OPENSSL_sk_delete、FUN_000fd680，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fe9f4
// 地址：0xfe9f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fe9f4(int param_1,int param_2)

{
  int iVar1;

  while (iVar1 = OPENSSL_sk_find(*(undefined4 *)(param_1 + 4),param_2), -1 < iVar1) {
    OPENSSL_sk_delete(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 8) == param_2) {
    FUN_000fd680(param_2,0);
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  return;
}
