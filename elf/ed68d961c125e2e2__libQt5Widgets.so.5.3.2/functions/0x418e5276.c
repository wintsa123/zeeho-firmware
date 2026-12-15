// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5276
// 地址：0x418e5276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5276(int param_1)

{
  if (*(int **)(param_1 + 0x394) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x394) + 0x34))();
  QMetaObject::cast((QObject *)&QStatusBar::staticMetaObject);
  return;
}
