// 功能：通过过程链接表转发对 std::filesystem::create_directory 的调用。
// 名称：create_directory
// 地址：0x41c98384
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::create_directory(path *param_1,path *param_2,error_code *param_3)

{
  create_directory(param_1,param_2,param_3);
  return;
}
