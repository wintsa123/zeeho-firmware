// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x23824
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::sp<accessory::INotifierShell> >
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
