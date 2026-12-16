// 功能：StringWheelWidget::minimumSizeHint：按字体度量计算最小尺寸，宽为 m 宽×3+6，高为单项高×3+6。
// 名称：minimumSizeHint
// 地址：0x86d68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::minimumSizeHint() const */

void StringWheelWidget::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int *in_r1;
  QFontMetrics aQStack_20 [4];
  undefined4 local_1c;

  QFontMetrics::QFontMetrics(aQStack_20,(QFont *)(in_r1[5] + 0x28));
  local_1c = QString::fromAscii_helper("m",1);
  iVar1 = QFontMetrics::width((QString *)aQStack_20,(int)&local_1c);
  iVar2 = (**(code **)(*in_r1 + 0xcc))();
  *in_r0 = iVar1 * 3 + 6;
  in_r0[1] = iVar2 * 3 + 6;
  QString::~QString((QString *)&local_1c);
  QFontMetrics::~QFontMetrics(aQStack_20);
  return;
}
