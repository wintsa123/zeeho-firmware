// 功能：实现 tryCloseRemainingWindows：清理、释放相关资源或注销对象；调用 QGuiApplicationPrivate::tryCloseRemainingWindows、QGuiApplication::topLevelWindows、FUN_41ae3670、FUN_41ae3660、QWindow::isVisible，操作全局量 LAB_41adfd62，根据条件分支处理，包含循环遍历。
// 名称：tryCloseRemainingWindows
// 地址：0x41adfcd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::tryCloseRemainingWindows(QList<QWindow*>) */

undefined4 __thiscall
QGuiApplicationPrivate::tryCloseRemainingWindows(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  QWindow *this;
  undefined4 local_2c;
  QWindow *local_28;
  undefined4 local_24 [2];

  QGuiApplication::topLevelWindows((QGuiApplication *)&local_2c);
  for (iVar3 = 0; iVar1 = FUN_41ae3670((QGuiApplication *)&local_2c), iVar3 < iVar1;
      iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_41ae3660((QGuiApplication *)&local_2c,iVar3);
    this = (QWindow *)*puVar2;
    local_28 = this;
    iVar1 = QWindow::isVisible(this);
    if ((iVar1 != 0) && (iVar1 = FUN_41ae36aa(param_2,&local_28), iVar1 == 0)) {
      iVar3 = QWindow::close();
      uVar4 = 0;
      if (iVar3 == 0) goto LAB_41adfd62;
      if (*(uint *)*param_2 < 2) {
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = this;
      }
      else {
        puVar2 = (undefined4 *)FUN_41ae39bc(param_2,0x7fffffff,1);
        *puVar2 = this;
      }
      iVar3 = -1;
      QGuiApplication::topLevelWindows((QGuiApplication *)local_24);
      uVar4 = local_24[0];
      local_24[0] = local_2c;
      local_2c = uVar4;
      FUN_41adb528((QGuiApplication *)local_24);
    }
  }
  uVar4 = 1;
LAB_41adfd62:
  FUN_41adb528((QGuiApplication *)&local_2c);
  return uVar4;
}
