// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、strlen、QString::fromLatin1_helper、FUN_4155fc00，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155f010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,char *param_1)

{
  size_t sVar1;
  int *piVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar2 = *(int **)(this + 4);
  if ((piVar2[4] == 0) && (*piVar2 == 0)) {
    local_2c = 1;
    uStack_28 = 0x9b5;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QTextStream& QTextStream::operator<<(const char*)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QTextStream: No device");
  }
  else {
    if (param_1 == (char *)0x0) {
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(param_1);
    }
    local_2c = QString::fromLatin1_helper(param_1,sVar1);
    FUN_4155fc00(piVar2,&local_2c,0);
    FUN_414d7bdc(&local_2c);
  }
  return this;
}
