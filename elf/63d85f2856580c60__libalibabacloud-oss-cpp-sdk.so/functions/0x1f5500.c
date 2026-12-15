// 功能：构造 GetUserQosInfoResult 对象。
// 名称：GetUserQosInfoResult
// 地址：0x1f5500
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult() */

GetUserQosInfoResult * __thiscall
AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult(GetUserQosInfoResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetUserQosInfoResult_00272c0c;
  std::__cxx11::string::string((string *)(this + 0x20));
  QosConfiguration::QosConfiguration((QosConfiguration *)(this + 0x38));
  return this;
}
