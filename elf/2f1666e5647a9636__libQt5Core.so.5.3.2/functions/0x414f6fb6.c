// 功能：实现 skipToNextSection：处理相关业务逻辑；调用 QDateTimeParser::skipToNextSection、sectionNode、QDateTime::QDateTime、absoluteMin、setDigit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：skipToNextSection
// 地址：0x414f6fb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::skipToNextSection(int, QDateTime const&, QString const&) const */

byte __thiscall
QDateTimeParser::skipToNextSection
          (QDateTimeParser *this,int param_1,QDateTime *param_2,QString *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QDateTime aQStack_34 [4];
  QDateTime aQStack_30 [4];
  QDateTime aQStack_2c [8];

  iVar2 = sectionNode(this,param_1);
  (**(code **)(*(int *)this + 0xc))(aQStack_34,this);
  (**(code **)(*(int *)this + 8))(aQStack_30,this);
  QDateTime::QDateTime(aQStack_2c,param_2);
  iVar3 = absoluteMin(this,param_1);
  setDigit(this,aQStack_2c,param_1,iVar3);
  iVar4 = QDateTime::operator<(aQStack_2c,aQStack_30);
  if (iVar4 != 0) {
    iVar3 = getDigit(this,aQStack_30,param_1);
  }
  iVar4 = absoluteMax(this,param_1,param_2);
  setDigit(this,aQStack_2c,param_1,iVar4);
  iVar5 = QDateTime::operator<(aQStack_34,aQStack_2c);
  if (iVar5 != 0) {
    iVar4 = getDigit(this,aQStack_34,param_1);
  }
  iVar5 = (**(code **)(*(int *)this + 0x10))(this);
  iVar5 = iVar5 - *(int *)(iVar2 + 4);
  if (iVar5 < 0) {
    iVar5 = -1;
  }
  else if (*(int *)(*(int *)param_3 + 4) <= iVar5) {
    iVar5 = -1;
  }
  bVar1 = potentialValue(this,param_3,iVar3,iVar4,param_1,param_2,iVar5);
  QDateTime::~QDateTime(aQStack_2c);
  QDateTime::~QDateTime(aQStack_30);
  QDateTime::~QDateTime(aQStack_34);
  return bVar1 ^ 1;
}
