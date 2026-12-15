// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_memcpy_backptr，操作全局量 LAB_00239ae8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00239a8c
// 地址：0x239a8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00239a8c(byte *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort *puVar9;
  ushort *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  bool bVar15;
  bool bVar16;

  uVar12 = (uint)*param_1;
  puVar14 = (ushort *)(param_1 + param_2);
  puVar13 = (undefined4 *)((int)param_3 + param_4);
  puVar8 = (ushort *)(param_1 + 1);
  puVar11 = param_3;
  do {
    puVar10 = puVar11;
    if (puVar13 <= puVar11 || puVar14 <= puVar8) {
LAB_00239ae8:
      return (int)puVar10 - (int)param_3;
    }
    if ((int)(uVar12 << 0x18) < 0) {
      puVar7 = puVar8 + 1;
      uVar5 = *puVar8 & 0x7ff;
      uVar2 = ((*puVar8 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar11 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar11 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar11;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar11)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar11,0,uVar5);
      }
      else {
        av_memcpy_backptr(puVar11,uVar4,uVar5);
      }
      puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      bVar16 = puVar7 <= puVar14;
      bVar15 = puVar14 == puVar7;
      if (bVar16 && !bVar15) {
        bVar16 = puVar10 <= puVar13;
        bVar15 = puVar13 == puVar10;
      }
      if (!bVar16 || bVar15) goto LAB_00239ae8;
    }
    else {
      puVar7 = puVar8 + 2;
      puVar10 = puVar11 + 1;
      *puVar11 = *(undefined4 *)puVar8;
      bVar16 = puVar7 <= puVar14;
      bVar15 = puVar14 == puVar7;
      if (bVar16 && !bVar15) {
        bVar16 = puVar10 <= puVar13;
        bVar15 = puVar13 == puVar10;
      }
      if (!bVar16 || bVar15) goto LAB_00239ae8;
    }
    if ((int)(uVar12 << 0x19) < 0) {
      puVar8 = puVar7 + 1;
      uVar5 = *puVar7 & 0x7ff;
      uVar2 = ((*puVar7 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar10 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar10 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar10;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar10)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar10,0,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar10,uVar4,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
    }
    else {
      puVar8 = puVar7 + 2;
      puVar11 = puVar10 + 1;
      *puVar10 = *(undefined4 *)puVar7;
    }
    bVar16 = puVar8 <= puVar14;
    bVar15 = puVar14 == puVar8;
    if (bVar16 && !bVar15) {
      bVar16 = puVar11 <= puVar13;
      bVar15 = puVar13 == puVar11;
    }
    puVar10 = puVar11;
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1a) < 0) {
      puVar7 = puVar8 + 1;
      uVar5 = *puVar8 & 0x7ff;
      uVar2 = ((*puVar8 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar11 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar11 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar11;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar11)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar11,0,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar11,uVar4,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
    }
    else {
      puVar7 = puVar8 + 2;
      puVar10 = puVar11 + 1;
      *puVar11 = *(undefined4 *)puVar8;
    }
    bVar16 = puVar7 <= puVar14;
    bVar15 = puVar14 == puVar7;
    if (bVar16 && !bVar15) {
      bVar16 = puVar10 <= puVar13;
      bVar15 = puVar13 == puVar10;
    }
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1b) < 0) {
      puVar8 = puVar7 + 1;
      uVar5 = *puVar7 & 0x7ff;
      uVar2 = ((*puVar7 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar10 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar10 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar10;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar10)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar10,0,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar10,uVar4,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
    }
    else {
      puVar8 = puVar7 + 2;
      puVar11 = puVar10 + 1;
      *puVar10 = *(undefined4 *)puVar7;
    }
    bVar16 = puVar8 <= puVar14;
    bVar15 = puVar14 == puVar8;
    if (bVar16 && !bVar15) {
      bVar16 = puVar11 <= puVar13;
      bVar15 = puVar13 == puVar11;
    }
    puVar10 = puVar11;
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1c) < 0) {
      puVar7 = puVar8 + 1;
      uVar5 = *puVar8 & 0x7ff;
      uVar2 = ((*puVar8 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar11 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar11 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar11;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar11)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar11,0,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar11,uVar4,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
    }
    else {
      puVar7 = puVar8 + 2;
      puVar10 = puVar11 + 1;
      *puVar11 = *(undefined4 *)puVar8;
    }
    bVar16 = puVar7 <= puVar14;
    bVar15 = puVar14 == puVar7;
    if (bVar16 && !bVar15) {
      bVar16 = puVar10 <= puVar13;
      bVar15 = puVar13 == puVar10;
    }
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1d) < 0) {
      puVar8 = puVar7 + 1;
      uVar5 = *puVar7 & 0x7ff;
      uVar2 = ((*puVar7 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar10 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar10 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar10;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar10)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar10,0,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar10,uVar4,uVar5);
        puVar11 = (undefined4 *)((int)puVar10 + uVar5);
      }
    }
    else {
      puVar8 = puVar7 + 2;
      puVar11 = puVar10 + 1;
      *puVar10 = *(undefined4 *)puVar7;
    }
    bVar16 = puVar8 <= puVar14;
    bVar15 = puVar14 == puVar8;
    if (bVar16 && !bVar15) {
      bVar16 = puVar11 <= puVar13;
      bVar15 = puVar13 == puVar11;
    }
    puVar10 = puVar11;
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1e) < 0) {
      puVar7 = puVar8 + 1;
      uVar5 = *puVar8 & 0x7ff;
      uVar2 = ((*puVar8 >> 0xb) + 1) * 4;
      uVar4 = (int)puVar11 - (int)param_3;
      if (uVar5 <= (uint)((int)puVar11 - (int)param_3)) {
        uVar4 = uVar5;
      }
      uVar5 = (int)puVar13 - (int)puVar11;
      if (uVar2 <= (uint)((int)puVar13 - (int)puVar11)) {
        uVar5 = uVar2;
      }
      if (uVar4 == 0) {
        memset(puVar11,0,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
      else {
        av_memcpy_backptr(puVar11,uVar4,uVar5);
        puVar10 = (undefined4 *)((int)puVar11 + uVar5);
      }
    }
    else {
      puVar7 = puVar8 + 2;
      puVar10 = puVar11 + 1;
      *puVar11 = *(undefined4 *)puVar8;
    }
    bVar16 = puVar7 <= puVar14;
    bVar15 = puVar14 == puVar7;
    if (bVar16 && !bVar15) {
      bVar16 = puVar10 <= puVar13;
      bVar15 = puVar13 == puVar10;
    }
    if (!bVar16 || bVar15) goto LAB_00239ae8;
    if ((int)(uVar12 << 0x1f) < 0) {
      puVar9 = puVar7 + 1;
      uVar2 = *puVar7 & 0x7ff;
      uVar4 = ((*puVar7 >> 0xb) + 1) * 4;
      uVar12 = (int)puVar10 - (int)param_3;
      if (uVar2 <= (uint)((int)puVar10 - (int)param_3)) {
        uVar12 = uVar2;
      }
      uVar2 = (int)puVar13 - (int)puVar10;
      if (uVar4 <= (uint)((int)puVar13 - (int)puVar10)) {
        uVar2 = uVar4;
      }
      if (uVar12 == 0) {
        memset(puVar10,0,uVar2);
        puVar11 = (undefined4 *)((int)puVar10 + uVar2);
      }
      else {
        av_memcpy_backptr();
        puVar11 = (undefined4 *)((int)puVar10 + uVar2);
      }
    }
    else {
      puVar9 = puVar7 + 2;
      puVar11 = puVar10 + 1;
      *puVar10 = *(undefined4 *)puVar7;
    }
    puVar8 = (ushort *)((int)puVar9 + 1);
    uVar12 = (uint)(byte)*puVar9;
    if ((uVar12 == 0) && (puVar7 = puVar8, puVar10 = puVar11, 0x1f < (int)puVar13 - (int)puVar11)) {
      while (puVar8 = puVar7, puVar11 = puVar10, 0x1f < (int)puVar14 - (int)puVar7) {
        puVar8 = (ushort *)((int)puVar7 + 0x21);
        uVar1 = *(undefined4 *)(puVar7 + 2);
        puVar11 = puVar10 + 8;
        uVar3 = *(undefined4 *)(puVar7 + 4);
        uVar6 = *(undefined4 *)(puVar7 + 6);
        *puVar10 = *(undefined4 *)puVar7;
        puVar10[1] = uVar1;
        puVar10[2] = uVar3;
        puVar10[3] = uVar6;
        uVar6 = *(undefined4 *)(puVar7 + 0xe);
        uVar1 = *(undefined4 *)(puVar7 + 10);
        uVar3 = *(undefined4 *)(puVar7 + 0xc);
        puVar10[4] = *(undefined4 *)(puVar7 + 8);
        puVar10[5] = uVar1;
        puVar10[6] = uVar3;
        puVar10[7] = uVar6;
        uVar12 = (uint)(byte)puVar7[0x10];
        if ((uVar12 != 0) ||
           (puVar7 = puVar8, puVar10 = puVar11, (int)puVar13 - (int)puVar11 < 0x20)) break;
      }
    }
  } while( true );
}
