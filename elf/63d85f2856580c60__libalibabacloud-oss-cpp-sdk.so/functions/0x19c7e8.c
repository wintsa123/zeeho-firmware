// 功能：析构 DeleteObjectsResult 对象。
// 名称：~DeleteObjectsResult
// 地址：0x19c7e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsResult::~DeleteObjectsResult() */

DeleteObjectsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectsResult::~DeleteObjectsResult(DeleteObjectsResult *this)

{
  *(undefined ***)this = &PTR__DeleteObjectsResult_00272b7c;
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
