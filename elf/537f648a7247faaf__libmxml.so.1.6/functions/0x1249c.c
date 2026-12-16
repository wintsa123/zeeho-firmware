// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free、malloc、realloc、strdup，使用字符串 "Unable to allocate memory for attribute \'%s\…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001249c
// 地址：0x1249c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001249c(int param_1,char *param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *__ptr;

  __ptr = *(undefined4 **)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x1c);
  puVar7 = __ptr;
  for (iVar6 = iVar5; 0 < iVar6; iVar6 = iVar6 + -1) {
    iVar2 = strcmp((char *)*puVar7,param_2);
    if (iVar2 == 0) {
      if ((void *)puVar7[1] != (void *)0x0) {
        free((void *)puVar7[1]);
      }
      puVar7[1] = param_3;
      return 0;
    }
    puVar7 = puVar7 + 2;
  }
  if (iVar5 == 0) {
    pvVar1 = malloc(8);
  }
  else {
    pvVar1 = realloc(__ptr,(iVar5 + 1) * 8);
  }
  if (pvVar1 == (void *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
    *(void **)(param_1 + 0x20) = pvVar1;
    pcVar3 = strdup(param_2);
    *(char **)((int)pvVar1 + iVar6 * 8) = pcVar3;
    if (pcVar3 != (char *)0x0) {
      *(undefined4 *)((int)pvVar1 + iVar6 * 8 + 4) = param_3;
      *(int *)(param_1 + 0x1c) = iVar6 + 1;
      return 0;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x18);
  }
  mxml_error("Unable to allocate memory for attribute \'%s\' in element %s!",param_2,uVar4);
  return 0xffffffff;
}
