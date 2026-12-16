// 功能：实现 topLevelWindows：处理相关业务逻辑；调用 QGuiApplication::topLevelWindows、FUN_41ae3670、FUN_41ae3660、QWindow::parent、QWindow::type，操作全局量 LAB_41adfc1a，根据条件分支处理，包含循环遍历。
// 名称：topLevelWindows
// 地址：0x41adfbb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::topLevelWindows() */

QGuiApplication * __thiscall QGuiApplication::topLevelWindows(QGuiApplication *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  *(undefined4 **)this = &QListData::shared_null;
  do {
    iVar1 = FUN_41ae3670(&QGuiApplicationPrivate::window_list);
    if (iVar1 <= iVar5) {
      return this;
    }
    puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar5);
    iVar1 = QWindow::parent((QWindow *)*puVar2);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar5);
      iVar1 = QWindow::type((QWindow *)*puVar2);
      if (iVar1 != 0x11) {
        puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar5);
        iVar1 = QWindow::handle((QWindow *)*puVar2);
        if (iVar1 != 0) {
          puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar5);
          piVar4 = (int *)QWindow::handle((QWindow *)*puVar2);
          iVar1 = (**(code **)(*piVar4 + 0x4c))(piVar4,0);
          if (iVar1 != 0) goto LAB_41adfc1a;
        }
        uVar3 = FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar5);
        FUN_41ae3a34(this,uVar3);
      }
    }
LAB_41adfc1a:
    iVar5 = iVar5 + 1;
  } while( true );
}
