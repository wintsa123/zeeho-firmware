// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,std::__cxx11::string,true>
// 地址：0x1ab892
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >::pair<std::__cxx11::string,
   std::__cxx11::string, true>(std::__cxx11::string const&, std::__cxx11::string const&) */

pair<std::__cxx11::string,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string,std::__cxx11::string>::
pair<std::__cxx11::string,std::__cxx11::string,true>
          (pair<std::__cxx11::string,std::__cxx11::string> *this,string *param_1,string *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  return this;
}
