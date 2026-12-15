// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x21ce8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::INotifierShell>::onAsBinder() */

BnInterface<accessory::INotifierShell> * __thiscall
android::BnInterface<accessory::INotifierShell>::onAsBinder
          (BnInterface<accessory::INotifierShell> *this)

{
  return this + 8;
}
