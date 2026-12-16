// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a0f40
// 地址：0xa0f40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a0f40(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if ((param_1 == 0) || (bVar1 = true, *(int *)(param_1 + 8) != 0)) {
    return bVar1;
  }
  iVar2 = OPENSSL_LH_new(0xa0da1,0xa0d6d);
  *(int *)(param_1 + 8) = iVar2;
  return iVar2 != 0;
}
