// 功能：通过过程链接表转发对 std::filesystem::hard_link_count 的调用。
// 名称：hard_link_count
// 地址：0x41c97de8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::hard_link_count(path *param_1,error_code *param_2)

{
  hard_link_count(param_1,param_2);
  return;
}
