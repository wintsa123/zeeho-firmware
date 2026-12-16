// 功能：实现 IsHexDigit：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：IsHexDigit
// 地址：0x69902
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool IsHexDigit(byte param_1)

{
  if ((byte)(param_1 - 0x30) < 10) {
    return true;
  }
  return (byte)((param_1 & 0xdf) + 0xbf) < 6;
}
