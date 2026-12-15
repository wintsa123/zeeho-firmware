// 功能：发出 SmartPhoneListView 的 specialItemDataChanged 信号。
// 名称：specialItemDataChanged
// 地址：0xa757c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::specialItemDataChanged(QStandardItem*, QVariant, bool) */

void __thiscall
SmartPhoneListView::specialItemDataChanged
          (SmartPhoneListView *this,undefined4 param_1,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_1d;
  undefined4 local_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 uStack_10;
  undefined1 *local_c;

  local_18 = (void *)0x0;
  local_14 = &local_1c;
  local_c = &local_1d;
  local_1d = param_4;
  local_1c = param_1;
  uStack_10 = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_18);
  return;
}
