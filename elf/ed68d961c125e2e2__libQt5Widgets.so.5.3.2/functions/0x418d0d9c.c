// 功能：QDateTimeEdit：设置 CurrentSection。
// 名称：setCurrentSection
// 地址：0x418d0d9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setCurrentSection(QDateTimeEdit::Section) */

void QDateTimeEdit::setCurrentSection(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  QLineEdit *this;
  int iVar4;
  uint uStack_24;
  undefined4 uStack_20;

  if ((param_2 == 0) || (piVar3 = *(int **)(param_1 + 4), (param_2 & piVar3[0x8d]) == 0)) {
    return;
  }
  uStack_24 = param_2;
  uStack_20 = param_3;
  (**(code **)(*piVar3 + 0x40))(&uStack_24,piVar3,param_3,*(code **)(*piVar3 + 0x40),param_1);
  FUN_418d0d2c(piVar3,piVar3 + 0x44,&uStack_24);
  FUN_4186e0ca(&uStack_24);
  iVar2 = piVar3[0x71];
  iVar4 = *(int *)(piVar3[0x75] + 4);
  while (iVar2 = iVar2 + 1, iVar2 < iVar4) {
    QDateTimeParser::sectionType((int)(piVar3 + 0x70));
    uVar1 = FUN_418cf63a();
    if (param_2 == uVar1) goto LAB_418d0e14;
  }
  iVar2 = 0;
  while( true ) {
    if (iVar4 <= iVar2) {
      return;
    }
    QDateTimeParser::sectionType((int)(piVar3 + 0x70));
    uVar1 = FUN_418cf63a();
    if (uVar1 == param_2) break;
    iVar2 = iVar2 + 1;
  }
LAB_418d0e14:
  this = (QLineEdit *)piVar3[0x40];
  iVar2 = QDateTimeParser::sectionPos((int)(piVar3 + 0x70));
  QLineEdit::setCursorPosition(this,iVar2);
  return;
}
