// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afc8bc、QObject::killTimer、QObject::startTimer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afc954
// 地址：0x41afc954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afc954(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x24);
  bVar5 = iVar4 == iVar3;
  iVar1 = FUN_41afc8bc(param_1,bVar5);
  if (iVar1 == 0) {
    QObject::killTimer(param_1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else if ((bool)*(char *)(param_1 + 0x34) != bVar5) {
    QObject::killTimer(param_1);
    uVar2 = 30000;
    if (iVar4 == iVar3) {
      uVar2 = 10000;
    }
    uVar2 = QObject::startTimer(param_1,uVar2,1);
    *(bool *)(param_1 + 0x34) = bVar5;
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  return;
}
