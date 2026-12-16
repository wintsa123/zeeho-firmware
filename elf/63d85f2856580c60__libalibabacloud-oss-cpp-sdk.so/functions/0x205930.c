// 功能：ObjectMetaData：添加 Header。
// 名称：addHeader
// 地址：0x205930
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::addHeader(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall
AlibabaCloud::OSS::ObjectMetaData::addHeader(ObjectMetaData *this,string *param_1,string *param_2)

{
  string *this_00;

  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 0x18),param_1);
  std::__cxx11::string::operator=(this_00,param_2);
  return;
}
