// 功能：通过过程链接表转发对 std::filesystem::is_empty 的调用。
// 名称：is_empty
// 地址：0x41c9916c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::is_empty(path *param_1,error_code *param_2)

{
  is_empty(param_1,param_2);
  return;
}
