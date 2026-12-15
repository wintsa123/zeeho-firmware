// 功能：实现 show：处理相关业务逻辑；调用 QWindow::show、setWindowState、setVisible、flags、QWindow::requestActivate，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：show
// 地址：0x41ae5c92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::show() */

void __thiscall QWindow::show(QWindow *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  iVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x44))
                    (QGuiApplicationPrivate::platform_integration,
                     *(undefined4 *)(*(int *)(this + 4) + 0x44));
  if (iVar2 != 4) {
    if (iVar2 == 2) {
      setWindowState(this,2);
    }
    else {
      setWindowState(this,0);
    }
    setVisible(this,true);
    return;
  }
  setWindowState(this,4);
  setVisible(this,true);
  iVar3 = *(int *)(this + 4);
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
  else if (*(int **)(iVar3 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 100))();
  }
  return;
}
