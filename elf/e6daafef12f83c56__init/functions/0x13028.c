// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strlen、strcmp、FUN_00014940，使用字符串 "property:"，并访问全局量 DAT_0002d648，根据条件分支处理。
// 名称：FUN_00013028
// 地址：0x13028
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013028(char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  undefined4 *puVar3;

  if (DAT_0002d648 == 0) {
    return;
  }
  for (puVar3 = DAT_0002c470; (undefined4 **)puVar3 != &DAT_0002c470; puVar3 = (undefined4 *)*puVar3
      ) {
    pcVar2 = (char *)puVar3[7];
    iVar1 = strncmp(pcVar2,"property:",9);
    if (iVar1 == 0) {
      pcVar2 = pcVar2 + 9;
      __n = strlen(param_1);
      iVar1 = strncmp(param_1,pcVar2,__n);
      if ((iVar1 == 0) && (pcVar2[__n] == '=')) {
        iVar1 = strcmp(pcVar2 + __n + 1,param_2);
        if ((iVar1 == 0) || (iVar1 = strcmp(pcVar2 + __n + 1,"*"), iVar1 == 0)) {
          FUN_00014940(puVar3);
        }
      }
    }
  }
  return;
}
