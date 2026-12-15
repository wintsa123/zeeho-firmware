// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x23860
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int,
   android::sp<accessory::MultiProcessNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
