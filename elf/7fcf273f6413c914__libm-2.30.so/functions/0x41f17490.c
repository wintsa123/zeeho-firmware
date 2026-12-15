// 功能：实现 fetestexcept：处理相关业务逻辑；返回处理结果。
// 名称：fetestexcept
// 地址：0x41f17490
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fetestexcept(int __excepts)

{
  uint in_fpscr;

  return __excepts & in_fpscr & 0x1f;
}
