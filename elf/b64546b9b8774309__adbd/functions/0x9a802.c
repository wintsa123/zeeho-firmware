// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004542c、FUN_00045530、FUN_0004549c、FUN_00022c1e、FUN_0004ad28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a802
// 地址：0x9a802
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009a802(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*param_1 == 0) {
    uVar3 = *(undefined4 *)param_1[1];
    uVar1 = FUN_0004542c(param_2);
    iVar2 = FUN_00045530(uVar3,uVar1);
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)(param_1[1] + 4);
      uVar1 = FUN_0004549c(param_2);
      iVar2 = FUN_00022c1e(uVar3,uVar1);
    }
  }
  else if (*param_1 == 1) {
    FUN_0004ad28(param_2,0xffffffff,0xffffffff);
    if (*(int *)(param_2 + 0x38) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_00073b10(param_1[1],*(undefined4 *)(param_2 + 0x38));
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
