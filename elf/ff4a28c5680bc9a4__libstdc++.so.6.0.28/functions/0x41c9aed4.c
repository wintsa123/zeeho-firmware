// 功能：实现 __atomic_flag_for_address：处理相关业务逻辑；使用常量 0x41d6917c，返回处理结果。
// 名称：__atomic_flag_for_address
// 地址：0x41c9aed4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __atomic_flag_for_address(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 * 0x11 + (param_1 >> 2);
  uVar1 = uVar1 * 0x21 + (uVar1 >> 7);
  return (uVar1 + (uVar1 >> 0x11) & 0xf) + 0x41d6917c;
}
