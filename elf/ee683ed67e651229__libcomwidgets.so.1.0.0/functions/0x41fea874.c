// 功能：SpSetupSlider：设置 TopValue。
// 名称：setTopValue
// 地址：0x41fea874
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setTopValue(int) */

void SpSetupSlider::setTopValue(int param_1)

{
  undefined4 in_r1;
  QString *pQVar1;
  undefined4 *local_20;
  QString aQStack_1c [8];

  *(undefined4 *)(param_1 + 0x18) = in_r1;
  local_20 = (undefined4 *)param_1;
  QLabel::setAlignment(*(undefined4 *)(param_1 + 0x38),0x84);
  pQVar1 = *(QString **)(param_1 + 0x38);
  local_20 = &QArrayData::shared_null;
  QString::number((int)aQStack_1c,*(int *)(param_1 + 0x18));
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_1c);
  QString::~QString((QString *)&local_20);
  return;
}
