// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x138、0x140、0x148。
// 名称：FUN_000358ac
// 地址：0x358ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000358ac(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x138) == param_2) {
    return *(char **)(param_1 + 0x140);
  }
  uVar3 = *(int *)(param_1 + 0x148) - 2;
  if ((int)uVar3 < 0) {
    return (char *)0x0;
  }
  uVar1 = uVar3 & 0xfffffffe;
  do {
    if (*(int *)(*(int *)(param_1 + 0x150) + uVar3 * 4) == param_2) {
      pcVar2 = *(char **)(*(int *)(param_1 + 0x150) + (uVar3 + 1) * 4);
      if ((param_2 == 0) && (*pcVar2 == '\0')) {
        pcVar2 = (char *)0x0;
      }
      return pcVar2;
    }
    uVar3 = uVar3 - 2;
  } while (uVar3 != (*(int *)(param_1 + 0x148) + -4) - uVar1);
  return (char *)0x0;
}
