// 功能：通过过程链接表转发对 testing::internal::SharedPayloadBase::Unref 的调用。
// 名称：Unref
// 地址：0x956f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::SharedPayloadBase::Unref(SharedPayloadBase *this)

{
  Unref(this);
  return;
}
