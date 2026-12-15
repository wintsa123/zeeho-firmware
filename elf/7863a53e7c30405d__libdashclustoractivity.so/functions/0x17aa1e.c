// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：QRinput_getErrorCorrectionLevel
// 地址：0x17aa1e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_getErrorCorrectionLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
