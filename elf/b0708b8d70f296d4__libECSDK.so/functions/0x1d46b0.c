// 功能：实现 EVP_PKEY_get_attr_by_NID：查询、读取或获取所需数据；操作全局量 LAB_000dd930，返回处理结果。
// 名称：EVP_PKEY_get_attr_by_NID
// 地址：0x1d46b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_by_NID(EVP_PKEY *key,int nid,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dd930)(key->attributes);
  return iVar1;
}
