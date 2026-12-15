// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00023250，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002320c
// 地址：0x2320c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0002320c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  puVar6 = param_2 + *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 10) == '\x02') {
    if (*(char *)(param_1 + 9) == '\b') {
      puVar7 = param_2 + 1;
      if (param_3 == 0) {
        puVar5 = puVar7;
        puVar7 = param_2 + 2;
      }
      else {
        puVar5 = param_2;
      }
      puVar8 = puVar5 + -1;
      for (puVar3 = puVar7; puVar3 < puVar6; puVar3 = puVar3 + 2) {
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar3;
      }
      uVar2 = (uint)(puVar6 + (1 - (int)puVar7)) >> 1;
      if (puVar6 < puVar7 + -1) {
        uVar2 = 0;
      }
      puVar5 = puVar5 + uVar2;
      uVar1 = 8;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      puVar7 = param_2 + 2;
      if (param_3 == 0) {
        puVar5 = puVar7;
        puVar7 = param_2 + 4;
      }
      else {
        puVar5 = param_2;
      }
      puVar3 = puVar5;
      for (puVar8 = puVar7; puVar8 < puVar6; puVar8 = puVar8 + 4) {
        *puVar3 = *puVar8;
        puVar3[1] = puVar8[1];
        puVar3 = puVar3 + 2;
      }
      iVar4 = ((uint)(puVar6 + (3 - (int)puVar7)) >> 2) << 1;
      if (puVar6 < puVar7 + -3) {
        iVar4 = 0;
      }
      puVar5 = puVar5 + iVar4;
      uVar1 = 0x10;
    }
    *(undefined1 *)(param_1 + 0xb) = uVar1;
    *(undefined1 *)(param_1 + 10) = 1;
    if (*(char *)(param_1 + 8) != '\x04') goto LAB_00023250;
    uVar1 = 0;
  }
  else {
    if (*(char *)(param_1 + 10) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 9) == '\b') {
      if (param_3 == 0) {
        puVar7 = param_2 + 4;
        puVar5 = param_2 + 3;
      }
      else {
        puVar7 = param_2 + 1;
        puVar5 = param_2;
      }
      puVar3 = puVar5;
      for (puVar8 = puVar7; puVar8 < puVar6; puVar8 = puVar8 + 4) {
        *puVar3 = *puVar8;
        puVar3[1] = puVar8[1];
        puVar3[2] = puVar8[2];
        puVar3 = puVar3 + 3;
      }
      iVar4 = ((uint)(puVar6 + (3 - (int)puVar7)) >> 2) * 3;
      if (puVar6 < puVar7 + -3) {
        iVar4 = 0;
      }
      uVar1 = 0x18;
      puVar5 = puVar5 + iVar4;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      if (param_3 == 0) {
        puVar7 = param_2 + 8;
        puVar5 = param_2 + 6;
      }
      else {
        puVar7 = param_2 + 2;
        puVar5 = param_2;
      }
      puVar3 = puVar5;
      for (puVar8 = puVar7; puVar8 < puVar6; puVar8 = puVar8 + 8) {
        *puVar3 = *puVar8;
        puVar3[1] = puVar8[1];
        puVar3[2] = puVar8[2];
        puVar3[3] = puVar8[3];
        puVar3[4] = puVar8[4];
        puVar3[5] = puVar8[5];
        puVar3 = puVar3 + 6;
      }
      iVar4 = ((uint)(puVar6 + (7 - (int)puVar7)) >> 3) * 6;
      if (puVar6 < puVar7 + -7) {
        iVar4 = 0;
      }
      puVar5 = puVar5 + iVar4;
      uVar1 = 0x30;
    }
    *(undefined1 *)(param_1 + 0xb) = uVar1;
    *(undefined1 *)(param_1 + 10) = 3;
    if (*(char *)(param_1 + 8) != '\x06') goto LAB_00023250;
    uVar1 = 2;
  }
  *(undefined1 *)(param_1 + 8) = uVar1;
LAB_00023250:
  *(int *)(param_1 + 4) = (int)puVar5 - (int)param_2;
  return;
}
