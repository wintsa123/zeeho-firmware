// 功能：调用 X509at_delete_attr 并返回其结果。
// 名称：EVP_PKEY_delete_attr
// 地址：0x10c9e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * EVP_PKEY_delete_attr(EVP_PKEY *key,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_delete_attr((stack_st_X509_ATTRIBUTE *)key[1].type,loc);
  return pXVar1;
}
