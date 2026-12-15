// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memcmp，操作全局量 LAB_00097862，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097810
// 地址：0x97810
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00097810(int *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_68 [20];

  puVar6 = param_2;
  if (*(int *)(param_1[2] + 0x294) != 0) {
    iVar9 = *param_1;
    iVar8 = param_1[1];
    iVar7 = *(int *)(iVar9 + 0x464);
    memcpy(aiStack_68,(void *)(iVar8 + 200),0x50);
    iVar2 = 0;
    while( true ) {
      if ((iVar7 == 0) || (*(int *)(iVar7 + 4) <= iVar2)) goto LAB_00097862;
      iVar5 = iVar2 * 0x68 + *(int *)(iVar7 + 8);
      if (*(int *)(iVar5 + 4) == *(int *)(iVar9 + 0x474)) break;
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      piVar4 = aiStack_68;
      iVar2 = iVar8;
      do {
        iVar7 = iVar2 + 0x14;
        if (*(int *)(iVar5 + 0x28) < *(int *)(iVar2 + 200)) {
          *piVar4 = *(int *)(iVar2 + 200);
        }
        else {
          *piVar4 = *(int *)(iVar5 + 0x28);
        }
        if (*(int *)(iVar5 + 0x2c) < *(int *)(iVar2 + 0xcc)) {
          piVar4[1] = *(int *)(iVar2 + 0xcc);
        }
        else {
          piVar4[1] = *(int *)(iVar5 + 0x2c);
        }
        if (*(int *)(iVar5 + 0x30) < *(int *)(iVar2 + 0xd0)) {
          piVar4[2] = *(int *)(iVar2 + 0xd0);
        }
        else {
          piVar4[2] = *(int *)(iVar5 + 0x30);
        }
        if (*(int *)(iVar2 + 0xd4) < *(int *)(iVar5 + 0x34)) {
          piVar4[3] = *(int *)(iVar2 + 0xd4);
        }
        else {
          piVar4[3] = *(int *)(iVar5 + 0x34);
        }
        piVar4[4] = *(int *)(iVar2 + 0xd8);
        piVar4 = piVar4 + 5;
        iVar5 = iVar5 + 0x10;
        iVar2 = iVar7;
      } while (iVar8 + 0x50 != iVar7);
    }
LAB_00097862:
    iVar2 = memcmp(aiStack_68,(void *)(iVar9 + 0x4fc),0x50);
    if (iVar2 != 0) {
      memcpy((void *)(iVar9 + 0x4fc),aiStack_68,0x50);
      param_1[0x163] = param_1[0x163] + 1;
    }
    *param_2 = 0xdd;
    param_2[2] = 0;
    param_2[3] = 0x50;
    param_2[4] = 0xf2;
    param_2[5] = 2;
    param_2[6] = 1;
    param_2[7] = 1;
    bVar3 = (byte)param_1[0x163] & 0xf;
    param_2[8] = bVar3;
    if ((*(int *)(param_1[2] + 0x298) != 0) && ((*(uint *)(*param_1 + 0x438) & 0x400000) != 0)) {
      param_2[8] = bVar3 | 0x80;
    }
    iVar2 = 0;
    param_2[9] = 0;
    piVar4 = aiStack_68;
    do {
      bVar3 = (byte)piVar4[2] & 0xf;
      if (piVar4[4] != 0) {
        bVar3 = bVar3 | 0x10;
      }
      iVar7 = piVar4[1];
      puVar6[10] = bVar3 | (byte)(iVar2 << 5);
      uVar1 = *(undefined2 *)(piVar4 + 3);
      puVar6[0xb] = (byte)*piVar4 & 0xf | (byte)(iVar7 << 4);
      iVar7 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined2 *)(param_2 + iVar7 + 0xc) = uVar1;
      puVar6 = puVar6 + 4;
      piVar4 = piVar4 + 5;
    } while (iVar2 != 4);
    puVar6 = param_2 + 0x1a;
    param_2[1] = 0x18;
  }
  return puVar6;
}
