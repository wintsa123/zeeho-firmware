// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer、QObject::startTimer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b09c86
// 地址：0x41b09c86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b09c86(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 + 0x200U < 0x400) {
    uVar2 = 1;
  }
  else {
    uVar2 = param_2 + 0x200U >> 10;
  }
  uVar2 = uVar2 + *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x14) = uVar2;
  if (*(uint *)(param_1 + 0x18) < uVar2) {
    *(uint *)(param_1 + 0x18) = uVar2;
    if (*(int *)(param_1 + 0x24) != -1) {
      if (*(char *)(param_1 + 0x20) != '\0') {
        return;
      }
      QObject::killTimer(param_1);
    }
    uVar1 = QObject::startTimer(param_1,10000,1);
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}
