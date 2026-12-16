// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x16f54
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<splog::ILogService>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<splog::ILogService>::queryLocalInterface
          (BnInterface<splog::ILogService> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
