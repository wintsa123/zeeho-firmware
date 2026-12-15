// 功能：通过过程链接表转发对 android::flatten_binder 的调用。
// 名称：flatten_binder
// 地址：0x28768
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::flatten_binder(android *this,sp *param_1,sp *param_2,Parcel *param_3)

{
  flatten_binder(this,param_1,param_2,param_3);
  return;
}
