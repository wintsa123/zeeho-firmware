// 功能：调用 unsetenv 并返回其结果。
// 名称：UnSetEnv
// 地址：0xd5f40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Environment::UnSetEnv(char const*) */

int Aws::Environment::UnSetEnv(char *param_1)

{
  int iVar1;

  iVar1 = unsetenv(param_1);
  return iVar1;
}
