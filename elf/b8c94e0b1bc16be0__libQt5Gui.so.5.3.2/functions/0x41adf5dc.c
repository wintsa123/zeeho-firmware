// 功能：QGuiApplicationPrivate：判断是否为 WindowBlocked。
// 名称：isWindowBlocked
// 地址：0x41adf5dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::isWindowBlocked(QWindow*, QWindow**) const */

undefined4 __thiscall
QGuiApplicationPrivate::isWindowBlocked
          (QGuiApplicationPrivate *this,QWindow *param_1,QWindow **param_2)

{
  undefined4 *puVar1;
  QWindow *pQVar2;
  QWindow *pQVar3;
  QWindow *pQVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QWindow **ppQVar8;
  QWindow *this_00;
  QGuiApplicationPrivate *pQVar9;
  QWindow *local_2c;
  QWindow **ppQStack_28;

  local_2c = (QWindow *)0x0;
  ppQVar8 = param_2;
  if (param_2 == (QWindow **)0x0) {
    ppQVar8 = &local_2c;
  }
  if (*(int *)(*(int *)(this + 0x60) + 0xc) != *(int *)(*(int *)(this + 0x60) + 8)) {
    iVar7 = 0;
    pQVar9 = this;
    ppQStack_28 = param_2;
    while( true ) {
      iVar5 = *(int *)(*(int *)(this + 0x60) + 8);
      iVar6 = *(int *)(*(int *)(this + 0x60) + 0xc) - iVar5;
      if (iVar6 <= iVar7) break;
      puVar1 = (undefined4 *)FUN_41ae3660(this + 0x60,iVar7,iVar5,iVar6,pQVar9);
      this_00 = (QWindow *)*puVar1;
      pQVar4 = param_1;
      while (pQVar4 != (QWindow *)0x0) {
        if (pQVar4 == this_00) goto LAB_41adf626;
        pQVar2 = (QWindow *)QWindow::parent(pQVar4);
        if (pQVar2 == (QWindow *)0x0) {
          pQVar2 = (QWindow *)QWindow::transientParent(pQVar4);
        }
        pQVar4 = pQVar2;
      }
      iVar5 = QWindow::modality(this_00);
      if (iVar5 == 1) {
        pQVar4 = param_1;
        do {
          while( true ) {
            pQVar2 = this_00;
            do {
              while( true ) {
                if (pQVar4 == pQVar2) {
                  *ppQVar8 = pQVar4;
                  return 1;
                }
                pQVar3 = (QWindow *)QWindow::parent(pQVar2);
                if (pQVar3 == (QWindow *)0x0) break;
                pQVar2 = pQVar3;
              }
              pQVar2 = (QWindow *)QWindow::transientParent(pQVar2);
            } while (pQVar2 != (QWindow *)0x0);
            pQVar2 = (QWindow *)QWindow::parent(pQVar4);
            if (pQVar2 == (QWindow *)0x0) break;
            pQVar4 = pQVar2;
          }
          pQVar4 = (QWindow *)QWindow::transientParent(pQVar4);
        } while (pQVar4 != (QWindow *)0x0);
      }
      else if ((iVar5 == 2) && (this_00 != param_1)) {
        *ppQVar8 = this_00;
        return 1;
      }
      iVar7 = iVar7 + 1;
    }
  }
LAB_41adf626:
  *ppQVar8 = (QWindow *)0x0;
  return 0;
}
