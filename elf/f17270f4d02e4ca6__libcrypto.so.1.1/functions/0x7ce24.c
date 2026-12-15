// 功能：将 param_2 写入 param_1 偏移 0x24 处的字段。
// 名称：BIO_set_data
// 地址：0x7ce24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}
