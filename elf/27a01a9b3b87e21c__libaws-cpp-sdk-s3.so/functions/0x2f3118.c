// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x2f3118
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Select1st<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   const&) const */

pair * __thiscall
std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::operator()
          (_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>> *this,
          pair *param_1)

{
  return param_1;
}
