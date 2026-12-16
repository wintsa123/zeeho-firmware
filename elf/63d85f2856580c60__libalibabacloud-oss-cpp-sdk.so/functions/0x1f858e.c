// 功能：LifeCycleTransition：设置 StorageClass。
// 名称：setStorageClass
// 地址：0x1f858e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::setStorageClass(AlibabaCloud::OSS::StorageClass) */

void __thiscall
AlibabaCloud::OSS::LifeCycleTransition::setStorageClass
          (LifeCycleTransition *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x1c) = param_2;
  return;
}
