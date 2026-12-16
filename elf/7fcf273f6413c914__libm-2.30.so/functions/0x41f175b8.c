// 功能：实现 feenableexcept：处理相关业务逻辑；调用 block，返回处理结果。
// 名称：feenableexcept
// 地址：0x41f175b8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f175de) */

int feenableexcept(int __excepts)

{
  uint in_fpscr;

  return (in_fpscr & 0x1fff) >> 8;
}
