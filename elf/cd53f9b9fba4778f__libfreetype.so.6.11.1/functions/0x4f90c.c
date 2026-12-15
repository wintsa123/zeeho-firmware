// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e618、FUN_0004e5c0，操作全局量 LAB_0004f934，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f90c
// 地址：0x4f90c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004f90c(int *param_1,int *param_2)

{
  int iVar1;

  if (param_1[3] < 2) {
    FUN_0004e618();
  }
  do {
    param_1[3] = 0;
    iVar1 = FUN_0004e5c0(param_1);
    if (iVar1 != 0) {
      if (param_2 == (int *)0x0) {
        return;
      }
      iVar1 = (*param_1 - iVar1) + -1;
      goto LAB_0004f934;
    }
  } while (param_1[3] == 2);
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = 0;
LAB_0004f934:
  *param_2 = iVar1;
  return;
}
