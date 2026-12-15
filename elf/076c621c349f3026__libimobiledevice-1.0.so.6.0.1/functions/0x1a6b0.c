// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strdup、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a6b0
// 地址：0x1a6b0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a6b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (param_2 == 0) {
    puVar1 = malloc(4);
    *puVar1 = 0;
    return puVar1;
  }
  pcVar3 = (char *)(param_1 + -1);
  iVar4 = 0;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      iVar4 = iVar4 + 1;
    }
  } while ((char *)(param_2 + -1 + param_1) != pcVar3);
  puVar1 = malloc((iVar4 + 1) * 4);
  if (iVar4 == 0) {
    puVar7 = puVar1;
  }
  else {
    iVar5 = 0;
    puVar6 = puVar1;
    do {
      pcVar3 = strdup((char *)(param_1 + iVar5));
      puVar7 = puVar6 + 1;
      *puVar6 = pcVar3;
      sVar2 = strlen(pcVar3);
      iVar5 = iVar5 + sVar2 + 1;
      puVar6 = puVar7;
    } while (puVar7 != puVar1 + iVar4);
  }
  *puVar7 = 0;
  return puVar1;
}
