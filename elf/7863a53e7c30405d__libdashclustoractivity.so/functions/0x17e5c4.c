// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：sig_MessageCenter
// 地址：0x17e5c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::sig_MessageCenter(DIALOG_INFO, QString) */

void __thiscall
BaseDialog::sig_MessageCenter(BaseDialog *this,undefined4 param_2,undefined4 param_3)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = (void *)0x0;
  uStack_10 = param_2;
  local_c = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,2,&local_14);
  return;
}
