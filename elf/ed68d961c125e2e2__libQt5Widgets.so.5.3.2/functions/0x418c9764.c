// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c973a、QWidget::style、QWidget::clearMask、QStyleOption::QStyleOption、QStyleOption::init，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c9764
// 地址：0x418c9764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9764(QWidget *param_1)

{
  int *piVar1;
  int iVar2;
  QStyleHintReturnMask aQStack_bc [8];
  QRegion aQStack_b4 [4];
  QStyleOption aQStack_b0 [48];
  undefined1 auStack_80 [100];

  FUN_418c973a(auStack_80,param_1);
  piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x19,auStack_80,*(undefined4 *)(param_1 + 0x3c),0);
  if (iVar2 == 0) {
    QWidget::clearMask();
  }
  else {
    QStyleOption::QStyleOption(aQStack_b0,1,0);
    QStyleOption::init(aQStack_b0,param_1);
    QStyleHintReturnMask::QStyleHintReturnMask(aQStack_bc);
    piVar1 = (int *)QWidget::style(*(QWidget **)(param_1 + 0x3c));
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x51,aQStack_b0,param_1,aQStack_bc);
    if (iVar2 != 0) {
      QWidget::setMask(param_1,aQStack_b4);
    }
    QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_bc);
    QStyleOption::~QStyleOption(aQStack_b0);
  }
  QWidget::paintEvent((QPaintEvent *)param_1);
  FUN_418b51e2(auStack_80);
  return;
}
