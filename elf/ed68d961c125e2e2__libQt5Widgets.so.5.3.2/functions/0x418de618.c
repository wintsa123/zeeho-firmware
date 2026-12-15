// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QGroupBox::minimumSizeHint、QStyleOptionGroupBox::QStyleOptionGroupBox、initStyleOption、QFontMetrics::QFontMetrics、QFontMetrics::width，根据条件分支处理，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418de618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::minimumSizeHint() const */

void QGroupBox::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QGroupBox *in_r1;
  int iVar5;
  QFontMetrics aQStack_90 [4];
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  QStyleOptionGroupBox aQStack_7c [92];

  iVar5 = *(int *)(in_r1 + 4);
  QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_7c);
  initStyleOption(in_r1,aQStack_7c);
  QFontMetrics::QFontMetrics(aQStack_90,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  iVar1 = QFontMetrics::width((QString *)aQStack_90,iVar5 + 0x100);
  iVar2 = QFontMetrics::width(aQStack_90,0x20);
  iVar1 = iVar1 + iVar2;
  iVar2 = QFontMetrics::height();
  if (*(char *)(iVar5 + 0x109) != '\0') {
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x25,0);
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x46,0);
    iVar1 = iVar1 + iVar5 + iVar4;
    piVar3 = (int *)QWidget::style((QWidget *)in_r1);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x26,0);
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
  }
  piVar3 = (int *)QWidget::style((QWidget *)in_r1);
  local_84 = iVar1;
  local_80 = iVar2;
  (**(code **)(*piVar3 + 0x74))(&local_8c,piVar3,0x14,aQStack_7c,&local_84);
  QWidget::minimumSizeHint();
  if (local_8c < local_84) {
    *in_r0 = local_84;
  }
  else {
    *in_r0 = local_8c;
  }
  if (local_88 < local_80) {
    in_r0[1] = local_80;
  }
  else {
    in_r0[1] = local_88;
  }
  QFontMetrics::~QFontMetrics(aQStack_90);
  FUN_418de8aa(aQStack_7c);
  return;
}
