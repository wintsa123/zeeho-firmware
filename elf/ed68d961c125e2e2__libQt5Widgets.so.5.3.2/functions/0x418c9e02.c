// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c973a、QWidget::style、FUN_4187399e、QWidget::mapFromGlobal、QComboBox::isEditable，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c9e02
// 地址：0x418c9e02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9e02(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_90 [8];
  QPoint aQStack_88 [8];
  undefined1 auStack_80 [48];
  undefined4 local_50;
  undefined4 uStack_4c;

  FUN_418c973a(auStack_80,param_1);
  local_50 = 0xffffffff;
  uStack_4c = 4;
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  pcVar4 = *(code **)(*piVar1 + 0x68);
  FUN_4187399e(auStack_90,param_2 + 0x24);
  QWidget::mapFromGlobal(aQStack_88);
  iVar2 = (*pcVar4)(piVar1,1,auStack_80,aQStack_88,*(undefined4 *)(param_1 + 0x3c));
  iVar3 = QComboBox::isEditable(*(QComboBox **)(param_1 + 0x3c));
  if (((iVar3 != 0) && (iVar2 == 4)) ||
     ((iVar3 = QComboBox::isEditable(*(QComboBox **)(param_1 + 0x3c)), iVar3 == 0 && (iVar2 != 0))))
  {
    QWidget::setAttribute(param_1,0x36,1);
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 0xcc))();
  FUN_418b51e2(auStack_80);
  return;
}
