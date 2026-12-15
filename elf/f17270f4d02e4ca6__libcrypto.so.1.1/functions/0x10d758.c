// 功能：实现 EVP_get_cipherbyname：查询、读取或获取所需数据；调用 OPENSSL_init_crypto、OBJ_NAME_get，根据条件分支处理，返回处理结果。
// 名称：EVP_get_cipherbyname
// 地址：0x10d758
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_get_cipherbyname(char *name)

{
  int iVar1;
  EVP_CIPHER *pEVar2;

  iVar1 = OPENSSL_init_crypto(4,0,0);
  if (iVar1 == 0) {
    return (EVP_CIPHER *)0x0;
  }
  pEVar2 = (EVP_CIPHER *)OBJ_NAME_get(name,2);
  return pEVar2;
}
