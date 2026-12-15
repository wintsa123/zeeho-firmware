// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x138d0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<accessory::DeviceDetectorNotifier> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00026dfc;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
