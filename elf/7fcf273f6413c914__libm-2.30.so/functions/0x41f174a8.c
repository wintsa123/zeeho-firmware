// 功能：实现 fesetround：处理相关业务逻辑；根据条件分支处理，使用常量 0xc00000，返回处理结果。
// 名称：fesetround
// 地址：0x41f174a8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fesetround(int __rounding_direction)

{
  uint in_fpscr;

  if ((__rounding_direction & 0xff3fffffU) != 0) {
    return 1;
  }
  if ((in_fpscr & 0xc00000) == __rounding_direction) {
    return 0;
  }
  return 0;
}
