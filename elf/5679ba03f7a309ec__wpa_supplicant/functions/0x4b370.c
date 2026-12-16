// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup、FUN_00020f40、FUN_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b370
// 地址：0x4b370
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b370(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;

  if ((*(char **)(param_2 + 0x74) != (char *)0x0) && (*(int *)(param_1 + 0x74) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x74));
    *(char **)(param_1 + 0x74) = pcVar1;
  }
  if ((*(char **)(param_2 + 0x78) != (char *)0x0) && (*(int *)(param_1 + 0x78) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x78));
    *(char **)(param_1 + 0x78) = pcVar1;
  }
  if ((*(char **)(param_2 + 0x7c) != (char *)0x0) && (*(int *)(param_1 + 0x7c) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x7c));
    *(char **)(param_1 + 0x7c) = pcVar1;
  }
  if ((*(char **)(param_2 + 0x80) != (char *)0x0) && (*(int *)(param_1 + 0x80) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x80));
    *(char **)(param_1 + 0x80) = pcVar1;
  }
  if ((*(char **)(param_2 + 0x84) != (char *)0x0) && (*(int *)(param_1 + 0x84) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x84));
    *(char **)(param_1 + 0x84) = pcVar1;
  }
  if ((*(char **)(param_2 + 0x90) != (char *)0x0) && (*(int *)(param_1 + 0x90) == 0)) {
    pcVar1 = strdup(*(char **)(param_2 + 0x90));
    *(char **)(param_1 + 0x90) = pcVar1;
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  puVar3 = (undefined4 *)(param_1 + 0xa4);
  puVar4 = (undefined4 *)(param_2 + 0xa4);
  do {
    puVar5 = puVar4 + 1;
    *puVar3 = *puVar4;
    puVar3 = puVar3 + 1;
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)(param_2 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_2 + 0x2a0);
  *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x294);
  *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x290);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_2 + 0x26c);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_2 + 0x178);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_2 + 0x280);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_2 + 0x10c);
  if (((*(int *)(param_2 + 0x1b8) != 0) && (*(int *)(param_2 + 0x1b4) != 0)) &&
     (*(int *)(param_1 + 0x1ac) == 0)) {
    FUN_00020f40(*(undefined4 *)(param_1 + 0x1b8));
    FUN_00020f40(*(undefined4 *)(param_1 + 0x1b4));
    uVar2 = FUN_00020fc0(*(undefined4 *)(param_2 + 0x1b8));
    *(undefined4 *)(param_1 + 0x1b8) = uVar2;
    uVar2 = FUN_00020fc0(*(undefined4 *)(param_2 + 0x1b4));
    *(undefined4 *)(param_1 + 0x1b4) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x278);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_2 + 0x18c);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_2 + 400);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_2 + 0x194);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x100);
  return;
}
