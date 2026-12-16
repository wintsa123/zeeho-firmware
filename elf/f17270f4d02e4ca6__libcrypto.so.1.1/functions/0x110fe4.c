// 功能：实现 EVP_PKEY_meth_set_cleanup：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_cleanup
// 地址：0x110fe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD *pmeth,cleanup *cleanup)

{
  *(cleanup **)(pmeth + 0x10) = cleanup;
  return;
}
