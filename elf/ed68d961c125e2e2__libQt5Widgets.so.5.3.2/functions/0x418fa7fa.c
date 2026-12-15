// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionTab::QStyleOptionTab、QTabBar::shape、QWidget::style、QStyleOption::init、QTabBar::documentMode，操作全局量 LAB_418fa882、LAB_418fa87a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418fa7fa
// 地址：0x418fa7fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fa7fa(QStyleOption *param_1,QTabBar *param_2,int param_3,int param_4)

{
  QStyleOption QVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QStyleOptionTab aQStack_8c [48];
  undefined4 local_5c;

  iVar3 = param_3;
  iVar6 = param_4;
  QStyleOptionTab::QStyleOptionTab(aQStack_8c);
  local_5c = QTabBar::shape(param_2);
  piVar2 = (int *)QWidget::style((QWidget *)param_2);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x17,aQStack_8c,param_2,iVar3,iVar6);
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 8);
  QStyleOption::init(param_1,(QWidget *)param_2);
  uVar4 = QTabBar::shape(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  QVar1 = (QStyleOption)QTabBar::documentMode(param_2);
  param_1[0x54] = QVar1;
  if ((iVar6 == 0) || (iVar3 < 1)) goto LAB_418fa882;
  switch(local_5c) {
  case 0:
  case 4:
    iVar5 = param_4 - iVar3;
    break;
  case 1:
  case 5:
    iVar5 = 0;
    param_4 = iVar3;
    break;
  case 2:
  case 6:
    iVar6 = param_3 - iVar3;
    param_4 = param_4 + -1;
    iVar3 = param_3 + -1;
    iVar5 = 0;
    goto LAB_418fa87a;
  case 3:
  case 7:
    iVar3 = iVar3 + -1;
    param_4 = param_4 + -1;
    goto LAB_418fa89a;
  default:
    param_4 = -1;
    iVar3 = -1;
LAB_418fa89a:
    iVar5 = 0;
    iVar6 = 0;
    goto LAB_418fa87a;
  }
  iVar3 = param_3 + -1;
  param_4 = param_4 + -1;
  iVar6 = 0;
LAB_418fa87a:
  *(int *)(param_1 + 0x10) = iVar6;
  *(int *)(param_1 + 0x14) = iVar5;
  *(int *)(param_1 + 0x18) = iVar3;
  *(int *)(param_1 + 0x1c) = param_4;
LAB_418fa882:
  FUN_418a7ea4(aQStack_8c);
  return;
}
