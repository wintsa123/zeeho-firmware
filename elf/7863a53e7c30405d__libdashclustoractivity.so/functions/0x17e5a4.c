// 功能：发出 BaseDialog 的 sig_CustomDialog_ctrl 信号。
// 名称：sig_CustomDialog_ctrl
// 地址：0x17e5a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::sig_CustomDialog_ctrl() */

void __thiscall BaseDialog::sig_CustomDialog_ctrl(BaseDialog *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
