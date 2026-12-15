// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplication::style、QMetaObject::cast，操作全局量 PTR_PTR_41a28e20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a9454
// 地址：0x418a9454
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a9454(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    QApplication::style();
    iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
    if (iVar1 == 0) {
      iVar1 = QApplication::style();
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return iVar1;
}
