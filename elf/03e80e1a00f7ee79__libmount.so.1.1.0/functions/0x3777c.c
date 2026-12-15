// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strdup、FUN_00037708，操作全局量 LAB_000377f6、LAB_000377e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003777c
// 地址：0x3777c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003777c(char *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  if (param_1 == (char *)0x0) {
    puVar3 = malloc(4);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = puVar3;
LAB_000377f6:
    *puVar3 = 0;
    return puVar1;
  }
  uVar4 = (uint)(param_1 != (char *)0xffffffff);
  iVar5 = *param_2;
  piVar6 = param_2;
  while (iVar5 != 0) {
    piVar6 = piVar6 + 1;
    if (iVar5 != -1) {
      uVar4 = uVar4 + 1;
    }
    iVar5 = *piVar6;
  }
  puVar1 = malloc((uVar4 + 1) * 4);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == (char *)0xffffffff) {
    iVar5 = 0;
  }
  else {
    pcVar2 = strdup(param_1);
    *puVar1 = pcVar2;
    if (pcVar2 == (char *)0x0) goto LAB_000377e4;
    iVar5 = 1;
  }
  puVar3 = puVar1 + iVar5;
  do {
    do {
      piVar6 = param_2 + 1;
      pcVar2 = (char *)*param_2;
      if (pcVar2 == (char *)0x0) {
        puVar3 = puVar1 + iVar5;
        goto LAB_000377f6;
      }
      param_2 = piVar6;
    } while (pcVar2 == (char *)0xffffffff);
    pcVar2 = strdup(pcVar2);
    iVar5 = iVar5 + 1;
    *puVar3 = pcVar2;
    puVar3 = puVar3 + 1;
  } while (pcVar2 != (char *)0x0);
LAB_000377e4:
  FUN_00037708(puVar1);
  return (undefined4 *)0x0;
}
