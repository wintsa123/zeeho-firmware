// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator+= 的调用。
// 名称：operator+=
// 地址：0x98234
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator+=
          (__normal_iterator<char*,std::__cxx11::string> *this,int param_1)

{
  operator+=(this,param_1);
  return;
}
