// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d650、FUN_00024064、FUN_0001cfe0、FUN_00032260、FUN_00046c68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046fa0
// 地址：0x46fa0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00046fa0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_1a4;
  undefined1 auStack_1a0 [388];

  local_1a4 = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0001d650(*(undefined4 *)(param_1 + 0x48),auStack_1a0,0x180,&local_1a4);
    if (iVar1 == 0) {
      return 7;
    }
    FUN_00024064(*(int *)(param_1 + 0x48) + 4,*(int *)(param_1 + 0x48) + 0xc,param_3,param_2,iVar1);
    if (*(short *)(iVar1 + 8) == 0) {
      FUN_0001cfe0(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc),local_1a4);
      uVar2 = FUN_00032260(0xe68d);
      return uVar2;
    }
  }
  uVar2 = FUN_00046c68(param_1,iVar1,param_3,param_4,param_5,param_6);
  if (local_1a4 != 0) {
    FUN_0001cfe0(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc));
  }
  return uVar2;
}
