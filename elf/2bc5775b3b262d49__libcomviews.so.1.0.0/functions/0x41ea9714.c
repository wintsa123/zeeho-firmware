// 功能：将 param_2 写入 param_1 偏移 4 处的字段。
// 名称：QRinput_Struct_setParity
// 地址：0x41ea9714
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRinput_Struct_setParity(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
