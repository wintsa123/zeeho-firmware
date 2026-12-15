// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1fc64
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::~SortedVector() */

SortedVector<android::wp<device::DeviceManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
