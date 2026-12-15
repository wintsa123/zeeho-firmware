// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0021c6c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0021c62c
// 地址：0x21c62c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021c62c(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 local_2c;

  puVar13 = *(ushort **)(param_1 + 0xe8);
  iVar17 = *(int *)(param_1 + 0xec);
  puVar11 = *(undefined2 **)(param_1 + 0x100);
  iVar16 = iVar17 - (int)puVar13;
  if (iVar16 < 2) {
    local_2c = 0;
    puVar10 = puVar13;
  }
  else {
    puVar10 = puVar13 + 1;
    *(ushort **)(param_1 + 0xe8) = puVar10;
    iVar16 = iVar17 - (int)puVar10;
    uVar1 = *puVar13;
    if (iVar16 < 2) {
      uVar14 = 0;
      local_2c = (uint)uVar1;
      if ((int)((uint)uVar1 << 0x10) < 0) goto LAB_0021c6c4;
    }
    else {
      puVar10 = puVar13 + 2;
      *(ushort **)(param_1 + 0xe8) = puVar10;
      iVar16 = iVar17 - (int)puVar10;
      local_2c = CONCAT22(puVar13[1],uVar1);
      if ((int)((uint)uVar1 << 0x10) < 0) {
        if (iVar16 < 2) {
          uVar14 = 0;
        }
        else {
          *(ushort **)(param_1 + 0xe8) = puVar13 + 3;
          uVar14 = (uint)puVar13[2];
        }
LAB_0021c6c4:
        iVar16 = *(int *)(param_1 + 0x108);
        iVar17 = iVar16 + 1;
        uVar2 = *(undefined2 *)((int)&local_2c + (uVar14 & 1) * 2);
        uVar3 = *(undefined2 *)((int)&local_2c + (uVar14 & 2));
        puVar11[iVar17] = uVar2;
        uVar4 = *(undefined2 *)((int)&local_2c + ((uVar14 & 7) >> 2) * 2);
        puVar11[iVar16] = uVar2;
        puVar11[1] = uVar2;
        *puVar11 = uVar2;
        puVar11[iVar16 + 3] = uVar3;
        uVar2 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0xf) >> 3) * 2);
        puVar11[iVar16 + 2] = uVar3;
        puVar11[3] = uVar3;
        puVar11[2] = uVar3;
        puVar11[iVar16 + 5] = uVar4;
        puVar11[iVar16 + 4] = uVar4;
        puVar11[5] = uVar4;
        puVar11[4] = uVar4;
        uVar3 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x1f) >> 4) * 2);
        uVar4 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x3f) >> 5) * 2);
        uVar5 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x7f) >> 6) * 2);
        puVar11[iVar16 + 7] = uVar2;
        puVar11[iVar16 + 6] = uVar2;
        puVar11[7] = uVar2;
        puVar11[6] = uVar2;
        puVar11[iVar17 * 2 + iVar16 + -1] = uVar3;
        puVar11[iVar17 * 3 + -3] = uVar3;
        puVar11[iVar17 + iVar16] = uVar3;
        puVar11[iVar17 * 2 + -2] = uVar3;
        uVar2 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x7ff) >> 10) * 2);
        puVar11[iVar17 * 3] = uVar4;
        puVar11[iVar17 * 2 + iVar16] = uVar4;
        puVar11[iVar17 + iVar16 + 2] = uVar4;
        puVar11[iVar17 * 2] = uVar4;
        puVar11[iVar17 * 2 + iVar16 + 3] = uVar5;
        uVar3 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0xff) >> 7) * 2);
        uVar4 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x1ff) >> 8) * 2);
        uVar6 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x3ff) >> 9) * 2);
        uVar7 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0xfff) >> 0xb) * 2);
        uVar8 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x1fff) >> 0xc) * 2);
        puVar11[iVar17 * 2 + iVar16 + 2] = uVar5;
        puVar11[iVar17 + iVar16 + 4] = uVar5;
        puVar11[iVar17 + iVar16 + 3] = uVar5;
        puVar11[iVar17 * 2 + iVar16 + 5] = uVar3;
        puVar11[iVar17 * 2 + iVar16 + 4] = uVar3;
        puVar11[iVar17 + iVar16 + 6] = uVar3;
        puVar11[iVar17 + iVar16 + 5] = uVar3;
        puVar11[iVar17 * 4 + iVar16 + -3] = uVar4;
        puVar11[iVar17 * 5 + -5] = uVar4;
        puVar11[iVar17 * 3 + iVar16 + -2] = uVar4;
        puVar11[iVar17 * 4 + -4] = uVar4;
        puVar11[iVar17 * 4 + iVar16 + -1] = uVar6;
        puVar11[iVar17 * 4 + iVar16 + -2] = uVar6;
        puVar11[iVar17 * 3 + iVar16] = uVar6;
        puVar11[iVar17 * 3 + iVar16 + -1] = uVar6;
        puVar11[iVar17 * 5] = uVar2;
        puVar11[iVar17 * 4 + iVar16] = uVar2;
        puVar11[iVar17 * 3 + iVar16 + 2] = uVar2;
        puVar11[iVar17 * 4] = uVar2;
        puVar11[iVar17 * 4 + iVar16 + 3] = uVar7;
        uVar2 = *(undefined2 *)((int)&local_2c + (uVar14 >> 0xf) * 2);
        puVar11[iVar17 * 4 + iVar16 + 2] = uVar7;
        puVar11[iVar17 * 3 + iVar16 + 4] = uVar7;
        puVar11[iVar17 * 3 + iVar16 + 3] = uVar7;
        puVar11[iVar17 * 6 + iVar16 + -5] = uVar8;
        puVar11[iVar17 * 7 + -7] = uVar8;
        uVar3 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x3fff) >> 0xd) * 2);
        puVar11[iVar17 * 5 + iVar16 + -4] = uVar8;
        puVar11[iVar17 * 6 + -6] = uVar8;
        uVar4 = *(undefined2 *)((int)&local_2c + ((uVar14 & 0x7fff) >> 0xe) * 2);
        puVar11[iVar17 * 6 + iVar16 + -3] = uVar3;
        puVar11[iVar17 * 6 + iVar16 + -4] = uVar3;
        puVar11[iVar17 * 5 + iVar16 + -2] = uVar3;
        puVar11[iVar17 * 5 + iVar16 + -3] = uVar3;
        puVar11[iVar17 * 6 + iVar16 + -1] = uVar4;
        puVar11[iVar17 * 6 + iVar16 + -2] = uVar4;
        puVar11[iVar17 * 5 + iVar16] = uVar4;
        puVar11[iVar17 * 5 + iVar16 + -1] = uVar4;
        puVar11[iVar17 * 7] = uVar2;
        puVar11[iVar17 * 6 + iVar16] = uVar2;
        puVar11[iVar17 * 5 + iVar16 + 2] = uVar2;
        puVar11[iVar17 * 6] = uVar2;
        return 0;
      }
    }
  }
  iVar18 = *(int *)(param_1 + 0x104);
  iVar15 = 8;
  while( true ) {
    if (iVar16 < 1) {
      uVar14 = 0x100;
    }
    else {
      *(byte **)(param_1 + 0xe8) = (byte *)((int)puVar10 + 1);
      uVar14 = (byte)*puVar10 | 0x100;
    }
    do {
      uVar9 = uVar14 & 1;
      uVar14 = uVar14 >> 1;
      puVar12 = puVar11 + 1;
      *puVar11 = *(undefined2 *)((int)&local_2c + uVar9 * 2);
      puVar11 = puVar12;
    } while (uVar14 != 1);
    iVar15 = iVar15 + -1;
    puVar11 = puVar12 + iVar18;
    if (iVar15 == 0) break;
    puVar10 = *(ushort **)(param_1 + 0xe8);
    iVar16 = iVar17 - (int)puVar10;
  }
  return 0;
}
