// 功能：MCUCOMModule：检查 time_is_same_day。
// 名称：check_time_is_same_day
// 地址：0x56d88
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::check_time_is_same_day() */

undefined1 __thiscall MCUCOMModule::check_time_is_same_day(MCUCOMModule *this)

{
  char cVar1;
  MCUCOMModule MVar2;
  QDebug *pQVar3;
  undefined1 uVar4;
  QDateTime aQStack_38 [4];
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  QDateTime::currentDateTime();
  QDateTime::date();
  cVar1 = QDate::year();
  this[0x25b] = (MCUCOMModule)(cVar1 + '0');
  QDateTime::date();
  MVar2 = (MCUCOMModule)QDate::month();
  this[0x25c] = MVar2;
  QDateTime::date();
  MVar2 = (MCUCOMModule)QDate::day();
  this[0x25d] = MVar2;
  if (this[600] != (MCUCOMModule)0x0) {
    uVar4 = 0;
    if (this[0x25b] == (MCUCOMModule)0x0) goto LAB_00056e50;
    if ((this[600] == this[0x25b]) && (*(short *)(this + 0x25c) == *(short *)(this + 0x259))) {
      local_30 = 1;
      uStack_2c = 0x1817;
      local_28 = "mcucommodule.cpp";
      local_24 = "bool MCUCOMModule::check_time_is_same_day()";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1817);
      QDebug::operator<<(pQVar3,"pre_date = current_date");
      uVar4 = 1;
      QDebug::~QDebug(aQStack_34);
      goto LAB_00056e50;
    }
  }
  uVar4 = 0;
LAB_00056e50:
  QDateTime::~QDateTime(aQStack_38);
  return uVar4;
}
