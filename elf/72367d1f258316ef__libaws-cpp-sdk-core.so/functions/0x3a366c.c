// 功能：将 C++11 内存序枚举转换为 __cmpexch_failure_order 对应的失败序（acq_rel→acquire，release→relaxed）。
// 名称：__cmpexch_failure_order2
// 地址：0x3a366c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cmpexch_failure_order2(std::memory_order) */

int std::__cmpexch_failure_order2(int param_1)

{
  if (param_1 == 4) {
    param_1 = 2;
  }
  else if (param_1 == 3) {
    param_1 = 0;
  }
  return param_1;
}
