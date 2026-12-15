// 功能：通过过程链接表转发对 std::filesystem::__cxx11::path::compare 的调用。
// 名称：compare
// 地址：0x41c95a3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::__cxx11::path::compare(path *this,path *param_1)

{
  compare(this,param_1);
  return;
}
