// 功能：QWindow：设置 Visibility。
// 名称：setVisibility
// 地址：0x41ae5cd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setVisibility(QWindow::Visibility) */

void __thiscall QWindow::setVisibility(QWindow *this,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  switch(param_2) {
  case 0:
    bVar3 = false;
    break;
  case 1:
    iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x44))
                      (QGuiApplicationPrivate::platform_integration,
                       *(undefined4 *)(*(int *)(this + 4) + 0x44));
    if (iVar2 == 4) goto LAB_41aca858;
    if (iVar2 != 2) goto LAB_41acc5ec;
    goto LAB_41ac6fa4;
  case 2:
LAB_41acc5ec:
    setWindowState(this,0);
    bVar3 = true;
    break;
  case 3:
    setWindowState(this,1);
    bVar3 = true;
    break;
  case 4:
LAB_41ac6fa4:
    setWindowState(this,2);
    bVar3 = true;
    break;
  case 5:
LAB_41aca858:
    setWindowState(this,4);
    setVisible(this,true);
    iVar4 = *(int *)(this + 4);
    iVar2 = flags(this);
    if (iVar2 << 10 < 0) {
      uStack_24 = 1;
      uStack_20 = 0x397;
      pcStack_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindow.cpp";
      pcStack_18 = "void QWindow::requestActivate()";
      pcStack_14 = "default";
      QMessageLogger::warning();
      piVar1 = (int *)FUN_41ad6b32(auStack_28,"requestActivate() called for ");
      iStack_2c = *piVar1;
      *(int *)(iStack_2c + 0xc) = *(int *)(iStack_2c + 0xc) + 1;
      ::operator<<(auStack_30,&iStack_2c,this);
      FUN_41ad6b32(auStack_30," which has Qt::WindowDoesNotAcceptFocus set.");
      FUN_41ad6ecc(auStack_30);
      FUN_41ad6ecc(&iStack_2c);
      FUN_41ad6ecc(auStack_28);
    }
    else if (*(int **)(iVar4 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x4c) + 100))();
    }
    return;
  default:
    return;
  }
  setVisible(this,bVar3);
  return;
}
