// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EC_KEY_get0_group、EC_GROUP_get_curve_name，返回处理结果。
// 名称：FUN_000193c8
// 地址：0x193c8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

bool FUN_000193c8(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *pEVar1;
  EC_GROUP *pEVar2;
  int iVar3;
  int iVar4;

  pEVar1 = EVP_PKEY_get0(param_1);
  pEVar2 = EC_KEY_get0_group(pEVar1);
  iVar3 = EC_GROUP_get_curve_name(pEVar2);
  pEVar1 = EVP_PKEY_get0(param_2);
  pEVar2 = EC_KEY_get0_group(pEVar1);
  iVar4 = EC_GROUP_get_curve_name(pEVar2);
  return iVar3 == iVar4;
}
