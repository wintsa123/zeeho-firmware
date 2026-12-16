// 功能：实现 _INIT_6：初始化、分配或创建对象并建立所需关联；根据条件分支处理。
// 名称：_INIT_6
// 地址：0x41c9a3a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  if (-1 < std::__cxx11::moneypunct<char,false>::id << 0x1f) {
    std::__cxx11::moneypunct<char,false>::id = 1;
  }
  if (-1 < std::__cxx11::moneypunct<char,true>::id << 0x1f) {
    std::__cxx11::moneypunct<char,true>::id = 1;
  }
  if (-1 < std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id
           << 0x1f) {
    std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id
           << 0x1f) {
    std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::__cxx11::numpunct<char>::id << 0x1f) {
    std::__cxx11::numpunct<char>::id = 1;
  }
  if (-1 < std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id <<
           0x1f) {
    std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::__cxx11::messages<char>::id << 0x1f) {
    std::__cxx11::messages<char>::id = 1;
  }
  if (-1 < std::__cxx11::collate<char>::id << 0x1f) {
    std::__cxx11::collate<char>::id = 1;
  }
  return;
}
