// 功能：调用 X509at_get_attr 并返回其结果。
// 名称：EVP_PKEY_get_attr
// 地址：0x1d46c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * EVP_PKEY_get_attr(EVP_PKEY *key,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_get_attr(key->attributes,loc);
  return pXVar1;
}
