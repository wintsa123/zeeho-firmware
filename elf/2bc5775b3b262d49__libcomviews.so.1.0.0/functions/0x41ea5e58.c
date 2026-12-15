// 功能：ComToast：设置 Message。
// 名称：setMessage
// 地址：0x41ea5e58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::setMessage(QString) */

void ComToast::setMessage(int param_1,int *param_2,undefined4 param_3)

{
  QString *pQVar1;
  int *local_14;
  undefined4 uStack_10;

  pQVar1 = *(QString **)(*(int *)(param_1 + 0x18) + 0x38);
  local_14 = param_2;
  uStack_10 = param_3;
  if (*(int *)(*param_2 + 4) == 0) {
    local_14 = (int *)QString::fromAscii_helper("",0);
    QLabel::setText(pQVar1);
    QString::~QString((QString *)&local_14);
  }
  else {
    QLabel::setText(pQVar1);
  }
  return;
}
