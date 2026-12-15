// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029ee4，使用字符串 "stack.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fd1a
// 地址：0x3fd1a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003fd1a(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_c;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    if (param_1[3] <= *param_1 + 1) {
      iVar1 = FUN_00029ee4(param_1[1],param_1[3] << 3,"stack.c",0x95);
      if (iVar1 == 0) {
        return 0;
      }
      param_1[1] = iVar1;
      param_1[3] = param_1[3] << 1;
    }
    if ((param_3 < *param_1) && (-1 < param_3)) {
      iVar1 = param_1[1];
      iVar2 = param_1[1];
      for (local_c = *param_1; param_3 <= local_c; local_c = local_c + -1) {
        *(undefined4 *)(local_c * 4 + iVar2 + 4) = *(undefined4 *)(iVar1 + local_c * 4);
      }
      *(undefined4 *)(param_3 * 4 + param_1[1]) = param_2;
    }
    else {
      *(undefined4 *)(*param_1 * 4 + param_1[1]) = param_2;
    }
    *param_1 = *param_1 + 1;
    param_1[2] = 0;
    iVar1 = *param_1;
  }
  return iVar1;
}
