// 功能：析构 QThreadStorageData 对象。
// 名称：~QThreadStorageData
// 地址：0x414e0f9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadStorageData::~QThreadStorageData() */

QThreadStorageData * __thiscall QThreadStorageData::~QThreadStorageData(QThreadStorageData *this)

{
  int iVar1;
  int *piVar2;
  undefined *local_14;

  local_14 = &DAT_4178d438;
  QMutex::lock();
  local_14 = (undefined *)((uint)local_14 | 1);
  iVar1 = FUN_414e0e48();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_414e0e48();
    iVar1 = *(int *)this;
    FUN_414e1348();
    *(undefined4 *)(*piVar2 + iVar1 * 4 + *(int *)(*piVar2 + 0xc)) = 0;
  }
  FUN_414e0e34(&local_14);
  return this;
}
