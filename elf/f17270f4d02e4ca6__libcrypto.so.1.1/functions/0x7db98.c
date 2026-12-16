// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：BIO_meth_get_read
// 地址：0x7db98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_get_read(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
