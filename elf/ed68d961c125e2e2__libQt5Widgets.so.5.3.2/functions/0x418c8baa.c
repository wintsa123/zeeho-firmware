// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QCheckBox::sizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、QStyleOptionButton::QStyleOptionButton、initStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x418c8baa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::sizeHint() const */

undefined4 * QCheckBox::sizeHint(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int iVar2;
  QWidget *in_r1;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  QFontMetrics aQStack_9c [4];
  undefined1 auStack_98 [4];
  int local_94;
  int local_90;
  int local_8c;
  int iStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  QStyleOptionButton aQStack_6c [60];
  int local_30;
  int local_2c;

  iVar5 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar5 + 300) < 0) || (*(int *)(iVar5 + 0x130) < 0)) {
    QWidget::ensurePolished(in_r1);
    QFontMetrics::QFontMetrics(aQStack_9c,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    QStyleOptionButton::QStyleOptionButton(aQStack_6c);
    initStyleOption((QCheckBox *)in_r1,aQStack_6c);
    piVar1 = (int *)QWidget::style(in_r1);
    pcVar4 = *(code **)(*piVar1 + 0x44);
    local_84 = 0xffffffff;
    uStack_80 = 0xffffffff;
    local_8c = 0;
    iStack_88 = 0;
    QAbstractButton::text();
    (*pcVar4)((QApplication *)&local_7c,piVar1,aQStack_9c,&local_8c,0x800,0,auStack_98);
    local_94 = (local_74 - local_7c) + 1;
    local_90 = (local_70 - local_78) + 1;
    FUN_4186e0ca(auStack_98);
    iVar2 = QIcon::isNull();
    if ((iVar2 == 0) && (local_94 = local_94 + local_30 + 4, local_90 < local_2c)) {
      local_90 = local_2c;
    }
    piVar1 = (int *)QWidget::style(in_r1);
    (**(code **)(*piVar1 + 0x74))(&local_8c,piVar1,1,aQStack_6c,&local_94);
    QApplication::globalStrut((QApplication *)&local_7c);
    if (local_8c < local_7c) {
      *(int *)(iVar5 + 300) = local_7c;
    }
    else {
      *(int *)(iVar5 + 300) = local_8c;
    }
    if (iStack_88 < local_78) {
      *(int *)(iVar5 + 0x130) = local_78;
    }
    else {
      *(int *)(iVar5 + 0x130) = iStack_88;
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x130);
    *in_r0 = *(undefined4 *)(iVar5 + 300);
    in_r0[1] = uVar3;
    FUN_418a7e88(aQStack_6c);
    QFontMetrics::~QFontMetrics(aQStack_9c);
  }
  else {
    uVar3 = *(undefined4 *)(iVar5 + 0x130);
    *in_r0 = *(undefined4 *)(iVar5 + 300);
    in_r0[1] = uVar3;
  }
  return in_r0;
}
