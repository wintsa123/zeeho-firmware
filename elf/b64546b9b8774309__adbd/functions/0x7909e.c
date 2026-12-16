// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079016、FUN_0006f7e6、FUN_0006f806，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007909e
// 地址：0x7909e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007909e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;

  local_18 = param_2;
  while ((iVar1 = FUN_00079016(local_18), iVar1 != 0 && ((*(uint *)(iVar1 + 8) & 1) != 0))) {
    local_18 = *(undefined4 *)(iVar1 + 4);
  }
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_0006f7e6(local_18);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      iVar1 = FUN_0006f806(iVar2,local_18);
      return iVar1;
    }
    *param_1 = 0;
  }
  return iVar1;
}
