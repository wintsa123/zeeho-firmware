// 功能：实现 get：查询、读取或获取所需数据；调用 QThreadStorageData::get、FUN_414e1770、QMessageLogger::warning、FUN_414e1484、FUN_414e14e4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：get
// 地址：0x414e0fe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadStorageData::get() const */

int * __thiscall QThreadStorageData::get(QThreadStorageData *this)

{
  int iVar1;
  int *piVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = FUN_414e1770(1);
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'y';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthreadstorage.cpp"
    ;
    local_18 = "void** QThreadStorageData::get() const";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,
               "QThreadStorage::get: QThreadStorage can only be used with threads started with QThread"
              );
    piVar2 = (int *)0x0;
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 0x2c) + 4) <= *(int *)this) {
      FUN_414e1484(iVar1 + 0x2c,*(int *)this + 1);
    }
    piVar2 = (int *)FUN_414e14e4(iVar1 + 0x2c,*(undefined4 *)this);
    if (*piVar2 == 0) {
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}
