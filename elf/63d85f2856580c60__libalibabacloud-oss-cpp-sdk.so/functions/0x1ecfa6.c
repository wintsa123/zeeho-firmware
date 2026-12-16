// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ecfa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::LifecycleRule,
   AlibabaCloud::OSS::LifecycleRule>(AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule&&) */

void std::_Construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
               (LifecycleRule *param_1,LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *this;

  pLVar1 = forward<AlibabaCloud::OSS::LifecycleRule>((type *)param_2);
  this = operator_new(0xb0,param_1);
  AlibabaCloud::OSS::LifecycleRule::LifecycleRule(this,pLVar1);
  return;
}
