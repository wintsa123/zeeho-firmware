// 功能：QTextStream：读取 Line。
// 名称：readLine
// 地址：0x4155db98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::readLine(long long) */

undefined4 * QTextStream::readLine(longlong param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  QChar *local_34;
  int iStack_30;
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar2 = (undefined4 *)param_1;
  piVar4 = *(int **)((int)((ulonglong)param_1 >> 0x20) + 4);
  if ((piVar4[4] == 0) && (*piVar4 == 0)) {
    local_2c = (undefined *)0x1;
    uStack_28 = 0x628;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QString QTextStream::readLine(qint64)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QTextStream: No device");
  }
  else {
    iVar3 = FUN_4155d9ac(piVar4,&local_34,&iStack_30);
    if (iVar3 != 0) {
      QString::QString((QString *)&local_2c,local_34,iStack_30);
      FUN_4155fb94(piVar4);
      puVar1 = local_2c;
      local_2c = QArrayData::shared_null;
      *puVar2 = puVar1;
      FUN_414d7bdc((QString *)&local_2c);
      return puVar2;
    }
  }
  *puVar2 = QArrayData::shared_null;
  return puVar2;
}
