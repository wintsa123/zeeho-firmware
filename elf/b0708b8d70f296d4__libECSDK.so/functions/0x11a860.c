// 功能：ECContext：判断是否为 Sandbox。
// 名称：isSandbox
// 地址：0x11a860
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isSandbox() */

ECContext __thiscall CarbitECSDK::ECContext::isSandbox(ECContext *this)

{
  return this[0x1ad];
}
