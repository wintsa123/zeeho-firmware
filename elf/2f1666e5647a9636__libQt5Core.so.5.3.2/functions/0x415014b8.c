// 功能：实现 toTime：处理相关业务逻辑；调用 QLocale::toTime、FUN_414f5668、QDateTimeParser::parseFormat、QDateTimeParser::fromString、FUN_414f5738，根据条件分支处理，返回处理结果。
// 名称：toTime
// 地址：0x415014b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toTime(QString const&, QString const&) const */

undefined4 __thiscall QLocale::toTime(QLocale *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_90;
  QDateTimeParser aQStack_8c [96];
  QLocale aQStack_2c [24];

  local_90 = 0xffffffff;
  FUN_414f5668(aQStack_8c,0xf,0);
  operator=(aQStack_2c,this);
  iVar2 = QDateTimeParser::parseFormat(aQStack_8c,param_2);
  if (iVar2 != 0) {
    QDateTimeParser::fromString(aQStack_8c,param_1,(QDate *)0x0,(QTime *)&local_90);
  }
  uVar1 = local_90;
  FUN_414f5738(aQStack_8c);
  return uVar1;
}
