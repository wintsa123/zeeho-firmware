// 功能：实现 _INIT_7：初始化、分配或创建对象并建立所需关联；根据条件分支处理。
// 名称：_INIT_7
// 地址：0x41c9a43c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_7(void)

{
  if (-1 < std::__cxx11::moneypunct<wchar_t,false>::id << 0x1f) {
    std::__cxx11::moneypunct<wchar_t,false>::id = 1;
  }
  if (-1 < std::__cxx11::moneypunct<wchar_t,true>::id << 0x1f) {
    std::__cxx11::moneypunct<wchar_t,true>::id = 1;
  }
  if (-1 < std::__cxx11::
           money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
         = 1;
  }
  if (-1 < std::__cxx11::
           money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
         = 1;
  }
  if (-1 < std::__cxx11::numpunct<wchar_t>::id << 0x1f) {
    std::__cxx11::numpunct<wchar_t>::id = 1;
  }
  if (-1 < std::__cxx11::
           time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id << 0x1f
     ) {
    std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
         = 1;
  }
  if (-1 < std::__cxx11::messages<wchar_t>::id << 0x1f) {
    std::__cxx11::messages<wchar_t>::id = 1;
  }
  if (-1 < std::__cxx11::collate<wchar_t>::id << 0x1f) {
    std::__cxx11::collate<wchar_t>::id = 1;
  }
  return;
}
