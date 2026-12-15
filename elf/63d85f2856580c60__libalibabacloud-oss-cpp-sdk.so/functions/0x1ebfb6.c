// 功能：构造 LifeCycleTransition 对象。
// 名称：LifeCycleTransition
// 地址：0x1ebfb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition(AlibabaCloud::OSS::LifeCycleTransition
   const&) */

LifeCycleTransition * __thiscall
AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition
          (LifeCycleTransition *this,LifeCycleTransition *param_1)

{
  LifeCycleExpiration::LifeCycleExpiration
            ((LifeCycleExpiration *)this,(LifeCycleExpiration *)param_1);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return this;
}
