// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::releaseMouse、FUN_418d6c74、FUN_418e3884、FUN_418e5bda、FUN_418e6a44，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d5c20
// 地址：0x418d5c20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5c20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QDockWidgetLayout *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  QWidget *this;
  QWidgetResizeHandler *pQVar7;

  this = *(QWidget **)(param_1 + 4);
  QWidget::releaseMouse(this);
  if (*(char *)(*(int *)(param_1 + 0x100) + 8) != '\0') {
    FUN_418d6c74(*(undefined4 *)(*(int *)(this + 4) + 8));
    uVar1 = FUN_418e3884();
    if ((param_2 != 0) ||
       (iVar3 = FUN_418e5bda(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0xc)), iVar3 == 0)) {
      iVar5 = *(int *)(param_1 + 0x100);
      iVar3 = *(int *)(param_1 + 0x104) << 0x1d;
      if (iVar3 < 0) {
        if ((*(char *)(iVar5 + 0x10) != '\0') && (*(int **)(iVar5 + 0xc) != (int *)0x0)) {
          (**(code **)(**(int **)(iVar5 + 0xc) + 4))();
        }
        FUN_418e6a44(uVar1,0);
        iVar3 = FUN_418d4bcc();
        if (iVar3 == 0) {
          pQVar2 = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
          pQVar7 = *(QWidgetResizeHandler **)(param_1 + 0x10c);
          iVar3 = QDockWidgetLayout::widgetForRole(pQVar2,3);
          QWidgetResizeHandler::setActive(pQVar7,2,iVar3 != 0);
        }
        else {
          QWidget::setWindowFlags(this,*(uint *)(*(int *)(this + 0x14) + 8) & 0xfffffbff);
          QWidgetResizeHandler::setActive(*(QWidgetResizeHandler **)(param_1 + 0x10c),2,1);
          QWidget::show(this);
        }
        iVar3 = *(int *)(this + 0x14);
        uVar1 = *(undefined4 *)(iVar3 + 0x14);
        uVar4 = *(undefined4 *)(iVar3 + 0x18);
        uVar6 = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(param_1 + 0x118) = uVar1;
        *(undefined4 *)(param_1 + 0x11c) = uVar4;
        *(undefined4 *)(param_1 + 0x120) = uVar6;
        QWidget::activateWindow(this);
      }
      else {
        FUN_418e646a(uVar1,*(undefined4 *)(iVar5 + 0xc),iVar3,iVar5,param_4);
      }
    }
  }
  if (*(void **)(param_1 + 0x100) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x100));
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}
