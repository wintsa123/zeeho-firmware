// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1d8e4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<device::DeviceManagerNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
