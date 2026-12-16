// 功能：实现 EVP_get_cipherbyname：查询、读取或获取所需数据；操作全局量 LAB_000e717c，返回处理结果。
// 名称：EVP_get_cipherbyname
// 地址：0x1d31d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_get_cipherbyname(char *name)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = (EVP_CIPHER *)(*(code *)&LAB_000e717c)(name,2);
  return pEVar1;
}
