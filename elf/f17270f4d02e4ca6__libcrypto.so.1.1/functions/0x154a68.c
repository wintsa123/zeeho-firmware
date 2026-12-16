// 功能：实现 TS_VERIFY_CTX_set_imprint：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：TS_VERIFY_CTX_set_imprint
// 地址：0x154a68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_VERIFY_CTX_set_imprint(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return param_2;
}
