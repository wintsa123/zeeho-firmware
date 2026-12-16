// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<android::BpBinder>
// 地址：0x285c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder>::wp<android::BpBinder>(wp<android::IBinder> *this,BpBinder *param_1)

{
  wp<android::BpBinder>(this,param_1);
  return;
}
