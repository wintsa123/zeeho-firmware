// 功能：实现 restoreOverrideCursor：处理相关业务逻辑；调用 QGuiApplication::restoreOverrideCursor、FUN_41ae4012、FUN_41ae3670、FUN_41ae3660、QWindow::handle，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：restoreOverrideCursor
// 地址：0x41ae0018
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::restoreOverrideCursor() */

void QGuiApplication::restoreOverrideCursor(void)

{
  int iVar1;
  undefined4 *puVar2;
  QScreen *this;
  int *piVar3;
  int iVar4;
  QWindow *this_00;
  QCursor aQStack_1c [4];

  iVar4 = *(int *)(*(int *)(QCoreApplication::self + 4) + 100);
  if (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8)) {
    FUN_41ae4012(*(int *)(QCoreApplication::self + 4) + 100);
    iVar4 = *(int *)(*(int *)(QCoreApplication::self + 4) + 100);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) < 1) {
      for (iVar4 = 0; iVar1 = FUN_41ae3670(&QGuiApplicationPrivate::window_list), iVar4 < iVar1;
          iVar4 = iVar4 + 1) {
        puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar4);
        this_00 = (QWindow *)*puVar2;
        iVar1 = QWindow::handle(this_00);
        if ((iVar1 != 0) && (iVar1 = QWindow::type(this_00), iVar1 != 0x11)) {
          iVar1 = qt_window_private(this_00);
          if (*(char *)(iVar1 + 0xcc) == '\0') {
            this = (QScreen *)QWindow::screen(this_00);
            if (this != (QScreen *)0x0) {
              piVar3 = (int *)QScreen::handle(this);
              piVar3 = (int *)(**(code **)(*piVar3 + 0x48))();
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x34))(piVar3,0,this_00);
              }
            }
          }
          else {
            QWindow::cursor();
            FUN_41adeaec(this_00,aQStack_1c);
            QCursor::~QCursor(aQStack_1c);
          }
        }
      }
    }
    else {
      QCursor::QCursor(aQStack_1c,*(QCursor **)(iVar4 + *(int *)(iVar4 + 8) * 4 + 0x10));
      FUN_41adf69e(aQStack_1c);
      QCursor::~QCursor(aQStack_1c);
    }
  }
  return;
}
