// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x246a4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<accessory::ServiceNotifyListener> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
