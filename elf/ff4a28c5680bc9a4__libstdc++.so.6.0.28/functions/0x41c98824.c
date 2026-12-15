// 功能：通过过程链接表转发对 std::filesystem::__cxx11::recursive_directory_iterator::increment 的调用。
// 名称：increment
// 地址：0x41c98824
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::increment
          (recursive_directory_iterator *this,error_code *param_1)

{
  increment(this,param_1);
  return;
}
