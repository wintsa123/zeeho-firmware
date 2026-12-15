// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：StorageClass
// 地址：0x1f8c50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::StorageClass() const */

undefined4 __thiscall
AlibabaCloud::OSS::LifeCycleTransition::StorageClass(LifeCycleTransition *this)

{
  return *(undefined4 *)(this + 0x1c);
}
