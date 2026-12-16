// 功能：DeleteObjectsRequest：清除 KeyList。
// 名称：clearKeyList
// 地址：0x1e49e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::clearKeyList() */

void __thiscall AlibabaCloud::OSS::DeleteObjectsRequest::clearKeyList(DeleteObjectsRequest *this)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x90));
  return;
}
