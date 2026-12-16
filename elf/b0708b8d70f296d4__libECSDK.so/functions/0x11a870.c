// 功能：ECContext：判断是否为 DisableBTHID。
// 名称：isDisableBTHID
// 地址：0x11a870
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isDisableBTHID() */

ECContext __thiscall CarbitECSDK::ECContext::isDisableBTHID(ECContext *this)

{
  return this[0x298d];
}
