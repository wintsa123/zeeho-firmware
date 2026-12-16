// 功能：析构 BluetoothDataReceiverClient 对象。
// 名称：~BluetoothDataReceiverClient
// 地址：0x4edb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ed9e) */
/* WARNING: Removing unreachable block (ram,0x0004ed96) */
/* WARNING: Removing unreachable block (ram,0x0004ed8a) */
/* spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient() */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient(BluetoothDataReceiverClient *this)

{
  int *in_r1;
  int iVar1;
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *this_00
  ;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  this_00 = (_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
             *)(this + 4);
  __android_log_print(4,"BlueToothDataReceiverClient","~BluetoothDataReceiverClient\n");
  std::__cxx11::
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::
  _M_clear(this_00);
  *(undefined4 *)(this + 0xc) = 0;
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 4) = this_00;
  *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> **)
   (this + 8) = this_00;
  std::__cxx11::
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::
  _M_clear(this_00);
  return this;
}
