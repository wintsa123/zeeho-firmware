// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ad6ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ad6a4
// 地址：0xad6a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad6a4(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = *(char **)(param_1 + 0x14);
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  cVar1 = *pcVar3;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  do {
    pcVar2 = pcVar3;
    if (pcVar4 == pcVar2) goto LAB_000ad6ca;
    pcVar3 = pcVar2 + 1;
  } while (*pcVar2 == '\0');
  if (pcVar4 != pcVar2) {
    *(char **)(param_1 + 0x14) = pcVar2;
    return 0;
  }
LAB_000ad6ca:
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}
