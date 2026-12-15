// 功能：构造 CreateSymlinkResult 对象。
// 名称：CreateSymlinkResult
// 地址：0x195eb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult(AlibabaCloud::OSS::CreateSymlinkResult&&)
    */

CreateSymlinkResult * __thiscall
AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult
          (CreateSymlinkResult *this,CreateSymlinkResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__CreateSymlinkResult_00272b0c;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  return this;
}
