// 功能：比较两个字符串 并返回调用结果。
// 名称：FUN_0002b684
// 地址：0x2b684
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002b684(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = strcmp(*(char **)(*param_1 + 8),*(char **)(*param_2 + 8));
  return iVar1;
}
