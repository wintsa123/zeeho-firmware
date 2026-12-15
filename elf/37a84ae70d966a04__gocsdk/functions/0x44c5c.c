// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00044c5c
// 地址：0x44c5c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00044c5c(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = iVar4;
    iVar2 = *(int *)(param_1 + 8);
    do {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((iVar4 != iVar1) && (*(uint *)(iVar1 + 0x10) <= *param_2)) {
      return iVar1;
    }
  }
  return iVar4;
}
