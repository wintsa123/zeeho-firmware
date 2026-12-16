// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024be8、FUN_00022f08、QReadWriteLock::lockForRead、QtPrivate::QStringList_contains、FUN_0002ab2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025100
// 地址：0x25100
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00025100(int param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  QString *local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if ((*(int *)(*(int *)param_2 + 4) == 0) ||
     (iVar1 = operator==(param_2,(QString *)(param_1 + 0x14)), iVar1 == 0)) {
    FUN_00024be8((QString *)&local_20);
    iVar1 = operator==(param_2,(QString *)&local_20);
    FUN_00022f08((QString *)&local_20);
    if (iVar1 == 0) {
      local_1c = (QString *)0x14;
      local_20 = param_1;
      QReadWriteLock::lockForRead();
      iVar1 = QtPrivate::QStringList_contains(param_1 + 0x54,param_2,1);
      FUN_0002ab2c((QString *)&local_20);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
