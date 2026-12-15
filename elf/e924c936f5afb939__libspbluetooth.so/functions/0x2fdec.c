// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x2fdec
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spbt::IBlueToothCallback>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::queryLocalInterface
          (BnInterface<spbt::IBlueToothCallback> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
