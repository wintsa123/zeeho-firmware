// 功能：实现 EVP_get_digestbyname：查询、读取或获取所需数据；操作全局量 LAB_000e717c，返回处理结果。
// 名称：EVP_get_digestbyname
// 地址：0x1d31e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * EVP_get_digestbyname(char *name)

{
  EVP_MD *pEVar1;

  pEVar1 = (EVP_MD *)(*(code *)&LAB_000e717c)(name,1);
  return pEVar1;
}
