// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QDateTimeEdit::sizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、FUN_418d2db2、FUN_4186e0ca，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418d170c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::sizeHint() const */

int * QDateTimeEdit::sizeHint(void)

{
  undefined4 *puVar1;
  int *in_r0;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  QWidget *in_r1;
  int iVar5;
  int *piVar6;
  QFontMetrics aQStack_8c [4];
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  int local_70;
  int *local_6c;
  int *local_68;

  piVar6 = *(int **)(in_r1 + 4);
  if ((piVar6[0x61] < 1) || (piVar6[0x62] < 1)) {
    QWidget::ensurePolished(in_r1);
    QFontMetrics::QFontMetrics(aQStack_8c,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    (**(code **)(*(int *)piVar6[0x40] + 0x38))((QStyleOptionSpinBox *)&local_6c);
    piVar4 = local_68;
    local_88 = &QArrayData::shared_null;
    (**(code **)(*piVar6 + 0x28))(&local_7c,piVar6,piVar6 + 0x48);
    local_84._0_1_ = 0x20;
    local_6c = &local_7c;
    local_68 = &local_84;
    FUN_418d2db2((QApplication *)&local_74,(QStyleOptionSpinBox *)&local_6c);
    puVar1 = local_74;
    local_74 = local_88;
    local_88 = puVar1;
    FUN_4186e0ca((QApplication *)&local_74);
    FUN_4186e0ca(&local_7c);
    uVar2 = QFontMetrics::width((QString *)aQStack_8c,(int)&local_88);
    (**(code **)(*piVar6 + 0x28))(&local_7c,piVar6,piVar6 + 0x4c);
    local_84 = CONCAT31(local_84._1_3_,0x20);
    local_6c = &local_7c;
    local_68 = &local_84;
    FUN_418d2db2((QApplication *)&local_74,(QStyleOptionSpinBox *)&local_6c);
    puVar1 = local_74;
    local_74 = local_88;
    local_88 = puVar1;
    FUN_4186e0ca((QApplication *)&local_74);
    FUN_4186e0ca(&local_7c);
    uVar3 = QFontMetrics::width((QString *)aQStack_8c,(int)&local_88);
    if ((int)uVar2 < (int)uVar3) {
      uVar2 = uVar3;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (*(int *)(piVar6[0x43] + 4) != 0) {
      QString::operator=((QString *)&local_88,(QString *)(piVar6 + 0x43));
      uVar3 = QFontMetrics::width((QString *)aQStack_8c,(int)&local_88);
      if ((int)uVar2 < (int)uVar3) {
        uVar2 = uVar3;
      }
    }
    local_84 = uVar2 + 2;
    local_80 = piVar4;
    QStyleOptionSpinBox::QStyleOptionSpinBox((QStyleOptionSpinBox *)&local_6c);
    initStyleOption((QDateTimeEdit *)in_r1,(QStyleOptionSpinBox *)&local_6c);
    piVar4 = (int *)QWidget::style(in_r1);
    (**(code **)(*piVar4 + 0x74))(&local_7c,piVar4,0xf,(QStyleOptionSpinBox *)&local_6c,&local_84);
    QApplication::globalStrut((QApplication *)&local_74);
    if (local_78 < local_70) {
      piVar6[0x62] = local_70;
    }
    else {
      piVar6[0x62] = local_78;
    }
    if (local_7c < (int)local_74) {
      piVar6[0x61] = (int)local_74;
    }
    else {
      piVar6[0x61] = local_7c;
    }
    QStyleOption::~QStyleOption((QStyleOption *)&local_6c);
    piVar6[99] = piVar6[0x61];
    piVar6[100] = piVar6[0x62];
    FUN_4186e0ca(&local_88);
    QFontMetrics::~QFontMetrics(aQStack_8c);
  }
  iVar5 = piVar6[0x62];
  *in_r0 = piVar6[0x61];
  in_r0[1] = iVar5;
  return in_r0;
}
