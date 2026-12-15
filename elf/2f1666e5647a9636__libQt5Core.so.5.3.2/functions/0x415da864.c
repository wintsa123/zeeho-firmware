// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：columnsAboutToBeInserted
// 地址：0x415da864
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::columnsAboutToBeInserted(QModelIndex const&, int, int,
   QAbstractItemModel::QPrivateSignal) */

void QAbstractItemModel::columnsAboutToBeInserted
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 uStack_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_10 = &uStack_1c;
  local_c = &local_20;
  local_20 = param_4;
  uStack_1c = param_3;
  uStack_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0xd,&local_18);
  return;
}
