// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x21e00
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spbt::IBlueTooth>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<spbt::IBlueTooth>::queryLocalInterface
          (BnInterface<spbt::IBlueTooth> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
