// 功能：发出 QGraphicsScene 的 focusItemChanged 信号。
// 名称：focusItemChanged
// 地址：0x41966490
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::focusItemChanged(QGraphicsItem*, QGraphicsItem*, Qt::FocusReason) */

void __thiscall
QGraphicsScene::focusItemChanged
          (QGraphicsScene *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_14 = &uStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_24 = param_4;
  local_20 = param_2;
  uStack_1c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_18);
  return;
}
