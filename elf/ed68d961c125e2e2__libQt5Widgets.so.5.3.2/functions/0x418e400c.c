// 功能：QMainWindow：设置 TabShape。
// 名称：setTabShape
// 地址：0x418e400c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setTabShape(QTabWidget::TabShape) */

void __thiscall QMainWindow::setTabShape(QMainWindow *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_28 [4];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  if (*(int *)(iVar1 + 0x3c4) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x3c4) = param_2;
  iVar5 = iVar1 + 0xf4;
  iVar4 = 0;
  aiStack_28[0] = 2;
  aiStack_28[1] = 3;
  aiStack_28[2] = 0;
  aiStack_28[3] = 1;
  do {
    if (*(char *)(iVar1 + 0x3a4) == '\0') {
      iVar2 = *(int *)(iVar1 + 0x3b4 + iVar4 * 4);
    }
    else {
      iVar2 = aiStack_28[iVar4];
    }
    iVar3 = *(int *)(iVar1 + 0x3c4);
    if (iVar2 == 0) {
      if (iVar3 != 0) {
        iVar2 = 4;
      }
    }
    else if (iVar2 == 1) {
      if (iVar3 != 0) {
        iVar2 = 5;
      }
    }
    else if (iVar2 == 3) {
      if (iVar3 != 0) {
        iVar2 = 7;
      }
    }
    else if (iVar2 == 2) {
      if (iVar3 != 0) {
        iVar2 = 6;
      }
    }
    else {
      iVar2 = 0;
    }
    iVar4 = iVar4 + 1;
    FUN_418d801e(iVar5,iVar2);
    iVar5 = iVar5 + 0x34;
  } while (iVar4 != 4);
  return;
}
