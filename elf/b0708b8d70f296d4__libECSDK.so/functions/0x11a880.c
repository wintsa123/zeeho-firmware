// 功能：ECContext：判断是否为 UsbmuxdExisted。
// 名称：isUsbmuxdExisted
// 地址：0x11a880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isUsbmuxdExisted() */

ECContext __thiscall CarbitECSDK::ECContext::isUsbmuxdExisted(ECContext *this)

{
  return this[0x298f];
}
