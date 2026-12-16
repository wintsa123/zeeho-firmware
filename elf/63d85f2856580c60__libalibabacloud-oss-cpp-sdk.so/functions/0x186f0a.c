// 功能：调用 FUN_00187172 并返回其结果。
// 名称：_M_value
// 地址：0x186f0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> >::_M_value() */

undefined4 __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
::_M_value(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
           *this)

{
  undefined4 uVar1;

  uVar1 = FUN_00187172(this + 8);
  return uVar1;
}
