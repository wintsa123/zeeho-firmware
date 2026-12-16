// 功能：实现 toplevelAboutToBeDestroyed：处理相关业务逻辑；调用 QWindowContainer::toplevelAboutToBeDestroyed、FUN_41895ebc、FUN_4186e0fe、QWindow::setParent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toplevelAboutToBeDestroyed
// 地址：0x41895a5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::toplevelAboutToBeDestroyed(QWidget*) */

void QWindowContainer::toplevelAboutToBeDestroyed(QWidget *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  QWindow *pQVar3;
  int iVar4;
  int iVar5;

  iVar2 = FUN_41895ebc();
  if (iVar2 != 0) {
    pQVar3 = (QWindow *)FUN_4186e0fe(iVar2 + 0x100);
    QWindow::setParent(pQVar3);
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = 0;
  while( true ) {
    iVar4 = *(int *)(iVar5 + 0xc);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar2) break;
    pQVar1 = *(QWidget **)(iVar4 + (*(int *)(iVar4 + 8) + iVar2) * 4 + 0x10);
    if ((((pQVar1 != (QWidget *)0x0) &&
         ((int)((uint)*(byte *)(*(int *)(pQVar1 + 4) + 0x10) << 0x1f) < 0)) &&
        (iVar4 = *(int *)(*(int *)(pQVar1 + 4) + 0x40), iVar4 != 0)) &&
       ((int)((uint)*(byte *)(iVar4 + 0x45) << 0x1f) < 0)) {
      toplevelAboutToBeDestroyed(pQVar1);
    }
    iVar2 = iVar2 + 1;
  }
  return;
}
