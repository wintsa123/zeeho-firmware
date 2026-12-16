// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QCommandLinkButton::sizeHint、QPushButton::sizeHint、FUN_418ce198、QFontMetrics::QFontMetrics、QFont::~QFont，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418ce674
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::sizeHint() const */

void QCommandLinkButton::sizeHint(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int in_r1;
  int iVar3;
  int iVar4;
  QFontMetrics aQStack_2c [4];
  QFont aQStack_28 [12];

  iVar3 = *(int *)(in_r1 + 4);
  QPushButton::sizeHint();
  FUN_418ce198(aQStack_28,iVar3);
  QFontMetrics::QFontMetrics(aQStack_2c,aQStack_28);
  QFont::~QFont(aQStack_28);
  QAbstractButton::text();
  iVar1 = QFontMetrics::width((QString *)aQStack_2c,(int)aQStack_28);
  FUN_4186e0ca(aQStack_28);
  iVar2 = FUN_418ce128(iVar3);
  if (iVar1 < 0x87) {
    iVar2 = iVar2 + 0x87;
  }
  else {
    iVar2 = iVar2 + iVar1;
  }
  iVar2 = iVar2 + 4;
  iVar1 = FUN_418ce290(iVar3);
  if (*in_r0 < iVar2) {
    *in_r0 = iVar2;
  }
  else {
    *in_r0 = *in_r0;
  }
  if (*(int *)(*(int *)(iVar3 + 0x140) + 4) == 0) {
    iVar4 = 0x29;
  }
  else {
    iVar4 = 0x3c;
  }
  iVar2 = FUN_418ce2fc(iVar3,iVar2);
  iVar2 = iVar2 + iVar1 + 10;
  if (iVar2 < iVar4) {
    in_r0[1] = iVar4;
  }
  else {
    in_r0[1] = iVar2;
  }
  QFontMetrics::~QFontMetrics(aQStack_2c);
  return;
}
