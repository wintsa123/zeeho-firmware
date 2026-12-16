// 功能：GetObjectRequest：设置 MatchingETagConstraints。
// 名称：setMatchingETagConstraints
// 地址：0x1f2eb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setMatchingETagConstraints(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setMatchingETagConstraints
          (GetObjectRequest *this,vector *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4),
             param_1);
  return;
}
