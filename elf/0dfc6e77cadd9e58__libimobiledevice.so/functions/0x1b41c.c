// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strdup、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b41c
// 地址：0x1b41c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b41c(char *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;

  puVar2 = (undefined4 *)0x0;
  if (param_1 != (char *)0x0) {
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      pcVar3 = param_1;
      iVar6 = 0;
      while (pcVar3 != param_1 + param_2) {
        pcVar5 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar5;
        if (cVar1 == '\0') {
          iVar6 = iVar6 + 1;
        }
      }
      puVar2 = malloc((iVar6 + 1) * 4);
      iVar8 = 0;
      for (puVar7 = puVar2; puVar2 + iVar6 != puVar7; puVar7 = puVar7 + 1) {
        pcVar3 = strdup(param_1 + iVar8);
        *puVar7 = pcVar3;
        sVar4 = strlen(pcVar3);
        iVar8 = iVar8 + sVar4 + 1;
      }
      puVar2[iVar6] = 0;
    }
  }
  return puVar2;
}
