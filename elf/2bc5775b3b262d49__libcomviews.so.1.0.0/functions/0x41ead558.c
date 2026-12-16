// 功能：ComListView：设置 IndexPress。
// 名称：setIndexPress
// 地址：0x41ead558
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::setIndexPress(QModelIndex) */

void ComListView::setIndexPress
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
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,2,&local_20);
  return;
}
