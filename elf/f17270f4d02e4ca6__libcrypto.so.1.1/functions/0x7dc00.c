// 功能：实现 BIO_meth_set_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_destroy
// 地址：0x7dc00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_destroy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 1;
}
