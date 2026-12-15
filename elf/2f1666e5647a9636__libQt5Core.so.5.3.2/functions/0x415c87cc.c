// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c87cc
// 地址：0x415c87cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c87cc(int param_1)

{
  int iVar1;
  QObject *pQVar2;

  pQVar2 = *(QObject **)(param_1 + 8);
  while( true ) {
    if (pQVar2 == (QObject *)0x0) {
      return 0;
    }
    iVar1 = QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,pQVar2);
    if (iVar1 != 0) break;
    pQVar2 = *(QObject **)(*(int *)(pQVar2 + 4) + 8);
  }
  return iVar1;
}
