// 功能：实现 __gnu_fracthqda：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fracthqda
// 地址：0x420d467c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fracthqda(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x10 | uVar1 >> 0x10,uVar1 << 0x10);
}
