// 功能：实现 _M_set：设置、写入或发送数据；调用 FUN_00187616、FUN_0018738c、operator_new、FUN_0017d34c。
// 名称：_M_set
// 地址：0x1874e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>
   >::_M_set(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>&&) */

void __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
::_M_set(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
         *this,Outcome *param_1)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_00187616(param_1);
  pvVar2 = (void *)FUN_0018738c(this + 8);
  pvVar2 = operator_new(0x104,pvVar2);
  FUN_0017d34c(pvVar2,uVar1);
  this[0x10c] = (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
                 )0x1;
  return;
}
