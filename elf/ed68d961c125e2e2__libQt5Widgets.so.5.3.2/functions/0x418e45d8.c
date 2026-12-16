// 功能：实现 tabifiedDockWidgets：处理相关业务逻辑；调用 QMainWindow::tabifiedDockWidgets、FUN_418d7216、QMetaObject::cast、QListData::append、FUN_418e490e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tabifiedDockWidgets
// 地址：0x418e45d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::tabifiedDockWidgets(QDockWidget*) const */

QDockWidget * QMainWindow::tabifiedDockWidgets(QDockWidget *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int in_r2;
  int iVar3;
  int iVar4;
  QDockWidget *pQVar5;
  undefined **ppuVar6;

  *(undefined4 **)param_1 = &QListData::shared_null;
  pQVar5 = param_1;
  iVar1 = FUN_418d7216(*(int *)(*(int *)(in_r1 + 4) + 0x100) + 0xbc);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x28) != '\0')) && (*(int *)(iVar1 + 0x2c) != 0)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = *(int *)(iVar1 + 0x24);
      if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
      piVar2 = (int *)**(int **)(iVar3 + (*(int *)(iVar3 + 8) + iVar4) * 4 + 0x10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x34))();
        ppuVar6 = &QDockWidget::staticMetaObject;
        iVar3 = QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
        if ((iVar3 != 0) && (in_r2 != iVar3)) {
          if (**(uint **)param_1 < 2) {
            piVar2 = (int *)QListData::append();
            *piVar2 = iVar3;
          }
          else {
            piVar2 = (int *)FUN_418e490e(param_1,0x7fffffff,1,**(uint **)param_1,pQVar5,ppuVar6);
            *piVar2 = iVar3;
          }
        }
      }
      iVar4 = iVar4 + 1;
    }
  }
  return param_1;
}
