// 功能：CORSRule：添加 ExposeHeader。
// 名称：addExposeHeader
// 地址：0x1e7564
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::addExposeHeader(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::CORSRule::addExposeHeader(CORSRule *this,string *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24),
             param_1);
  return;
}
