// 功能：LifeCycleTransition：设置 Expiration。
// 名称：setExpiration
// 地址：0x1f8572
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::setExpiration(AlibabaCloud::OSS::LifeCycleExpiration
   const&) */

void __thiscall
AlibabaCloud::OSS::LifeCycleTransition::setExpiration
          (LifeCycleTransition *this,LifeCycleExpiration *param_1)

{
  LifeCycleExpiration::operator=((LifeCycleExpiration *)this,param_1);
  return;
}
