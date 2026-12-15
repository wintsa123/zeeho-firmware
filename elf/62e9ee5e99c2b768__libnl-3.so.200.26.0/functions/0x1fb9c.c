// 功能：实现 nl_has_capability：检查条件或比较数据并返回判断结果；操作全局量 DAT_00023560，根据条件分支处理，返回处理结果。
// 名称：nl_has_capability
// 地址：0x1fb9c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_has_capability(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1;
  if (uVar1 < 0x1e) {
    return (int)(uint)(byte)(&DAT_00023560)[(int)uVar1 >> 3] >> (uVar1 & 7) & 1;
  }
  return 0;
}
