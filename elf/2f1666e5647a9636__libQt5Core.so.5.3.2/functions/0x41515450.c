// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7b48，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41515450
// 地址：0x41515450
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41515450(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4;
  do {
    if (iVar2 + 0x10 + iVar3 * 4 == iVar4) {
      return 0;
    }
    iVar1 = FUN_414d7b48(iVar4 + -4,param_2);
    iVar4 = iVar4 + -4;
  } while (iVar1 == 0);
  return iVar1;
}
