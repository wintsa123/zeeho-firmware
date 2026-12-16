// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d8e6e、FUN_414d8656，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d8840
// 地址：0x414d8840
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d8840(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    iVar1 = FUN_414d8e6e(param_2 + 0x60);
    if (iVar1 <= iVar2) {
      param_1[1] = param_1[1] - iVar3;
      iVar3 = FUN_414d8e6e(param_2 + 0x60);
      *param_1 = iVar3 + -1;
      return param_1;
    }
    iVar3 = FUN_414d8656(param_2,iVar2);
    if (iVar3 == -1) break;
    iVar1 = param_1[1] + iVar3;
    if ((*(int *)(param_2 + 0x4c) < iVar1) ||
       ((*(int *)(param_2 + 0x4c) == iVar1 && (*(int *)(param_2 + 0x44) == 1)))) break;
    iVar2 = iVar2 + 1;
    param_1[1] = iVar1;
  }
  *param_1 = iVar2;
  return param_1;
}
