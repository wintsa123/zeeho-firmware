// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x11b14
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<service_utils::AccWorkItem>::sp(sp<service_utils::AccWorkItem> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
