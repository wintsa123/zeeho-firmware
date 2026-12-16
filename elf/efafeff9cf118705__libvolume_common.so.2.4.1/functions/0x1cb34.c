// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1cb34
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<volume::VolumeManagerNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
