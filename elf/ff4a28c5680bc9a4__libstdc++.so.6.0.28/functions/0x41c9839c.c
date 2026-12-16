// 功能：通过过程链接表转发对 std::filesystem::file_size 的调用。
// 名称：file_size
// 地址：0x41c9839c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::file_size(path *param_1,error_code *param_2)

{
  file_size(param_1,param_2);
  return;
}
