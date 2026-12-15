// 功能：构造 DeleteObjectsResult 对象。
// 名称：DeleteObjectsResult
// 地址：0x1e59d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult() */

DeleteObjectsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult(DeleteObjectsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__DeleteObjectsResult_00272b7c;
  this[0x20] = (DeleteObjectsResult)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24));
  return this;
}
