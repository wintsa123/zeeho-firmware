// 功能：发出 SetupListView 的 specailItemDataChanged 信号。
// 名称：specailItemDataChanged
// 地址：0xa3f58
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::specailItemDataChanged(QStandardItem*, QVariant, bool) */

void __thiscall
SetupListView::specailItemDataChanged
          (SetupListView *this,undefined4 param_1,undefined4 param_3,undefined1 param_4)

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
