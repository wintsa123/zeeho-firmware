// 功能：实现 set：设置、写入或发送数据；调用 QThreadStorageData::set、FUN_414e1770、QMessageLogger::warning、FUN_414e1484、FUN_414e14e4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d438，根据条件分支处理。
// 名称：set
// 地址：0x414e1058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadStorageData::set(void*) */

int * __thiscall QThreadStorageData::set(QThreadStorageData *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_414e1770(1);
  if (iVar1 == 0) {
    local_2c = (undefined *)0x1;
    uStack_28 = 0x8d;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthreadstorage.cpp"
    ;
    local_20 = "void** QThreadStorageData::set(void*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,
               "QThreadStorage::set: QThreadStorage can only be used with threads started with QThread"
              );
    piVar2 = (int *)0x0;
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 0x2c) + 4) <= *(int *)this) {
      FUN_414e1484(iVar1 + 0x2c,*(int *)this + 1);
    }
    piVar2 = (int *)FUN_414e14e4(iVar1 + 0x2c,*(undefined4 *)this);
    if (*piVar2 != 0) {
      local_2c = &DAT_4178d438;
      QMutex::lock();
      local_2c = (undefined *)((uint)local_2c | 1);
      piVar3 = (int *)FUN_414e0e48();
      pcVar4 = (code *)0x0;
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        if (*(uint *)this < *(uint *)(iVar1 + 4)) {
          pcVar4 = *(code **)(iVar1 + *(uint *)this * 4 + *(int *)(iVar1 + 0xc));
        }
        else {
          pcVar4 = (code *)0x0;
        }
      }
      FUN_414e0e34(&local_2c);
      iVar1 = *piVar2;
      *piVar2 = 0;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar1);
      }
      FUN_414e0e34(&local_2c);
    }
    *piVar2 = (int)param_1;
  }
  return piVar2;
}
