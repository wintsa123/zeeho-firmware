// 功能：调用 strcmp 比较两个字符串。
// 名称：FUN_0001ec20
// 地址：0x1ec20
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001ec20(char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcmp(param_1,param_2);
  return iVar1 != 0;
}
