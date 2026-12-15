// 功能：实现 fromString：处理相关业务逻辑；调用 QTime::fromString、FUN_414f5668、QDateTimeParser::parseFormat、QDateTimeParser::fromString、FUN_414f5738，根据条件分支处理，返回处理结果。
// 名称：fromString
// 地址：0x414f407a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::fromString(QString const&, QString const&) */

undefined4 QTime::fromString(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_88;
  QDateTimeParser aQStack_84 [116];

  local_88 = 0xffffffff;
  FUN_414f5668(aQStack_84,0xf,0);
  iVar2 = QDateTimeParser::parseFormat(aQStack_84,param_2);
  if (iVar2 != 0) {
    QDateTimeParser::fromString(aQStack_84,param_1,(QDate *)0x0,(QTime *)&local_88);
  }
  uVar1 = local_88;
  FUN_414f5738(aQStack_84);
  return uVar1;
}
