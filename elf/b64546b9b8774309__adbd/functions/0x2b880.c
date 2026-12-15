// 功能：比较两个字符串 并返回调用结果。
// 名称：FUN_0002b880
// 地址：0x2b880
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002b880(undefined4 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = strcmp(*(char **)*param_1,*(char **)(&DAT_000b84e8 + *param_2 * 0x18));
  return iVar1;
}
