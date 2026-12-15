// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QSlider::minimumSizeHint、QStyleOptionSlider::QStyleOptionSlider、initStyleOption、QWidget::style、QStyleOption::~QStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418f2c52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::minimumSizeHint() const */

void QSlider::minimumSizeHint(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 uVar2;
  QSlider *in_r1;
  int iVar3;
  QStyleOptionSlider aQStack_80 [104];

  iVar3 = *(int *)(in_r1 + 4);
  (**(code **)(*(int *)in_r1 + 0x38))();
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  initStyleOption(in_r1,aQStack_80);
  piVar1 = (int *)QWidget::style((QWidget *)in_r1);
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0xd,aQStack_80);
  if (*(int *)(iVar3 + 0x124) == 1) {
    *in_r0 = uVar2;
  }
  else {
    in_r0[1] = uVar2;
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  return;
}
