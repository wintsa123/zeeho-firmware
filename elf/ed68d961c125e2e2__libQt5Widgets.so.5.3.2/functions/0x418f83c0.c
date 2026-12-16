// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418faa76、FUN_418f716c、QStyleOptionTab::QStyleOptionTab、QTabBar::initStyleOption、QWidget::style，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f83c0
// 地址：0x418f83c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f83c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QTabBar *this;
  int iVar4;
  undefined1 local_a4 [16];
  QStyleOptionTab aQStack_94 [112];

  iVar4 = param_1 + 0x114;
  this = *(QTabBar **)(param_1 + 4);
  iVar1 = FUN_418faa76(iVar4);
  iVar2 = FUN_418f716c(*(undefined4 *)(param_1 + 0x108));
  if ((*(int *)(iVar1 + 0x60) != 0) || (*(int *)(iVar1 + 100) != 0)) {
    QStyleOptionTab::QStyleOptionTab(aQStack_94);
    QTabBar::initStyleOption(this,aQStack_94,param_2);
    if (*(int *)(iVar1 + 0x60) != 0) {
      piVar3 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar3 + 0x60))(local_a4,piVar3,0x31,aQStack_94,this);
      if ((*(int *)(param_1 + 0x104) == param_2) || (*(char *)(param_1 + 0x150) != '\0')) {
        if (iVar2 == 0) {
          FUN_418faa76(iVar4,param_2);
        }
        else {
          FUN_418faa76(iVar4,param_2);
        }
      }
      QWidget::move(*(QPoint **)(iVar1 + 0x60));
    }
    if (*(int *)(iVar1 + 100) != 0) {
      piVar3 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar3 + 0x60))(local_a4,piVar3,0x32,aQStack_94,this);
      QWidget::move(*(QPoint **)(iVar1 + 100));
    }
    FUN_418a7ea4(aQStack_94);
  }
  return;
}
