// 功能：QSettings：设置 ArrayIndex。
// 名称：setArrayIndex
// 地址：0x4156d79e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setArrayIndex(int) */

void __thiscall QSettings::setArrayIndex(QSettings *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar3 + 0x54) + 4) != 0) {
    iVar1 = FUN_415703ee(iVar3 + 0x54);
    if (*(int *)(iVar1 + 4) != -1) {
      iVar1 = FUN_415703ee(iVar3 + 0x54);
      FUN_4156f168((QString *)local_2c,iVar1);
      iVar4 = *(int *)(local_2c[0] + 4);
      FUN_414d7bdc((QString *)local_2c);
      iVar2 = (param_1 & ~(param_1 >> 0x1f)) + 1;
      *(int *)(iVar1 + 4) = iVar2;
      if ((*(int *)(iVar1 + 8) != -1) && (*(int *)(iVar1 + 8) < iVar2)) {
        *(int *)(iVar1 + 8) = iVar2;
      }
      iVar2 = *(int *)(*(int *)(iVar3 + 0x58) + 4);
      FUN_4156f168((QString *)local_2c,iVar1);
      QString::replace((QString *)(iVar3 + 0x58),(iVar2 - iVar4) + -1,iVar4,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
      return;
    }
  }
  local_2c[0] = 1;
  local_2c[1] = 0xc6f;
  local_24 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsettings.cpp";
  local_20 = "void QSettings::setArrayIndex(int)";
  local_1c = "default";
  QMessageLogger::warning((char *)local_2c,"QSettings::setArrayIndex: Missing beginArray()");
  return;
}
