// 功能：构造 BluetoothDataReceiverClient 对象。
// 名称：BluetoothDataReceiverClient
// 地址：0x4ecdc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient() */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient(BluetoothDataReceiverClient *this)

{
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *this_00
  ;

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  this_00 = (_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
             *)(this + 4);
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 4) = this_00;
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 8) = this_00;
  *(undefined4 *)this = 0x6ae74;
  *(undefined4 *)(this + 0x10) = 0x6ae98;
  *(undefined4 *)(this + 0xc) = 0;
  __android_log_print(4,"BlueToothDataReceiverClient","BluetoothDataReceiverClient\n");
  std::__cxx11::
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::
  _M_clear(this_00);
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 4) = this_00;
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 8) = this_00;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
