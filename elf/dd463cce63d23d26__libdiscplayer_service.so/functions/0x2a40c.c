// 功能：构造 IDiscPlayerCallback 对象。
// 名称：IDiscPlayerCallback
// 地址：0x2a40c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayerCallback::IDiscPlayerCallback() */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x4df50;
  *(undefined4 *)(this + 4) = 0x4df98;
  return this;
}
