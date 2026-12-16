// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c1466、QDateTimeParser::sectionNode、FUN_418d0d2c、FUN_4186e0ca、QDateTimeParser::sectionSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d0e32
// 地址：0x418d0e32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0e32(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QLineEdit *this;
  SectionNode *pSVar5;
  undefined4 uStack_24;
  int iStack_20;

  uStack_24 = param_2;
  iStack_20 = param_3;
  iVar1 = FUN_418c1466();
  if (iVar1 == 0) {
    pSVar5 = (SectionNode *)(param_1 + 0x70);
    piVar2 = (int *)QDateTimeParser::sectionNode((int)pSVar5);
    iVar1 = *piVar2;
    if (((iVar1 != 0) && (iVar1 != 0x14000)) && (iVar1 != 0x12000)) {
      (**(code **)(*param_1 + 0x40))(&uStack_24,param_1);
      FUN_418d0d2c(param_1,param_1 + 0x44,&uStack_24);
      FUN_4186e0ca(&uStack_24);
      iVar1 = QDateTimeParser::sectionSize((int)pSVar5);
      this = (QLineEdit *)param_1[0x40];
      if (param_3 == 0) {
        iVar3 = QDateTimeParser::sectionPos(pSVar5);
        iVar4 = -iVar1;
        iVar3 = iVar1 + iVar3;
      }
      else {
        iVar3 = QDateTimeParser::sectionPos(pSVar5);
        iVar4 = iVar1;
      }
      QLineEdit::setSelection(this,iVar3,iVar4);
    }
  }
  else {
    QLineEdit::selectAll((QLineEdit *)param_1[0x40]);
  }
  return;
}
