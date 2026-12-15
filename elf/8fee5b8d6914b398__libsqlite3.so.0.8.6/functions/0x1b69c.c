// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_00099540，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b69c
// 地址：0x1b69c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b69c(undefined4 param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *__s2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  if (param_2 != (char *)0x0) {
    iVar4 = 0;
    puVar3 = &DAT_00099540;
    while( true ) {
      __s2 = (char *)*puVar3;
      puVar3 = puVar3 + 3;
      iVar2 = strcmp(param_2,__s2);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x1b) {
        return 0;
      }
    }
    iVar4 = iVar4 + 1;
  }
  puVar3 = &DAT_00099540 + iVar4 * 3;
  do {
    piVar1 = puVar3 + 1;
    puVar3 = puVar3 + 3;
    if (*piVar1 != 0) {
      return (&DAT_00099540)[iVar4 * 3];
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x1c);
  return 0;
}
