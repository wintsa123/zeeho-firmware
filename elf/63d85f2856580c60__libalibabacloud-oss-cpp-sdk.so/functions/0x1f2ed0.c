// 功能：GetObjectRequest：添加 MatchingETagConstraint。
// 名称：addMatchingETagConstraint
// 地址：0x1f2ed0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::addMatchingETagConstraint(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::addMatchingETagConstraint
          (GetObjectRequest *this,string *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4),
             param_1);
  return;
}
