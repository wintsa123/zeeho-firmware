// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x17604
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000175b0) */
/* WARNING: Removing unreachable block (ram,0x0001759c) */
/* WARNING: Removing unreachable block (ram,0x00017596) */
/* WARNING: Removing unreachable block (ram,0x000175a6) */
/* WARNING: Removing unreachable block (ram,0x000175ba) */
/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  *(undefined4 *)this = 0x2ea18;
  *(undefined4 *)(this + 0x10) = 0x2eaa4;
  *(undefined4 *)(this + 4) = 0x2ea44;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}
