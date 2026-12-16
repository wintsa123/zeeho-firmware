// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003282c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000337d2
// 地址：0x337d2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000337d2(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x168) & 0x80000) != 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x184) != 0x59) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x24);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) + *(int *)(iVar2 + 0x24);
      }
      uVar3 = *(int *)(param_3 + 0x48) * 3;
      if (uVar3 < (uint)((iVar1 + *(int *)(param_1 + 0x1bc)) * 10)) {
        return 0;
      }
    }
    else {
      if (param_2 < 1000) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x24);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x24);
      }
      uVar3 = (iVar1 + *(int *)(param_1 + 0x1bc)) * 10;
      if ((param_2 < uVar3) && ((uint)(*(int *)(param_1 + 0x1b8) * 3) < uVar3)) {
        return 0;
      }
    }
    FUN_0003282c(param_1,0x59,0,uVar3,param_4);
  }
  return 1;
}
