// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QToolButton::sizeHint、QWidget::ensurePolished、QStyleOptionToolButton::QStyleOptionToolButton、initStyleOption、QFontMetrics::QFontMetrics，操作全局量 LAB_41904500，根据条件分支处理，读写参数对象字段。
// 名称：sizeHint
// 地址：0x41904448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::sizeHint() const */

void QToolButton::sizeHint(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *piVar2;
  QWidget *in_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QFontMetrics aQStack_b0 [4];
  int local_ac;
  int local_a8;
  int local_a4;
  int iStack_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  QStyleOptionToolButton aQStack_8c [16];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_4c;
  int iStack_48;
  int local_3c;

  iVar6 = *(int *)(in_r1 + 4);
  if ((-1 < *(int *)(iVar6 + 300)) && (-1 < *(int *)(iVar6 + 0x130))) {
    uVar3 = *(undefined4 *)(iVar6 + 0x130);
    *in_r0 = *(undefined4 *)(iVar6 + 300);
    in_r0[1] = uVar3;
    return;
  }
  QWidget::ensurePolished(in_r1);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_8c);
  initStyleOption((QToolButton *)in_r1,aQStack_8c);
  QFontMetrics::QFontMetrics(aQStack_b0,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  if (local_3c == 1) {
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = local_4c;
    iVar5 = iStack_48;
    if (local_3c == 0) goto LAB_41904500;
  }
  QAbstractButton::text();
  QFontMetrics::size((int)&local_ac,(QString *)aQStack_b0,0x800,&local_94);
  FUN_4186e0ca(&local_94);
  iVar1 = QFontMetrics::width(aQStack_b0,0x20);
  local_ac = local_ac + iVar1 * 2;
  if (local_3c == 3) {
    iVar5 = iVar5 + local_a8 + 4;
    if (iVar4 < local_ac) {
      iVar4 = local_ac;
    }
  }
  else if (local_3c == 2) {
    iVar4 = iVar4 + local_ac + 4;
    if (iVar5 < local_a8) {
      iVar5 = local_a8;
    }
  }
  else {
    iVar4 = local_ac;
    iVar5 = local_a8;
  }
LAB_41904500:
  local_74 = local_7c + iVar4 + -1;
  local_70 = local_78 + iVar5 + -1;
  if (*(int *)(iVar6 + 0x160) == 1) {
    piVar2 = (int *)QWidget::style(in_r1);
    iVar1 = (**(code **)(*piVar2 + 0x70))(piVar2,2,aQStack_8c);
    iVar4 = iVar4 + iVar1;
  }
  piVar2 = (int *)QWidget::style(in_r1);
  local_a4 = iVar4;
  iStack_a0 = iVar5;
  (**(code **)(*piVar2 + 0x74))(&local_9c,piVar2,3,aQStack_8c,&local_a4);
  QApplication::globalStrut((QApplication *)&local_94);
  if (local_9c < local_94) {
    *(int *)(iVar6 + 300) = local_94;
  }
  else {
    *(int *)(iVar6 + 300) = local_9c;
  }
  if (local_98 < local_90) {
    *(int *)(iVar6 + 0x130) = local_90;
  }
  else {
    *(int *)(iVar6 + 0x130) = local_98;
  }
  uVar3 = *(undefined4 *)(iVar6 + 0x130);
  *in_r0 = *(undefined4 *)(iVar6 + 300);
  in_r0[1] = uVar3;
  QFontMetrics::~QFontMetrics(aQStack_b0);
  FUN_418a7ec0(aQStack_8c);
  return;
}
