// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QScrollBar::initStyleOption、QWidget::style、QWidget::layoutDirection、QStyle::sliderValueFromPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f1d82
// 地址：0x418f1d82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f1d82(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QScrollBar *this;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  QStyleOptionSlider aQStack_88 [76];
  bool local_3c;

  this = *(QScrollBar **)(param_1 + 4);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_88);
  QScrollBar::initStyleOption(this,aQStack_88);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_a8,piVar1,2,aQStack_88,0x80,this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_98,piVar1,2,aQStack_88,0x40,this);
  if (*(int *)(param_1 + 0x124) == 1) {
    iVar4 = local_a0 - (local_90 - local_98);
    iVar2 = QWidget::layoutDirection();
    if (iVar2 == 1) {
      local_3c = (bool)(local_3c ^ 1);
    }
  }
  else {
    iVar4 = local_9c - (local_8c - local_94);
    local_a8 = local_a4;
  }
  uVar3 = QStyle::sliderValueFromPosition
                    (*(int *)(param_1 + 0x100),*(int *)(param_1 + 0x104),param_2 - local_a8,
                     iVar4 - local_a8,local_3c);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_88);
  return uVar3;
}
