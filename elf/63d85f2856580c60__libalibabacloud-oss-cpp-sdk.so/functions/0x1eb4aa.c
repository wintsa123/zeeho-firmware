// 功能：LifecycleRule：添加 NoncurrentVersionTransition。
// 名称：addNoncurrentVersionTransition
// 地址：0x1eb4aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::addNoncurrentVersionTransition(AlibabaCloud::OSS::LifeCycleTransition
   const&) */

void __thiscall
AlibabaCloud::OSS::LifecycleRule::addNoncurrentVersionTransition
          (LifecycleRule *this,LifeCycleTransition *param_1)

{
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::push_back((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
               *)(this + 0xa4),param_1);
  return;
}
