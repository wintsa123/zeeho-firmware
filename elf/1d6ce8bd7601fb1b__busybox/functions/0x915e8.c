// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091476、FUN_0008b8ec、FUN_0008b934、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000915e8
// 地址：0x915e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000915e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;

  uVar1 = FUN_00091476(param_2);
  piVar4 = (int *)(param_1[4] + (uVar1 - (uVar1 / (uint)param_1[1]) * param_1[1]) * 4);
  while( true ) {
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      return;
    }
    iVar2 = FUN_0008b8ec(iVar3 + 0x1c,param_2);
    if (iVar2 == 0) break;
    piVar4 = (int *)(iVar3 + 0x18);
  }
  uVar5 = FUN_0008b934(param_2);
  param_1[3] = (param_1[3] + -1) - (int)uVar5;
  *param_1 = *param_1 + -1;
  *piVar4 = *(int *)(iVar3 + 0x18);
  FUN_0008603c(iVar3,(int)((ulonglong)uVar5 >> 0x20),extraout_r2,param_4);
  return;
}
