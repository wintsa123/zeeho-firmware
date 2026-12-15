// 功能：实现 EVP_get_digestbyname：查询、读取或获取所需数据；调用 OPENSSL_init_crypto、OBJ_NAME_get，根据条件分支处理，返回处理结果。
// 名称：EVP_get_digestbyname
// 地址：0x10d778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_MD * EVP_get_digestbyname(char *name)

{
  int iVar1;
  EVP_MD *pEVar2;

  iVar1 = OPENSSL_init_crypto(8,0,0);
  if (iVar1 == 0) {
    return (EVP_MD *)0x0;
  }
  pEVar2 = (EVP_MD *)OBJ_NAME_get(name,1);
  return pEVar2;
}
