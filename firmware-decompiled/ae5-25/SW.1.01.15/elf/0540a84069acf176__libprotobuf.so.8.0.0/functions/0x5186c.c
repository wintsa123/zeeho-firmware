// 功能：通过过程链接表转发对 std::__throw_out_of_range_fmt 的调用。
// 名称：__throw_out_of_range_fmt
// 地址：0x5186c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
  __throw_out_of_range_fmt(param_1);
  return;
}
