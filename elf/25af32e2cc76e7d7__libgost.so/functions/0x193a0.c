// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EC_KEY_get0_group，根据条件分支处理，返回处理结果。
// 名称：FUN_000193a0
// 地址：0x193a0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_000193a0(EVP_PKEY *param_1)

{
  EC_KEY *key;
  EC_GROUP *pEVar1;
  int iVar2;

  key = EVP_PKEY_get0(param_1);
  if (key == (EC_KEY *)0x0) {
    return 1;
  }
  pEVar1 = EC_KEY_get0_group(key);
  iVar2 = 1 - (int)pEVar1;
  if ((EC_GROUP *)0x1 < pEVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
