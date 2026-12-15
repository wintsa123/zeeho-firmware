// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000252ba、free、strdup，操作全局量 LAB_0007838e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007835c
// 地址：0x7835c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007835c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;

  for (puVar4 = *(undefined4 **)(param_1 + 0x60); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    iVar2 = memcmp(puVar4 + 1,param_2,6);
    if (iVar2 == 0) goto LAB_0007838e;
  }
  puVar4 = (undefined4 *)FUN_000252ba(0xa4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *puVar4 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 **)(param_1 + 0x60) = puVar4;
LAB_0007838e:
    puVar4[1] = *param_2;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_2 + 1);
    puVar4[8] = param_2[7];
    puVar4[9] = param_2[8];
    free((void *)puVar4[3]);
    pcVar3 = (char *)0x0;
    if ((char *)param_2[2] != (char *)0x0) {
      pcVar3 = strdup((char *)param_2[2]);
    }
    puVar4[3] = pcVar3;
    free((void *)puVar4[4]);
    pcVar3 = (char *)0x0;
    if ((char *)param_2[3] != (char *)0x0) {
      pcVar3 = strdup((char *)param_2[3]);
    }
    puVar4[4] = pcVar3;
    free((void *)puVar4[5]);
    pcVar3 = (char *)0x0;
    if ((char *)param_2[4] != (char *)0x0) {
      pcVar3 = strdup((char *)param_2[4]);
    }
    puVar4[5] = pcVar3;
    free((void *)puVar4[6]);
    pcVar3 = (char *)0x0;
    if ((char *)param_2[5] != (char *)0x0) {
      pcVar3 = strdup((char *)param_2[5]);
    }
    puVar4[6] = pcVar3;
    free((void *)puVar4[7]);
    pcVar3 = (char *)0x0;
    if ((char *)param_2[6] != (char *)0x0) {
      pcVar3 = strdup((char *)param_2[6]);
    }
    puVar4[7] = pcVar3;
    puVar4 = puVar4 + 0x25;
    puVar5 = param_3;
    do {
      puVar6 = puVar5 + 1;
      *puVar4 = *puVar5;
      puVar4 = puVar4 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_3 + 4);
    uVar1 = 0;
  }
  return uVar1;
}
