// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemClicked
// 地址：0x186288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::itemClicked(QModelIndex) */

void DeviceListView::itemClicked
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_20;
  undefined4 *puStack_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_1c = &local_c;
  local_20 = (void *)0x0;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)staticMetaObject,0,&local_20);
  return;
}
