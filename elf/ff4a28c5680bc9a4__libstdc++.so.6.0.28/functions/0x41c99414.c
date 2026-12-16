// 功能：通过过程链接表转发对 std::__use_cache::operator() 的调用。
// 名称：operator()
// 地址：0x41c99414
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__use_cache<std::__numpunct_cache<wchar_t>>::operator()
          (__use_cache<std::__numpunct_cache<wchar_t>> *this,locale *param_1)

{
  operator()(this,param_1);
  return;
}
