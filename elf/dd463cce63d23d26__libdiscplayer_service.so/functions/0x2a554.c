// 功能：析构 IDiscPlayerCallback 对象。
// 名称：~IDiscPlayerCallback
// 地址：0x2a554
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a446) */
/* WARNING: Removing unreachable block (ram,0x0002a44c) */
/* spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback() */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  *(undefined4 *)this = 0x4df50;
  *(undefined4 *)(this + 4) = 0x4df98;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
