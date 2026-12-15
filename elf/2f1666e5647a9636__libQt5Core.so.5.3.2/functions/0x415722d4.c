// 功能：QFileSystemWatcher：移除 Paths。
// 名称：removePaths
// 地址：0x415722d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::removePaths(QStringList const&) */

QStringList * QFileSystemWatcher::removePaths(QStringList *param_1)

{
  int in_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_44;
  int *local_40;
  int *local_3c;
  int *piStack_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar3 = *(int *)(in_r1 + 4);
  FUN_414e5ca0(&local_44);
  FUN_415729f4(&local_40,&local_44);
  while( true ) {
    if (local_3c == (int *)(*local_40 + 0x10 + *(int *)(*local_40 + 0xc) * 4)) break;
    piVar1 = local_3c + 1;
    piStack_38 = local_3c;
    iVar2 = *local_3c;
    local_3c = piVar1;
    if (*(int *)(iVar2 + 4) == 0) {
      FUN_41572992(&local_40);
    }
  }
  if (*(int *)(local_44 + 0xc) == *(int *)(local_44 + 8)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '}';
    local_34[5] = '\x01';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
    ;
    local_28 = "QStringList QFileSystemWatcher::removePaths(const QStringList&)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QFileSystemWatcher::removePaths: list is empty");
    *(undefined1 **)param_1 = QListData::shared_null;
  }
  else {
    piVar1 = *(int **)(iVar3 + 0x40);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(local_34,piVar1,&local_44,iVar3 + 0x48,iVar3 + 0x4c);
      FUN_41552960(&local_44,local_34);
      FUN_414dac86(local_34);
    }
    piVar1 = *(int **)(iVar3 + 0x44);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(local_34,piVar1,&local_44,iVar3 + 0x48,iVar3 + 0x4c);
      FUN_41552960(&local_44,local_34);
      FUN_414dac86(local_34);
    }
    FUN_414e5ca0(param_1,&local_44);
  }
  FUN_41572874(&local_40);
  FUN_414dac86(&local_44);
  return param_1;
}
