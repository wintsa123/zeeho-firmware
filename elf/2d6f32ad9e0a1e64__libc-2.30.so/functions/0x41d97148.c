// 功能：实现 __signbitf：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。
// 名称：__signbitf
// 地址：0x41d97148
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __signbitf(float __value)

{
  return (uint)__value & 0x80000000;
}
