// 功能：通过过程链接表转发对 std::filesystem::__cxx11::recursive_directory_iterator::pop 的调用。
// 名称：pop
// 地址：0x41c98a48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::pop
          (recursive_directory_iterator *this,error_code *param_1)

{
  pop(this,param_1);
  return;
}
