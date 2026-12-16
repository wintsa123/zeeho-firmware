// 功能：实现 endGroup：处理相关业务逻辑；调用 QSettings::endGroup、QMessageLogger::warning、beginGroup、FUN_4157040e、FUN_4156f168，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：endGroup
// 地址：0x4156d860
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::endGroup() */

void __thiscall QSettings::endGroup(QSettings *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [4];
  int local_34;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x54) + 4) == 0) {
    local_2c[0] = 1;
    local_2c[1] = 0xbf5;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsettings.cpp";
    local_20 = "void QSettings::endGroup()";
    local_1c = "default";
    QMessageLogger::warning((char *)local_2c,"QSettings::endGroup: No matching beginGroup()");
  }
  else {
    FUN_4157040e(auStack_38,iVar1 + 0x54);
    FUN_4156f168(local_2c,auStack_38);
    iVar2 = *(int *)(local_2c[0] + 4);
    FUN_414d7bdc(local_2c);
    if (0 < iVar2) {
      QString::truncate((QString *)(iVar1 + 0x58),*(int *)(*(int *)(iVar1 + 0x58) + 4) - (iVar2 + 1)
                       );
    }
    if (local_34 != -1) {
      local_2c[0] = 1;
      local_2c[1] = 0xbff;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsettings.cpp";
      local_20 = "void QSettings::endGroup()";
      local_1c = "default";
      QMessageLogger::warning((char *)local_2c,"QSettings::endGroup: Expected endArray() instead");
    }
    FUN_414d7bdc(auStack_38);
  }
  return;
}
