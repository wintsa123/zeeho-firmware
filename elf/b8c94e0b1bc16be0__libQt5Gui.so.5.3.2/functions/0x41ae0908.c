// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_window_private、QEvent::QEvent、QCoreApplication::sendEvent、FUN_41ae40d8、FUN_41ad784e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ae0908
// 地址：0x41ae0908
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae0908(QWindow *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  QEvent aQStack_34 [12];
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;

  iVar1 = qt_window_private(param_1);
  if (*(byte *)(iVar1 + 0xb8) != param_2) {
    *(char *)(iVar1 + 0xb8) = (char)param_2;
    if (param_2 == 0) {
      uVar2 = 0x68;
    }
    else {
      uVar2 = 0x67;
    }
    QEvent::QEvent(aQStack_34,uVar2);
    QCoreApplication::sendEvent((QObject *)param_1,aQStack_34);
    FUN_41ae40d8(&local_28,*(int *)(param_1 + 4) + 0xc);
    local_1c = (int *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
    for (local_20 = (int *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
        local_20 != local_1c; local_20 = local_20 + 1) {
      iVar1 = *local_20;
      local_24 = 1;
      do {
        if ((int)((uint)*(byte *)(*(int *)(iVar1 + 4) + 0x10) << 0x19) < 0) {
          FUN_41ae0908(iVar1,param_2);
        }
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    FUN_41ad784e(&local_28);
    QEvent::~QEvent(aQStack_34);
  }
  return;
}
