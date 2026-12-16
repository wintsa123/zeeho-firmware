// 功能：通过过程链接表转发对 std::chrono::operator- 的调用。
// 名称：operator-
// 地址：0x9ae68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::chrono::operator-(time_point *param_1,time_point *param_2)

{
  operator-(param_1,param_2);
  return;
}
