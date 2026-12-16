// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QAbstractSpinBox::sizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、QString::QString、FUN_418a7754，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418c1e50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::sizeHint() const */

int * QAbstractSpinBox::sizeHint(void)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int *in_r0;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  QWidget *in_r1;
  int iVar6;
  int *piVar7;
  QFontMetrics aQStack_90 [4];
  undefined4 *local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  int local_70;
  int *local_6c;
  QString *local_68;

  piVar7 = *(int **)(in_r1 + 4);
  if ((piVar7[0x61] < 1) || (piVar7[0x62] < 1)) {
    QWidget::ensurePolished(in_r1);
    QFontMetrics::QFontMetrics(aQStack_90,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    (**(code **)(*(int *)piVar7[0x40] + 0x38))((QStyleOptionSpinBox *)&local_6c);
    pQVar2 = local_68;
    local_8c = &QArrayData::shared_null;
    QString::QString((QString *)&local_88,
                     *(int *)(piVar7[0x41] + 4) + *(int *)(piVar7[0x42] + 4) + 1,0);
    local_6c = (int *)(local_88 + *(int *)(local_88 + 0xc));
    FUN_418a7754(piVar7 + 0x41,(QStyleOptionSpinBox *)&local_6c);
    FUN_418a7754(piVar7 + 0x42,(QStyleOptionSpinBox *)&local_6c);
    *(undefined2 *)local_6c = 0x20;
    (**(code **)(*piVar7 + 0x28))(&local_7c,piVar7,piVar7 + 0x48);
    local_6c = &local_7c;
    local_68 = (QString *)&local_88;
    FUN_418c37f6((QApplication *)&local_74,(QStyleOptionSpinBox *)&local_6c);
    puVar1 = local_74;
    local_74 = local_8c;
    local_8c = puVar1;
    FUN_4186e0ca((QApplication *)&local_74);
    FUN_4186e0ca(&local_7c);
    uVar3 = QFontMetrics::width((QString *)aQStack_90,(int)&local_8c);
    (**(code **)(*piVar7 + 0x28))(&local_7c,piVar7,piVar7 + 0x4c);
    local_6c = &local_7c;
    local_68 = (QString *)&local_88;
    FUN_418c37f6((QApplication *)&local_74,(QStyleOptionSpinBox *)&local_6c);
    puVar1 = local_74;
    local_74 = local_8c;
    local_8c = puVar1;
    FUN_4186e0ca((QApplication *)&local_74);
    FUN_4186e0ca(&local_7c);
    uVar4 = QFontMetrics::width((QString *)aQStack_90,(int)&local_8c);
    if ((int)uVar3 < (int)uVar4) {
      uVar3 = uVar4;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (*(int *)(piVar7[0x43] + 4) != 0) {
      QString::operator=((QString *)&local_8c,(QString *)(piVar7 + 0x43));
      uVar4 = QFontMetrics::width((QString *)aQStack_90,(int)&local_8c);
      if ((int)uVar3 < (int)uVar4) {
        uVar3 = uVar4;
      }
    }
    QStyleOptionSpinBox::QStyleOptionSpinBox((QStyleOptionSpinBox *)&local_6c);
    initStyleOption((QStyleOptionSpinBox *)in_r1);
    local_80 = pQVar2;
    local_84 = uVar3 + 2;
    piVar5 = (int *)QWidget::style(in_r1);
    (**(code **)(*piVar5 + 0x74))(&local_7c,piVar5,0xf,(QStyleOptionSpinBox *)&local_6c,&local_84);
    QApplication::globalStrut((QApplication *)&local_74);
    if (local_78 < local_70) {
      piVar7[0x62] = local_70;
    }
    else {
      piVar7[0x62] = local_78;
    }
    if (local_7c < (int)local_74) {
      piVar7[0x61] = (int)local_74;
    }
    else {
      piVar7[0x61] = local_7c;
    }
    QStyleOption::~QStyleOption((QStyleOption *)&local_6c);
    FUN_4186e0ca((QString *)&local_88);
    FUN_4186e0ca(&local_8c);
    QFontMetrics::~QFontMetrics(aQStack_90);
  }
  iVar6 = piVar7[0x62];
  *in_r0 = piVar7[0x61];
  in_r0[1] = iVar6;
  return in_r0;
}
