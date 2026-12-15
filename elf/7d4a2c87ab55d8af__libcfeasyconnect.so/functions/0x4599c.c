// 功能：通过过程链接表转发对 BaseWidget::slots_lock_error 的调用。
// 名称：slots_lock_error
// 地址：0x4599c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall BaseWidget::slots_lock_error(BaseWidget *this,int param_1)

{
  slots_lock_error(this,param_1);
  return;
}
