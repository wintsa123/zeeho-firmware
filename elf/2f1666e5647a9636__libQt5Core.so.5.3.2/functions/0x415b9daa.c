// 功能：实现 registeredTimers：处理相关业务逻辑；调用 QTimerInfoList::registeredTimers、FUN_415ba270，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：registeredTimers
// 地址：0x415b9daa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::registeredTimers(QObject*) const */

QObject * QTimerInfoList::registeredTimers(QObject *param_1)

{
  int *in_r1;
  int in_r2;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_2c;
  int iStack_28;
  int local_24;

  iVar3 = 0;
  *(undefined1 **)param_1 = QListData::shared_null;
  while( true ) {
    iVar1 = *in_r1;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
    puVar2 = *(undefined4 **)(iVar1 + (*(int *)(iVar1 + 8) + iVar3) * 4 + 0x10);
    if (puVar2[5] == in_r2) {
      local_2c = *puVar2;
      iStack_28 = puVar2[1];
      local_24 = puVar2[2];
      if (local_24 == 2) {
        iStack_28 = iStack_28 * 1000;
      }
      FUN_415ba270(param_1,&local_2c);
    }
    iVar3 = iVar3 + 1;
  }
  return param_1;
}
