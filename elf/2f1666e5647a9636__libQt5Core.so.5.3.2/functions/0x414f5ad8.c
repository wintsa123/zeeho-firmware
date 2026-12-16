// 功能：QDateTimeParser：读取 Digit。
// 名称：getDigit
// 地址：0x414f5ad8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::getDigit(QDateTime const&, int) const */

uint __thiscall QDateTimeParser::getDigit(QDateTimeParser *this,QDateTime *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  if ((param_2 < 0) || (iVar2 = *(int *)(this + 0x14), *(int *)(iVar2 + 4) <= param_2)) {
    local_30 = 1;
    uStack_2c = 0x4e;
    local_28 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_24 = "int QDateTimeParser::getDigit(const QDateTime&, int) const";
    local_20 = "default";
    QDateTime::toString(auStack_38,param_1,0);
    FUN_414d7b6e(&local_34,auStack_38);
    QMessageLogger::warning
              ((char *)&local_30,"QDateTimeParser::getDigit() Internal error (%s %d)",
               local_34 + *(int *)(local_34 + 0xc),param_2);
  }
  else {
    iVar2 = *(int *)(iVar2 + param_2 * 0x10 + *(int *)(iVar2 + 0xc));
    if (iVar2 == 0x20) {
LAB_414f5bd6:
      local_30 = QDateTime::time();
      uVar1 = QTime::hour((QTime *)&local_30);
      return uVar1;
    }
    if (iVar2 < 0x21) {
      if (iVar2 < 9) {
        switch(iVar2) {
        case 1:
          local_30 = QDateTime::time();
          iVar2 = QTime::hour((QTime *)&local_30);
          return (uint)(0xb < iVar2);
        case 2:
          local_30 = QDateTime::time();
          uVar1 = QTime::msec((QTime *)&local_30);
          return uVar1;
        case 4:
          local_30 = QDateTime::time();
          uVar1 = QTime::second((QTime *)&local_30);
          return uVar1;
        case 8:
          local_30 = QDateTime::time();
          uVar1 = QTime::minute((QTime *)&local_30);
          return uVar1;
        }
      }
      else if (iVar2 == 0x10) goto LAB_414f5bd6;
    }
    else {
      if (iVar2 == 0x400) {
LAB_414f5bb2:
        QDateTime::date();
        uVar1 = QDate::year();
        return uVar1;
      }
      if (iVar2 < 0x401) {
        if (iVar2 == 0x100) {
LAB_414f5c12:
          QDateTime::date();
          uVar1 = QDate::day();
          return uVar1;
        }
        if (iVar2 == 0x200) {
          QDateTime::date();
          uVar1 = QDate::month();
          return uVar1;
        }
      }
      else {
        if ((iVar2 == 0x1000) || (iVar2 == 0x20000)) goto LAB_414f5c12;
        if (iVar2 == 0x800) goto LAB_414f5bb2;
      }
    }
    local_30 = 1;
    uStack_2c = 0x67;
    local_28 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_24 = "int QDateTimeParser::getDigit(const QDateTime&, int) const";
    local_20 = "default";
    QDateTime::toString(auStack_38,param_1,0);
    FUN_414d7b6e(&local_34,auStack_38);
    QMessageLogger::warning
              ((char *)&local_30,"QDateTimeParser::getDigit() Internal error 2 (%s %d)",
               local_34 + *(int *)(local_34 + 0xc),param_2);
  }
  FUN_414d7bbc(&local_34);
  FUN_414d7bdc(auStack_38);
  return 0xffffffff;
}
