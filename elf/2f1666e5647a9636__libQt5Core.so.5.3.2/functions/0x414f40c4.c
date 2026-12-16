// 功能：实现 fromString：处理相关业务逻辑；调用 QDateTime::fromString、FUN_414f5668、QDateTimeParser::parseFormat、QDateTimeParser::fromString、QTime::QTime，操作全局量 LAB_414f4112，根据条件分支处理，返回处理结果。
// 名称：fromString
// 地址：0x414f40c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromString(QString const&, QString const&) */

QDateTime * __thiscall QDateTime::fromString(QDateTime *this,QString *param_1,QString *param_2)

{
  int iVar1;
  QDate *pQVar2;
  QTime *this_00;
  undefined4 local_b0;
  QTime aQStack_ac [4];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  QDateTimeParser aQStack_94 [116];

  local_b0 = 0xffffffff;
  local_a8 = 0;
  uStack_a4 = 0x80000000;
  FUN_414f5668(aQStack_94,0x10,0);
  iVar1 = QDateTimeParser::parseFormat(aQStack_94,param_2);
  if (iVar1 != 0) {
    this_00 = (QTime *)&local_b0;
    pQVar2 = (QDate *)&local_a8;
    iVar1 = QDateTimeParser::fromString(aQStack_94,param_1,pQVar2,this_00);
    if (iVar1 != 0) goto LAB_414f4112;
  }
  this_00 = aQStack_ac;
  local_a0 = 0;
  uStack_9c = 0x80000000;
  QTime::QTime(this_00,-1,-1,-1,0);
  pQVar2 = (QDate *)&local_a0;
LAB_414f4112:
  QDateTime(this,pQVar2,this_00,0);
  FUN_414f5738(aQStack_94);
  return this;
}
