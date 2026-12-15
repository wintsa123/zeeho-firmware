// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b5f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b68c
// 地址：0x8b68c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0008b68c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return true;
  }
  if ((*(int *)(param_1 + 0x10) == 0) || (piVar2 = *(int **)(param_1 + 0xc), piVar2 == (int *)0x0))
  {
    return true;
  }
  if (*piVar2 - 6U < 3) {
    iVar1 = FUN_0008b5f4(piVar2,param_1 + 0x10,piVar2,*piVar2 - 6U,param_4);
    return iVar1 == 0;
  }
  return false;
}
