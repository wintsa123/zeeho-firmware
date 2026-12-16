// 功能：通过过程链接表转发对 std::filesystem::temp_directory_path 的调用。
// 名称：temp_directory_path
// 地址：0x41c9853c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::temp_directory_path(filesystem *this,error_code *param_1)

{
  temp_directory_path(this,param_1);
  return;
}
