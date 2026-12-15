// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194c55a
// 地址：0x4194c55a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194c55a(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x170))(param_1,piVar1);
  }
  return param_1;
}
