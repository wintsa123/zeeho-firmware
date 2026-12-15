// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、QString::clear、FUN_4155d9ac、FUN_4155fb94，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x4155dc34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(QString&) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  QChar *local_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar3 = *(int **)(this + 4);
  if ((piVar3[4] == 0) && (*piVar3 == 0)) {
    local_2c = 1;
    uStack_28 = 0x837;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QTextStream& QTextStream::operator>>(QString&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QTextStream: No device");
  }
  else {
    QString::clear();
    FUN_4155d9ac(piVar3,0,0,0,1);
    FUN_4155fb94(piVar3);
    iVar1 = FUN_4155d9ac(piVar3,&local_34,&iStack_30,0,0);
    if (iVar1 == 0) {
      setStatus(this,1);
    }
    else {
      QString::QString((QString *)&local_2c,local_34,iStack_30);
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_2c;
      local_2c = uVar2;
      FUN_414d7bdc((QString *)&local_2c);
      FUN_4155fb94(piVar3);
    }
  }
  return this;
}
