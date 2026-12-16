// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045482、FUN_0004542c、FUN_00045530、FUN_0004b39c、FUN_0004bdbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004bd18
// 地址：0x4bd18
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004bd18(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_00045482(param_1);
  uVar2 = FUN_0004542c(param_2);
  iVar3 = FUN_00045530(uVar1,uVar2);
  if (iVar3 == 0) {
    FUN_0004b39c(param_1);
    FUN_0004b39c(param_2);
    if ((*(int *)(param_2 + 0x3c) != 0) &&
       (iVar3 = FUN_0004bdbe(param_1,*(undefined4 *)(param_2 + 0x3c)), iVar3 != 0)) {
      return iVar3;
    }
    if ((*(uint *)(param_2 + 0x28) & 0x400) == 0) {
      if (((*(uint *)(param_1 + 0x28) & 2) != 0) && ((*(uint *)(param_1 + 0x2c) & 4) == 0)) {
        return 0x20;
      }
    }
    else if (((*(uint *)(param_1 + 0x28) & 2) != 0) && ((*(uint *)(param_1 + 0x2c) & 0x80) == 0)) {
      return 0x27;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 0x1d;
  }
  return iVar3;
}
