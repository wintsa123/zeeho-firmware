// 功能：通过过程链接表转发对 std::filesystem::__cxx11::path::operator+= 的调用。
// 名称：operator+=
// 地址：0x41c98da8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::__cxx11::path::operator+=(path *this,path *param_1)

{
  operator+=(this,param_1);
  return;
}
