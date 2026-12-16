// 功能：DeleteObjectsRequest：添加 Key。
// 名称：addKey
// 地址：0x1e49a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::addKey(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::addKey(DeleteObjectsRequest *this,string *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x90),
             param_1);
  return;
}
