// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ab60、FUN_0002fb48、FUN_000269c8、FUN_0002fae8、FUN_0001fb58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000213a8
// 地址：0x213a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000213a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_0002ab60(param_2);
  iVar2 = FUN_0002fb48(param_1 + 0x1c);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar2 + 8);
    iVar3 = FUN_000269c8(iVar5);
    if (iVar1 == iVar3) break;
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == *(int *)(param_1 + 0x1c)) {
      return 0;
    }
  }
  FUN_0002fae8(param_1 + 0x1c,iVar2);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0001fb58(param_1,param_2,iVar5);
  FUN_00026440(iVar5);
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar4 = FUN_0001fb84(param_1);
  FUN_000210c0(param_1,uVar4);
  FUN_0002b068(param_2);
  return 1;
}
