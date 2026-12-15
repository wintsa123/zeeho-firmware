// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cf91e、FUN_418c1c46、QStyleOptionComboBox::QStyleOptionComboBox、QStyleOption::init、QWidget::style，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d262e
// 地址：0x418d262e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d262e(int param_1)

{
  int iVar1;
  int *piVar2;
  QWidget *this;
  QWidget *this_00;
  QRect aQStack_90 [16];
  QStyleOptionComboBox aQStack_80 [48];
  undefined4 local_50;
  undefined1 local_48;

  iVar1 = FUN_418cf91e();
  if (iVar1 == 0) {
    FUN_418c1c46(param_1);
  }
  else {
    this = *(QWidget **)(param_1 + 4);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_80);
    QStyleOption::init((QStyleOption *)aQStack_80,this);
    this_00 = *(QWidget **)(param_1 + 0x100);
    local_48 = 1;
    local_50 = 2;
    piVar2 = (int *)QWidget::style(this);
    (**(code **)(*piVar2 + 0x6c))(aQStack_90,piVar2,1,aQStack_80,2,this);
    QWidget::setGeometry(this_00,aQStack_90);
    FUN_418b51e2(aQStack_80);
  }
  return;
}
