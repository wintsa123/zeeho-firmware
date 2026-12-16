// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0021e272、LAB_0021e280，根据条件分支处理，读写参数对象字段，使用常量 0x108、0x100。
// 名称：FUN_0021df94
// 地址：0x21df94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021df94(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;

  iVar7 = *(int *)(param_1 + 0x108);
  iVar6 = *(int *)(param_1 + 0xec);
  puVar4 = *(undefined2 **)(param_1 + 0xe8);
  iVar8 = iVar7 + 1;
  puVar1 = *(undefined2 **)(param_1 + 0x100);
  iVar10 = iVar6 - (int)puVar4;
  puVar3 = (undefined2 *)(iVar8 * 2 + 8);
  if (iVar10 < 2) {
    puVar1[iVar8] = 0;
    puVar1[iVar7] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar5 = puVar4;
LAB_0021e272:
    puVar1[iVar7 + 3] = 0;
    puVar1[iVar7 + 2] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
LAB_0021e280:
    uVar9 = 0;
    puVar1[iVar7 + 5] = 0;
    puVar1[iVar7 + 4] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
  }
  else {
    puVar5 = puVar4 + 1;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar10 = iVar6 - (int)puVar5;
    uVar9 = *puVar4;
    puVar1[iVar8] = uVar9;
    puVar1[iVar7] = uVar9;
    puVar1[1] = uVar9;
    *puVar1 = uVar9;
    if (iVar10 < 2) goto LAB_0021e272;
    puVar5 = puVar4 + 2;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar10 = iVar6 - (int)puVar5;
    uVar9 = puVar4[1];
    puVar1[iVar7 + 3] = uVar9;
    puVar1[iVar7 + 2] = uVar9;
    puVar1[3] = uVar9;
    puVar1[2] = uVar9;
    if (iVar10 < 2) goto LAB_0021e280;
    puVar5 = puVar4 + 3;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar11 = iVar6 - (int)puVar5;
    uVar9 = puVar4[2];
    iVar10 = iVar11;
    if (1 < iVar11) {
      puVar5 = puVar4 + 4;
      iVar10 = iVar6 - (int)puVar5;
    }
    puVar1[iVar7 + 5] = uVar9;
    puVar1[iVar7 + 4] = uVar9;
    puVar1[5] = uVar9;
    puVar1[4] = uVar9;
    if (iVar11 < 2) {
      uVar9 = 0;
    }
    else {
      *(undefined2 **)(param_1 + 0xe8) = puVar5;
      uVar9 = puVar4[3];
    }
  }
  puVar1[iVar7 + 7] = uVar9;
  puVar4 = puVar1 + iVar8 + iVar7 + -1;
  puVar1[iVar7 + 6] = uVar9;
  puVar1[7] = uVar9;
  puVar1[6] = uVar9;
  if (iVar10 < 2) {
    iVar10 = iVar6 - (int)puVar5;
    puVar4[iVar8] = 0;
    puVar1[iVar8 * 3 + -3] = 0;
    puVar4[1] = 0;
    puVar1[iVar8 + iVar7 + -1] = 0;
    puVar2 = puVar5;
LAB_0021e31c:
    puVar4[iVar7 + 3] = 0;
    puVar4[iVar7 + 2] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
LAB_0021e32a:
    uVar9 = 0;
    puVar4[iVar7 + 5] = 0;
    puVar4[iVar7 + 4] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
  }
  else {
    puVar2 = puVar5 + 1;
    *(undefined2 **)(param_1 + 0xe8) = puVar2;
    iVar10 = iVar6 - (int)puVar2;
    uVar9 = *puVar5;
    puVar4[iVar8] = uVar9;
    puVar1[iVar8 * 3 + -3] = uVar9;
    puVar4[1] = uVar9;
    puVar1[iVar8 + iVar7 + -1] = uVar9;
    if (iVar10 < 2) goto LAB_0021e31c;
    puVar2 = puVar5 + 2;
    *(undefined2 **)(param_1 + 0xe8) = puVar2;
    iVar10 = iVar6 - (int)puVar2;
    uVar9 = puVar5[1];
    puVar4[iVar7 + 3] = uVar9;
    puVar4[iVar7 + 2] = uVar9;
    puVar4[3] = uVar9;
    puVar4[2] = uVar9;
    if (iVar10 < 2) goto LAB_0021e32a;
    puVar2 = puVar5 + 3;
    *(undefined2 **)(param_1 + 0xe8) = puVar2;
    iVar11 = iVar6 - (int)puVar2;
    uVar9 = puVar5[2];
    iVar10 = iVar11;
    if (1 < iVar11) {
      puVar2 = puVar5 + 4;
      iVar10 = iVar6 - (int)puVar2;
    }
    puVar4[iVar7 + 5] = uVar9;
    puVar4[iVar7 + 4] = uVar9;
    puVar4[5] = uVar9;
    puVar4[4] = uVar9;
    if (iVar11 < 2) {
      uVar9 = 0;
    }
    else {
      *(undefined2 **)(param_1 + 0xe8) = puVar2;
      uVar9 = puVar5[3];
    }
  }
  puVar4[iVar7 + 7] = uVar9;
  puVar1 = puVar4 + iVar8 + iVar7 + -1;
  puVar4[iVar7 + 6] = uVar9;
  puVar4[7] = uVar9;
  puVar4[6] = uVar9;
  if (iVar10 < 2) {
    iVar10 = iVar6 - (int)puVar2;
    puVar1[iVar8] = 0;
    puVar4[iVar8 * 3 + -3] = 0;
    puVar1[1] = 0;
    puVar4[iVar8 + iVar7 + -1] = 0;
    puVar5 = puVar2;
LAB_0021e2e0:
    puVar1[iVar7 + 3] = 0;
    puVar1[iVar7 + 2] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
LAB_0021e2ee:
    uVar9 = 0;
    puVar1[iVar7 + 5] = 0;
    puVar1[iVar7 + 4] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
  }
  else {
    puVar5 = puVar2 + 1;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar10 = iVar6 - (int)puVar5;
    uVar9 = *puVar2;
    puVar1[iVar8] = uVar9;
    puVar4[iVar8 * 3 + -3] = uVar9;
    puVar1[1] = uVar9;
    puVar4[iVar8 + iVar7 + -1] = uVar9;
    if (iVar10 < 2) goto LAB_0021e2e0;
    puVar5 = puVar2 + 2;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar10 = iVar6 - (int)puVar5;
    uVar9 = puVar2[1];
    puVar1[iVar7 + 3] = uVar9;
    puVar1[iVar7 + 2] = uVar9;
    puVar1[3] = uVar9;
    puVar1[2] = uVar9;
    if (iVar10 < 2) goto LAB_0021e2ee;
    puVar5 = puVar2 + 3;
    *(undefined2 **)(param_1 + 0xe8) = puVar5;
    iVar11 = iVar6 - (int)puVar5;
    uVar9 = puVar2[2];
    iVar10 = iVar11;
    if (1 < iVar11) {
      puVar5 = puVar2 + 4;
      iVar10 = iVar6 - (int)puVar5;
    }
    puVar1[iVar7 + 5] = uVar9;
    puVar1[iVar7 + 4] = uVar9;
    puVar1[5] = uVar9;
    puVar1[4] = uVar9;
    if (iVar11 < 2) {
      uVar9 = 0;
    }
    else {
      *(undefined2 **)(param_1 + 0xe8) = puVar5;
      uVar9 = puVar2[3];
    }
  }
  puVar1[iVar7 + 7] = uVar9;
  puVar4 = puVar1 + iVar8 + iVar7 + -1;
  puVar1[iVar7 + 6] = uVar9;
  puVar1[7] = uVar9;
  puVar1[6] = uVar9;
  if (iVar10 < 2) {
    puVar4[iVar8] = 0;
    puVar1[iVar8 * 3 + -3] = 0;
    puVar4[1] = 0;
    puVar1[iVar8 + iVar7 + -1] = 0;
LAB_0021e2a4:
    puVar4[iVar7 + 3] = 0;
    puVar4[iVar7 + 2] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
  }
  else {
    *(undefined2 **)(param_1 + 0xe8) = puVar5 + 1;
    uVar9 = *puVar5;
    puVar4[iVar8] = uVar9;
    puVar1[iVar8 * 3 + -3] = uVar9;
    puVar4[1] = uVar9;
    puVar1[iVar8 + iVar7 + -1] = uVar9;
    if (iVar6 - (int)(puVar5 + 1) < 2) goto LAB_0021e2a4;
    *(undefined2 **)(param_1 + 0xe8) = puVar5 + 2;
    uVar9 = puVar5[1];
    puVar4[iVar7 + 3] = uVar9;
    puVar4[iVar7 + 2] = uVar9;
    puVar4[3] = uVar9;
    puVar4[2] = uVar9;
    if (1 < iVar6 - (int)(puVar5 + 2)) {
      *(undefined2 **)(param_1 + 0xe8) = puVar5 + 3;
      iVar6 = iVar6 - (int)(puVar5 + 3);
      uVar9 = puVar5[2];
      if (iVar6 < 2) {
        puVar5 = (undefined2 *)0x0;
      }
      puVar4[iVar7 + 5] = uVar9;
      if (1 < iVar6) {
        puVar3 = puVar5 + 4;
      }
      puVar4[iVar7 + 4] = uVar9;
      puVar4[5] = uVar9;
      puVar4[4] = uVar9;
      if (1 < iVar6) {
        *(undefined2 **)(param_1 + 0xe8) = puVar3;
        puVar5 = (undefined2 *)(uint)(ushort)puVar5[3];
      }
      goto LAB_0021e24c;
    }
  }
  puVar4[iVar7 + 5] = 0;
  puVar5 = (undefined2 *)0x0;
  puVar4[iVar7 + 4] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
LAB_0021e24c:
  uVar9 = SUB42(puVar5,0);
  puVar4[iVar7 + 7] = uVar9;
  puVar4[iVar7 + 6] = uVar9;
  puVar4[7] = uVar9;
  puVar4[6] = uVar9;
  return 0;
}
