// 功能：filesystem：创建 directory_symlink。
// 名称：create_directory_symlink
// 地址：0x41d1c620
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_directory_symlink(std::filesystem::__cxx11::path const&,
   std::filesystem::__cxx11::path const&, std::error_code&) */

void std::filesystem::create_directory_symlink(path *param_1,path *param_2,error_code *param_3)

{
  create_symlink(param_1,param_2,param_3);
  return;
}
