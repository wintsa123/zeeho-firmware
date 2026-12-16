// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x17538
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<splog::ILogService>::BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::BnInterface(BnInterface<splog::ILogService> *this)

{
  splog::ILogService::ILogService((ILogService *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x2ea18;
  *(undefined4 *)(this + 0x10) = 0x2eaa4;
  *(undefined4 *)(this + 4) = 0x2ea44;
  return this;
}
