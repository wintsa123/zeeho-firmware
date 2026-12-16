// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f0610
// 地址：0x418f0610
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f0610(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f < 0) break;
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
    iVar1 = QMetaObject::cast((QObject *)&QDialog::staticMetaObject);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}
