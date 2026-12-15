// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d6be0、FUN_418d6c74、FUN_418e3884、QDockWidgetLayout::nativeWindowDeco、FUN_4187399e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d603c
// 地址：0x418d603c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_418d603c(int param_1,int param_2)

{
  char cVar1;
  QDockWidgetLayout *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  QWidget *this_00;
  undefined1 auStack_34 [4];
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  cVar6 = '\0';
  if (*(int *)(param_1 + 0x100) != 0) {
    this_00 = *(QWidget **)(param_1 + 4);
    this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
    FUN_418d6c74(*(undefined4 *)(*(int *)(this_00 + 4) + 8));
    iVar2 = FUN_418e3884();
    iVar3 = QDockWidgetLayout::nativeWindowDeco(this);
    if (iVar3 == 0) {
      cVar6 = '\0';
      if ((*(char *)(*(int *)(param_1 + 0x100) + 8) == '\0') && (*(int *)(iVar2 + 0x414) == 0)) {
        FUN_4187399e(&local_28,param_2 + 0x14);
        iVar3 = local_28 - **(int **)(param_1 + 0x100);
        iVar5 = local_24 - (*(int **)(param_1 + 0x100))[1];
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar4 = QApplication::startDragDistance();
        if (iVar4 < iVar3 + iVar5) {
          cVar6 = '\x01';
          FUN_418d58d6(param_1);
          QWidget::grabMouse(this_00);
        }
      }
    }
    else {
      cVar6 = '\0';
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x100) + 8);
    if ((cVar1 != '\0') && (*(char *)(*(int *)(param_1 + 0x100) + 0x11) == '\0')) {
      FUN_4187399e(&local_28,param_2 + 0x24);
      local_30 = local_28 - **(int **)(param_1 + 0x100);
      iStack_2c = local_24 - (*(int **)(param_1 + 0x100))[1];
      QWidget::move((QPoint *)this_00);
      iVar3 = *(int *)(param_1 + 0x100);
      cVar6 = cVar1;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x12) == '\0')) {
        uVar7 = *(undefined4 *)(iVar3 + 0xc);
        FUN_4187399e(&local_28,param_2 + 0x24);
        FUN_418e6a8e(auStack_34,iVar2,uVar7,&local_28);
        FUN_4189290c(auStack_34);
      }
    }
  }
  return cVar6;
}
