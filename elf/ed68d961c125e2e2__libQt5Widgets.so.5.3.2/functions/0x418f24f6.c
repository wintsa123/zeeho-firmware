// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QSlider::initStyleOption、QWidget::style、QStyle::sliderValueFromPosition、QStyleOption::~QStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f24f6
// 地址：0x418f24f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f24f6(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  QSlider *this;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  QStyleOptionSlider aQStack_80 [76];
  bool local_34;

  this = *(QSlider **)(param_1 + 4);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  QSlider::initStyleOption(this,aQStack_80);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_a0,piVar1,3,aQStack_80,1,this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_90,piVar1,3,aQStack_80,2,this);
  if (*(int *)(param_1 + 0x124) == 1) {
    local_88 = local_88 - local_90;
  }
  else {
    local_88 = local_84 - local_8c;
    local_a0 = local_9c;
    local_98 = local_94;
  }
  uVar2 = QStyle::sliderValueFromPosition
                    (*(int *)(param_1 + 0x100),*(int *)(param_1 + 0x104),param_2 - local_a0,
                     (local_98 - local_88) - local_a0,local_34);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  return uVar2;
}
