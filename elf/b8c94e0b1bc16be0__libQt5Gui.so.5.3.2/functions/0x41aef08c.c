// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、FUN_41aeee10、qAddPostRoutine、QListData::append、FUN_41aef194，操作全局量 DAT_41bfa99c、LAB_41aeef90_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41aef08c
// 地址：0x41aef08c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aef08c(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *local_c;

  local_c = &DAT_41bfa99c;
  uVar3 = param_1;
  QMutex::lock();
  local_c = (undefined *)((uint)local_c | 1);
  piVar1 = (int *)FUN_41aeee10();
  if (*(int *)(*piVar1 + 0xc) == *(int *)(*piVar1 + 8)) {
    qAddPostRoutine((_func_void *)&LAB_41aeef90_1);
  }
  puVar2 = (undefined4 *)FUN_41aeee10();
  if (*(uint *)*puVar2 < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = param_1;
  }
  else {
    puVar2 = (undefined4 *)FUN_41aef194(puVar2,0x7fffffff,1,*(uint *)*puVar2,uVar3);
    *puVar2 = param_1;
  }
  FUN_41aeedfc(&local_c);
  return;
}
