// 功能：GeneratePresignedUrlRequest：添加 Parameter。
// 名称：addParameter
// 地址：0x1e66a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::addParameter(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::addParameter
          (GeneratePresignedUrlRequest *this,string *param_1,string *param_2)

{
  string *this_00;

  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 100),param_1);
  std::__cxx11::string::operator=(this_00,param_2);
  return;
}
