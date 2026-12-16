// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_0005859c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039000
// 地址：0x39000
// 组件：as_server
// 反编译器：Ghidra 12.2

char * FUN_00039000(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;

  if ((undefined4 **)DAT_0005859c != &DAT_0005859c) {
    cVar1 = *param_1;
    puVar3 = DAT_0005859c;
    do {
      pcVar4 = (char *)puVar3[2];
      if ((*pcVar4 == cVar1) && (iVar2 = strcmp(param_1 + 1,pcVar4 + 1), iVar2 == 0)) {
        return pcVar4;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0005859c);
  }
  return (char *)0x0;
}
