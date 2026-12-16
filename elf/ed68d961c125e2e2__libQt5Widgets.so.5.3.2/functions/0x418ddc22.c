// 功能：QGroupBox：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418ddc22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::initStyleOption(QStyleOptionGroupBox*) const */

void __thiscall QGroupBox::initStyleOption(QGroupBox *this,QStyleOptionGroupBox *param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  QColor aQStack_28 [20];

  if (param_1 != (QStyleOptionGroupBox *)0x0) {
    iVar9 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    QString::operator=((QString *)(param_1 + 0x3c),(QString *)(iVar9 + 0x100));
    *(undefined4 *)(param_1 + 0x54) = 1;
    *(undefined4 *)(param_1 + 0x58) = 0;
    cVar1 = *(char *)(iVar9 + 0x10b);
    uVar6 = *(uint *)(iVar9 + 0x110);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar9 + 0x104);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | uVar6;
    *(undefined4 *)(param_1 + 0x30) = 8;
    if (cVar1 == '\0') {
      uVar7 = *(uint *)(param_1 + 8) & 0xffffdfff;
    }
    else {
      uVar7 = *(uint *)(param_1 + 8) | 0x2000;
    }
    cVar2 = *(char *)(iVar9 + 0x108);
    *(uint *)(param_1 + 8) = uVar7;
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 1;
    }
    if (*(char *)(iVar9 + 0x109) != '\0') {
      *(undefined4 *)(param_1 + 0x30) = 9;
      if (*(char *)(iVar9 + 0x10a) == '\0') {
        uVar8 = 8;
      }
      else {
        uVar8 = 0x20;
      }
      *(uint *)(param_1 + 8) = uVar8 | uVar7;
      if ((uVar6 - 1 < 2) && ((cVar1 != '\0' || (*(char *)(iVar9 + 0x10c) != '\0')))) {
        *(uint *)(param_1 + 8) = uVar8 | uVar7 | 4;
      }
    }
    bVar3 = QWidget::isEnabled();
    iVar4 = QPalette::isBrushSet(param_1 + 0x24,bVar3 ^ 1,0);
    if (iVar4 == 0) {
      piVar5 = (int *)QWidget::style((QWidget *)this);
      uVar6 = (**(code **)(*piVar5 + 0x78))(piVar5,0x20,param_1,this,0);
      QColor::QColor(aQStack_28,uVar6);
      QColor::operator=((QColor *)(param_1 + 0x44),aQStack_28);
    }
    if (*(int *)(*(int *)(iVar9 + 0x100) + 4) != 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
    }
  }
  return;
}
