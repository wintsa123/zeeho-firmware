// 功能：实现 EVP_PKEY_get0：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_get0
// 地址：0x1d3898
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EVP_PKEY_get0(EVP_PKEY *pkey)

{
  return (pkey->pkey).ptr;
}
