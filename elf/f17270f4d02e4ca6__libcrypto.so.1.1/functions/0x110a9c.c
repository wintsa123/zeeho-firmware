// 功能：实现 EVP_PKEY_meth_remove：清理、释放相关资源或注销对象；调用 OPENSSL_sk_delete_ptr，操作全局量 DAT_001ddffc。
// 名称：EVP_PKEY_meth_remove
// 地址：0x110a9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool EVP_PKEY_meth_remove
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = OPENSSL_sk_delete_ptr(DAT_001ddffc,param_1,param_3,&DAT_001ddffc,param_4);
  return iVar1 != 0;
}
