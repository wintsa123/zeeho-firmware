// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d720，包含循环遍历，返回处理结果。
// 名称：FUN_0003d77c
// 地址：0x3d77c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d77c(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_1c;
  char *local_14;
  int local_c;

  local_c = 0;
  local_1c = param_3;
  for (local_14 = param_1; (local_1c != 0 && (*local_14 != '\0')); local_14 = local_14 + 1) {
    local_c = local_c + 1;
    local_1c = local_1c + -1;
  }
  iVar1 = FUN_0003d720(local_14,param_2,local_1c);
  return local_c + iVar1;
}
