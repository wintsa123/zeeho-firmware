// 功能：LifecycleRule：检查是否具有 NoncurrentVersionTransitionList。
// 名称：hasNoncurrentVersionTransitionList
// 地址：0x1f86f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::hasNoncurrentVersionTransitionList() const */

byte __thiscall
AlibabaCloud::OSS::LifecycleRule::hasNoncurrentVersionTransitionList(LifecycleRule *this)

{
  byte bVar1;

  bVar1 = std::
          vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          ::empty((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                   *)(this + 0xa4));
  return bVar1 ^ 1;
}
