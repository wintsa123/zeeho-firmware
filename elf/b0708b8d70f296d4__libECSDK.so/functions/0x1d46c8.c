// 功能：实现 EVP_PKEY_delete_attr：清理、释放相关资源或注销对象；操作全局量 LAB_000e1004，返回处理结果。
// 名称：EVP_PKEY_delete_attr
// 地址：0x1d46c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * EVP_PKEY_delete_attr(EVP_PKEY *key,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)(*(code *)&LAB_000e1004)(key->attributes);
  return pXVar1;
}
