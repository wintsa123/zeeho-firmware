// 功能：构造 GetUserQosInfoResult 对象。
// 名称：GetUserQosInfoResult
// 地址：0x194840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult(AlibabaCloud::OSS::GetUserQosInfoResult&&)
    */

GetUserQosInfoResult * __thiscall
AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult
          (GetUserQosInfoResult *this,GetUserQosInfoResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetUserQosInfoResult_00272c0c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  memcpy(this + 0x38,param_1 + 0x38,0x48);
  return this;
}
