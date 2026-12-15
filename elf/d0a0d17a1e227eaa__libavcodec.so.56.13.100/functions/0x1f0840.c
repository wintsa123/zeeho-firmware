// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00448aac、DAT_00448b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_001f0840
// 地址：0x1f0840
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001f0840(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined2 uStack_b2;
  undefined1 auStack_b0 [140];

  uVar12 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar9 = (int)(uVar12 << 5) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar9 < -1) & uVar12 >> 0x1f) == 0) {
      puVar13 = (undefined1 *)(param_3 + -2);
    }
    else {
      puVar13 = auStack_b0;
      memcpy(puVar13,(void *)(param_3 + -2),0x48);
      puVar2 = (undefined2 *)(auStack_b0 + iVar9 * 2 + -2);
      iVar10 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      iVar11 = iVar10 * iVar9 + 0x80;
      do {
        iVar3 = iVar11 >> 8;
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + iVar10;
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined2 *)(param_2 + (iVar3 + -1) * 2);
      } while (iVar9 != 0);
    }
    uVar7 = uVar12 & 0x1f;
    iVar10 = 1;
    iVar9 = (int)uVar12 >> 5;
    uVar14 = uVar12;
    if (uVar7 == 0) goto LAB_001f09ee;
    do {
      iVar9 = (iVar9 + 1) * 2;
      puVar5 = (ushort *)(puVar13 + iVar9);
      puVar8 = param_1;
      do {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        *(short *)puVar8 =
             (short)((int)(uVar7 * *puVar5 + (0x20 - uVar7) * (uint)uVar1 + 0x10) >> 5);
        puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
      } while ((ushort *)(puVar13 + iVar9 + 0x40) != puVar5);
      while( true ) {
        if (iVar10 == 0x20) {
          return;
        }
        param_1 = (undefined4 *)((int)param_1 + 2);
        uVar14 = uVar14 + uVar12;
        uVar7 = uVar14 & 0x1f;
        iVar10 = iVar10 + 1;
        iVar9 = (int)uVar14 >> 5;
        if (uVar7 != 0) break;
LAB_001f09ee:
        puVar2 = (undefined2 *)(puVar13 + iVar9 * 2);
        puVar8 = param_1;
        do {
          puVar2 = puVar2 + 1;
          *(undefined2 *)puVar8 = *puVar2;
          puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
        } while ((undefined2 *)(puVar13 + iVar9 * 2 + 0x40) != puVar2);
      }
    } while( true );
  }
  if (((uint)(iVar9 < -1) & uVar12 >> 0x1f) == 0) {
    puVar13 = (undefined1 *)(param_2 + -2);
  }
  else {
    puVar13 = auStack_b0;
    memcpy(puVar13,(void *)(param_2 + -2),0x48);
    puVar2 = (undefined2 *)(auStack_b0 + iVar9 * 2 + -2);
    iVar10 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
    iVar11 = iVar10 * iVar9 + 0x80;
    do {
      iVar3 = iVar11 >> 8;
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + iVar10;
      puVar2 = puVar2 + 1;
      *puVar2 = *(undefined2 *)(param_3 + (iVar3 + -1) * 2);
    } while (iVar9 != 0);
  }
  iVar9 = 0x20;
  uVar14 = uVar12;
  do {
    while( true ) {
      uVar7 = uVar14 & 0x1f;
      if (uVar7 != 0) break;
      iVar10 = ((int)uVar14 >> 5) + 1;
      iVar9 = iVar9 + -1;
      uVar14 = uVar14 + uVar12;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 4);
      *param_1 = *(undefined4 *)(puVar13 + iVar10 * 2);
      param_1[1] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0xc);
      param_1[2] = *(undefined4 *)(puVar13 + iVar10 * 2 + 8);
      param_1[3] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x14);
      param_1[4] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x10);
      param_1[5] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x1c);
      param_1[6] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x18);
      param_1[7] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x24);
      param_1[8] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x20);
      param_1[9] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x2c);
      param_1[10] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x28);
      param_1[0xb] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x30);
      param_1[0xd] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x34);
      param_1[0xc] = uVar4;
      uVar4 = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x3c);
      param_1[0xe] = *(undefined4 *)(puVar13 + iVar10 * 2 + 0x38);
      param_1[0xf] = uVar4;
      param_1 = (undefined4 *)((int)param_1 + param_4 * 2);
      if (iVar9 == 0) {
        return;
      }
    }
    iVar11 = ((int)uVar14 >> 5) * 2;
    iVar10 = 0x20 - uVar7;
    puVar8 = param_1;
    puVar5 = (ushort *)(puVar13 + iVar11);
    do {
      puVar6 = puVar5 + 4;
      *(short *)puVar8 = (short)((int)(iVar10 * (uint)puVar5[1] + uVar7 * puVar5[2] + 0x10) >> 5);
      *(short *)((int)puVar8 + 2) =
           (short)((int)(iVar10 * (uint)puVar5[2] + uVar7 * puVar5[3] + 0x10) >> 5);
      *(short *)(puVar8 + 1) =
           (short)((int)(iVar10 * (uint)puVar5[3] + uVar7 * *puVar6 + 0x10) >> 5);
      *(short *)((int)puVar8 + 6) =
           (short)((int)(iVar10 * (uint)*puVar6 + uVar7 * puVar5[5] + 0x10) >> 5);
      puVar8 = puVar8 + 2;
      puVar5 = puVar6;
    } while (puVar6 != (ushort *)(puVar13 + iVar11 + 0x40));
    iVar9 = iVar9 + -1;
    uVar14 = uVar14 + uVar12;
    param_1 = (undefined4 *)((int)param_1 + param_4 * 2);
  } while (iVar9 != 0);
  return;
}
