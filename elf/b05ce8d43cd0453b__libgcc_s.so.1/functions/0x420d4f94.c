// 功能：调用 VectorFloatToUnsignedFixed 并返回其结果。
// 名称：__gnu_fractuhasf
// 地址：0x420d4f94
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractuhasf(ushort param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToUnsignedFixed((uint)param_1,0x20,8);
  return uVar1;
}
