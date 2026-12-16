// 功能：析构 LifeCycleTransition 对象。
// 名称：~LifeCycleTransition
// 地址：0x19a09a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::~LifeCycleTransition() */

LifeCycleTransition * __thiscall
AlibabaCloud::OSS::LifeCycleTransition::~LifeCycleTransition(LifeCycleTransition *this)

{
  LifeCycleExpiration::~LifeCycleExpiration((LifeCycleExpiration *)this);
  return this;
}
