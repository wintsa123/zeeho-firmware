// 功能：通过过程链接表转发对 std::filesystem::resize_file 的调用。
// 名称：resize_file
// 地址：0x41c96e94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::resize_file(path *param_1,ulonglong param_2,error_code *param_3)

{
  resize_file(param_1,param_2,param_3);
  return;
}
