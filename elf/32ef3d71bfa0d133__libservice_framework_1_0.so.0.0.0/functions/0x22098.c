// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22098
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002203a) */
/* WARNING: Removing unreachable block (ram,0x0002202a) */
/* WARNING: Removing unreachable block (ram,0x0002201a) */
/* WARNING: Removing unreachable block (ram,0x00022020) */
/* WARNING: Removing unreachable block (ram,0x00022030) */
/* WARNING: Removing unreachable block (ram,0x00022044) */
/* android::BnInterface<accessory::INotifierShell>::~BnInterface() */

BnInterface<accessory::INotifierShell> * __thiscall
android::BnInterface<accessory::INotifierShell>::~BnInterface
          (BnInterface<accessory::INotifierShell> *this)

{
  *(undefined4 *)this = 0x382c0;
  *(undefined4 *)(this + 0x14) = 0x3835c;
  *(undefined4 *)(this + 4) = 0x382e4;
  *(undefined4 *)(this + 8) = 0x382fc;
  android::BBinder::~BBinder((BBinder *)(this + 8));
  accessory::INotifierShell::~INotifierShell((INotifierShell *)this);
  return this;
}
