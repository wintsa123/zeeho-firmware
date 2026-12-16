// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QLineEdit::sizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::width，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418e1a4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::sizeHint() const */

void QLineEdit::sizeHint(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  QWidget *in_r1;
  int iVar5;
  int iVar6;
  code *pcVar7;
  QFontMetrics aQStack_7c [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  QStyleOptionFrame aQStack_68 [68];

  iVar6 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  QFontMetrics::QFontMetrics(aQStack_7c,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  iVar1 = QFontMetrics::height();
  if (iVar1 < 0xe) {
    iVar1 = 0xe;
  }
  iVar5 = iVar1 + 2 + *(int *)(iVar6 + 0x130) + *(int *)(iVar6 + 0x138) +
          (int)*(short *)(iVar6 + 0x86) + (int)*(short *)(iVar6 + 0x8a);
  iVar1 = QFontMetrics::width(aQStack_7c,0x78);
  iVar2 = FUN_418e3688(iVar6);
  iVar3 = FUN_418e36be(iVar6);
  iVar1 = iVar1 * 0x11 + 4 + iVar2 + iVar3 + (int)*(short *)(iVar6 + 0x84) +
          (int)*(short *)(iVar6 + 0x88);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_68);
  initStyleOption((QLineEdit *)in_r1,aQStack_68);
  piVar4 = (int *)QWidget::style(in_r1);
  pcVar7 = *(code **)(*piVar4 + 0x74);
  QApplication::globalStrut((QApplication *)&local_78);
  if (iVar1 < local_78) {
    local_70 = local_78;
  }
  else {
    local_70 = iVar1;
  }
  if (iVar5 < local_74) {
    local_6c = local_74;
  }
  else {
    local_6c = iVar5;
  }
  (*pcVar7)();
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  QFontMetrics::~QFontMetrics(aQStack_7c);
  return;
}
