// 功能：ObjectMetaData：添加 UserHeader。
// 名称：addUserHeader
// 地址：0x205a1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::addUserHeader(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ObjectMetaData::addUserHeader
          (ObjectMetaData *this,string *param_1,string *param_2)

{
  string *this_00;

  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)this,param_1);
  std::__cxx11::string::operator=(this_00,param_2);
  return;
}
