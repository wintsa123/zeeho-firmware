// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020984，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001957c
// 地址：0x1957c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001957c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;

  FUN_00020984(param_2,*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(iVar1 + extraout_r1 * 8);
  iVar2 = piVar3[1];
  iVar4 = extraout_r1;
  do {
    if (iVar2 == 0) {
      return -1;
    }
    if ((iVar2 != -1) && (*piVar3 == param_2)) {
      iVar1 = (**(code **)(param_1 + 0x14))(param_1,param_3,iVar2,*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        return iVar4;
      }
      iVar1 = *(int *)(param_1 + 0x10);
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar4 * 8;
    if (iVar4 == *(int *)(param_1 + 4)) {
      iVar4 = 0;
      iVar2 = 0;
    }
    piVar3 = (int *)(iVar2 + iVar1);
    iVar2 = piVar3[1];
  } while( true );
}
