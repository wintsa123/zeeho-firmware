// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：sig_MessageCenterUpdate
// 地址：0x1846c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::sig_MessageCenterUpdate(DIALOG_INFO, QString, QString) */

void __thiscall
CustomFunction::sig_MessageCenterUpdate
          (CustomFunction *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = (void *)0x0;
  uStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&local_20);
  return;
}
