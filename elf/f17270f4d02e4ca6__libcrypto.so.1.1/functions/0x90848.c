// 功能：实现 BN_zero_ex：处理相关业务逻辑；读写参数对象字段。
// 名称：BN_zero_ex
// 地址：0x90848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_zero_ex(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
