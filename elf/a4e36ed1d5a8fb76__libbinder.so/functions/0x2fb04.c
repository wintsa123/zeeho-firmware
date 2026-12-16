// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x2fb04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<android::IMemoryHeap>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<android::IMemoryHeap>::queryLocalInterface
          (BnInterface<android::IMemoryHeap> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
