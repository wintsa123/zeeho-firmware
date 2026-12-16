// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x21d54
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<accessory::INotifierShell>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<accessory::INotifierShell>::queryLocalInterface
          (BnInterface<accessory::INotifierShell> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
