// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x20c9c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::
SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>::
~SortedVector(SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
              *this)

{
  ~SortedVector(this);
  return;
}
