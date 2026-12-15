// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x1ecee6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::LifeCycleTransition,
   AlibabaCloud::OSS::LifeCycleTransition>(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition&&) */

void std::_Construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2)

{
  LifeCycleTransition *pLVar1;
  LifeCycleTransition *this;

  pLVar1 = forward<AlibabaCloud::OSS::LifeCycleTransition>((type *)param_2);
  this = operator_new(0x20,param_1);
  AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition(this,pLVar1);
  return;
}
