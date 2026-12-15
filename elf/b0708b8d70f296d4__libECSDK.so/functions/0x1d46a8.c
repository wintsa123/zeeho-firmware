// 功能：实现 EVP_PKEY_get_attr_count：检查条件或比较数据并返回判断结果；操作全局量 LAB_000dfad8，返回处理结果。
// 名称：EVP_PKEY_get_attr_count
// 地址：0x1d46a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_count(EVP_PKEY *key)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dfad8)(key->attributes);
  return iVar1;
}
