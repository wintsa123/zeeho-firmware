// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305b0、FUN_00030798，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000309d4
// 地址：0x309d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000309d4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1[1] + 8;
  if (param_2 < param_1[2] - iVar4) {
    uVar3 = (*(byte *)(param_1 + 3) & 0x3f) >> 3;
    iVar2 = FUN_000305b0(*param_1 - uVar3,iVar4,param_3,uVar3,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      param_1[2] = iVar4;
      *param_1 = iVar2 + ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
      FUN_00030798(param_1);
      return 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
