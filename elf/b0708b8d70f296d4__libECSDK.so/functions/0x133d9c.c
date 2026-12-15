// 功能：实现 interrupt：处理相关业务逻辑；调用 CarbitECSDK::NetworkOTA::interrupt、setCurlTimeout，返回处理结果。
// 名称：interrupt
// 地址：0x133d9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::interrupt() */

void __thiscall CarbitECSDK::NetworkOTA::interrupt(NetworkOTA *this)

{
  this[0x1c] = (NetworkOTA)0x0;
  setCurlTimeout(this,1);
  return;
}
