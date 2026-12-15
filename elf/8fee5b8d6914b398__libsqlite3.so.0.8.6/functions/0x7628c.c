// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000760f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007628c
// 地址：0x7628c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007628c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = -(uint)*(byte *)((int)param_1 + 5);
  if (param_1[iVar1 + 0x11] != 0) {
    return param_1[iVar1 + 0x11];
  }
  if (iVar1 == -1) {
    uVar2 = param_1[0xc];
    uVar3 = param_1[0xd];
  }
  else {
    uVar2 = *(undefined4 *)(param_1[8] + 8);
    uVar3 = *(undefined4 *)(param_1[8] + 0xc);
  }
  uVar2 = FUN_000760f8(*param_1,0,uVar2,uVar3,0,param_1 + iVar1 + 0x11);
  *param_2 = uVar2;
  return param_1[iVar1 + 0x11];
}
