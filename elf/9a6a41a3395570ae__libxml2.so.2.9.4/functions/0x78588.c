// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078350，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00078588
// 地址：0x78588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00078588(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) == 0)) {
    *param_3 = 0;
    *param_2 = 0;
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  do {
    iVar1 = FUN_00078350(param_1);
    if (iVar1 < 1) break;
    iVar2 = iVar2 + iVar1;
  } while (iVar2 < *(int *)(param_1 + 0x44) || *(int *)(param_1 + 0x44) < 1);
  *param_2 = *(undefined4 *)(param_1 + 0x28);
  *param_3 = iVar2;
  if (*(int *)(param_1 + 0x44) < 1) {
    return -(uint)(iVar2 == 0);
  }
  iVar1 = -1;
  if (*(int *)(param_1 + 0x44) <= iVar2) {
    iVar1 = 0;
  }
  return iVar1;
}
