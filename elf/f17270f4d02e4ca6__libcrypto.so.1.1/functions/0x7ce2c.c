// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：BIO_set_init
// 地址：0x7ce2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_init(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
