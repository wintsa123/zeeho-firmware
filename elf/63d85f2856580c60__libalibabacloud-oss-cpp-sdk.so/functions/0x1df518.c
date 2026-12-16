// 功能：构造 CreateSelectObjectMetaResult 对象。
// 名称：CreateSelectObjectMetaResult
// 地址：0x1df518
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult() */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
          (CreateSelectObjectMetaResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__CreateSelectObjectMetaResult_00272aec;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  std::__cxx11::string::string((string *)(this + 0x74));
  return this;
}
