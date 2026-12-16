// 功能：QFileSystemWatcher：移除 Path。
// 名称：removePath
// 地址：0x41572404
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::removePath(QString const&) */

bool __thiscall QFileSystemWatcher::removePath(QFileSystemWatcher *this,QString *param_1)

{
  bool bVar1;
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    bVar1 = true;
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\\';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
    ;
    local_18 = "bool QFileSystemWatcher::removePath(const QString&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QFileSystemWatcher::removePath: path is empty");
  }
  else {
    FUN_415728a8(local_24);
    removePaths((QStringList *)&local_28);
    FUN_414dac86(local_24);
    bVar1 = *(int *)(local_28 + 0xc) == *(int *)(local_28 + 8);
    FUN_414dac86(&local_28);
  }
  return bVar1;
}
