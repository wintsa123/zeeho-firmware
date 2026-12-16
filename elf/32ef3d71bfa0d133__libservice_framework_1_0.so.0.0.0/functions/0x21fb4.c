// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x21fb4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::INotifierShell>::BnInterface() */

BnInterface<accessory::INotifierShell> * __thiscall
android::BnInterface<accessory::INotifierShell>::BnInterface
          (BnInterface<accessory::INotifierShell> *this)

{
  accessory::INotifierShell::INotifierShell((INotifierShell *)this);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined4 *)this = 0x382c0;
  *(undefined4 *)(this + 0x14) = 0x3835c;
  *(undefined4 *)(this + 4) = 0x382e4;
  *(undefined4 *)(this + 8) = 0x382fc;
  return this;
}
