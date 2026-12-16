// 功能：析构 BpDiscPlayerCallback 对象。
// 名称：~BpDiscPlayerCallback
// 地址：0x2a7e8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a792) */
/* WARNING: Removing unreachable block (ram,0x0002a78c) */
/* WARNING: Removing unreachable block (ram,0x0002a79c) */
/* BpDiscPlayerCallback::~BpDiscPlayerCallback() */

BpDiscPlayerCallback * __thiscall
BpDiscPlayerCallback::~BpDiscPlayerCallback(BpDiscPlayerCallback *this)

{
  *(undefined4 *)this = 0x4dbac;
  *(undefined4 *)(this + 0x14) = 0x4dc14;
  *(undefined4 *)(this + 4) = 0x4dbe4;
  android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayerCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
