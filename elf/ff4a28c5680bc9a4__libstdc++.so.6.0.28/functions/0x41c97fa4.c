// 功能：通过过程链接表转发对 std::filesystem::do_space 的调用。
// 名称：do_space
// 地址：0x41c97fa4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::do_space
               (char *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
               error_code *param_5)

{
  do_space(param_1,param_2,param_3,param_4,param_5);
  return;
}
