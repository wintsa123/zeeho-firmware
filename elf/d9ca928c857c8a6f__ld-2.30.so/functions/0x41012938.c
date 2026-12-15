// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41012980、malloc、HintPreloadData，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41012938
// 地址：0x41012938
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41012938(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t sVar5;
  byte bVar6;
  ushort uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  size_t __size;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;

  iVar1 = FUN_41012980();
  __size = iVar1 + 1;
  puVar2 = malloc(__size);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  if (0x3f < (int)__size) {
    uVar9 = (uint)puVar2 & 7;
    if (uVar9 == ((uint)param_1 & 7)) {
      if (((uint)puVar2 & 7) != 0) {
        uVar10 = (int)puVar2 * -0x20000000;
        __size = __size - (uVar10 >> 0x1d);
        puVar15 = puVar2;
        puVar12 = param_1;
        if ((int)uVar10 < 0) {
          puVar12 = param_1 + 1;
          uVar9 = *param_1;
          puVar15 = puVar2 + 1;
          *puVar2 = uVar9;
        }
        uVar7 = (ushort)uVar9;
        bVar17 = (bool)((byte)(uVar10 >> 0x1e) & 1);
        bVar16 = ((uint)puVar2 & 1) != 0;
        puVar2 = puVar12;
        if (bVar17) {
          puVar2 = (uint *)((int)puVar12 + 2);
          uVar7 = (ushort)*puVar12;
        }
        bVar6 = 0;
        param_1 = puVar2;
        if (bVar16) {
          param_1 = (uint *)((int)puVar2 + 1);
          bVar6 = (byte)*puVar2;
        }
        puVar12 = puVar15;
        if (bVar17) {
          puVar12 = (uint *)((int)puVar15 + 2);
          *(ushort *)puVar15 = uVar7;
        }
        puVar2 = puVar12;
        if (bVar16) {
          puVar2 = (uint *)((int)puVar12 + 1);
          *(byte *)puVar12 = bVar6;
        }
      }
      uVar9 = __size - 0x40;
      if (0x3f < (int)__size) {
        uVar10 = uVar9;
        if (0x1ff < (int)uVar9) {
          uVar21 = *(undefined8 *)param_1;
          uVar22 = *(undefined8 *)(param_1 + 0x10);
          uVar23 = *(undefined8 *)(param_1 + 0x20);
          uVar24 = *(undefined8 *)(param_1 + 0x30);
          uVar25 = *(undefined8 *)(param_1 + 0x40);
          uVar18 = *(undefined8 *)(param_1 + 2);
          uVar19 = *(undefined8 *)(param_1 + 4);
          uVar20 = *(undefined8 *)(param_1 + 6);
          param_1 = param_1 + 8;
          iVar11 = __size - 0x2c0;
          iVar1 = iVar11;
          if (0x27f < (int)uVar9) {
            do {
              *(undefined8 *)puVar2 = uVar21;
              uVar21 = *(undefined8 *)param_1;
              *(undefined8 *)(puVar2 + 2) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 2);
              *(undefined8 *)(puVar2 + 4) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 4);
              *(undefined8 *)(puVar2 + 6) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 6);
              *(undefined8 *)(puVar2 + 8) = uVar21;
              uVar21 = *(undefined8 *)(param_1 + 0x48);
              *(undefined8 *)(puVar2 + 10) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 10);
              *(undefined8 *)(puVar2 + 0xc) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0xc);
              *(undefined8 *)(puVar2 + 0xe) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0xe);
              *(undefined8 *)(puVar2 + 0x10) = uVar22;
              uVar22 = *(undefined8 *)(param_1 + 0x10);
              *(undefined8 *)(puVar2 + 0x12) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x12);
              *(undefined8 *)(puVar2 + 0x14) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x14);
              *(undefined8 *)(puVar2 + 0x16) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x16);
              *(undefined8 *)(puVar2 + 0x18) = uVar22;
              uVar22 = *(undefined8 *)(param_1 + 0x58);
              *(undefined8 *)(puVar2 + 0x1a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x1a);
              *(undefined8 *)(puVar2 + 0x1c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x1c);
              *(undefined8 *)(puVar2 + 0x1e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x1e);
              *(undefined8 *)(puVar2 + 0x20) = uVar23;
              uVar23 = *(undefined8 *)(param_1 + 0x20);
              *(undefined8 *)(puVar2 + 0x22) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x22);
              *(undefined8 *)(puVar2 + 0x24) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x24);
              *(undefined8 *)(puVar2 + 0x26) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x26);
              *(undefined8 *)(puVar2 + 0x28) = uVar23;
              uVar23 = *(undefined8 *)(param_1 + 0x68);
              *(undefined8 *)(puVar2 + 0x2a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x2a);
              *(undefined8 *)(puVar2 + 0x2c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x2c);
              *(undefined8 *)(puVar2 + 0x2e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x2e);
              *(undefined8 *)(puVar2 + 0x30) = uVar24;
              uVar24 = *(undefined8 *)(param_1 + 0x30);
              *(undefined8 *)(puVar2 + 0x32) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x32);
              *(undefined8 *)(puVar2 + 0x34) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x34);
              *(undefined8 *)(puVar2 + 0x36) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x36);
              *(undefined8 *)(puVar2 + 0x38) = uVar24;
              uVar24 = *(undefined8 *)(param_1 + 0x78);
              *(undefined8 *)(puVar2 + 0x3a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x3a);
              *(undefined8 *)(puVar2 + 0x3c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x3c);
              *(undefined8 *)(puVar2 + 0x3e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x3e);
              *(undefined8 *)(puVar2 + 0x40) = uVar25;
              uVar25 = *(undefined8 *)(param_1 + 0x40);
              *(undefined8 *)(puVar2 + 0x42) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x42);
              *(undefined8 *)(puVar2 + 0x44) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x44);
              *(undefined8 *)(puVar2 + 0x46) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x46);
              *(undefined8 *)(puVar2 + 0x48) = uVar25;
              uVar25 = *(undefined8 *)(param_1 + 0x88);
              *(undefined8 *)(puVar2 + 0x4a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x4a);
              *(undefined8 *)(puVar2 + 0x4c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x4c);
              *(undefined8 *)(puVar2 + 0x4e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x4e);
              puVar2 = puVar2 + 0x50;
              param_1 = param_1 + 0x50;
              iVar11 = iVar1 + -0x140;
              bVar16 = 0x13f < iVar1;
              iVar1 = iVar11;
            } while (bVar16);
          }
          *(undefined8 *)puVar2 = uVar21;
          uVar21 = *(undefined8 *)param_1;
          *(undefined8 *)(puVar2 + 2) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)(puVar2 + 4) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 4);
          *(undefined8 *)(puVar2 + 6) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 6);
          *(undefined8 *)(puVar2 + 8) = uVar21;
          *(undefined8 *)(puVar2 + 10) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 10);
          *(undefined8 *)(puVar2 + 0xc) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)(puVar2 + 0xe) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(puVar2 + 0x10) = uVar22;
          uVar21 = *(undefined8 *)(param_1 + 0x10);
          *(undefined8 *)(puVar2 + 0x12) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x12);
          *(undefined8 *)(puVar2 + 0x14) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x14);
          *(undefined8 *)(puVar2 + 0x16) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x16);
          *(undefined8 *)(puVar2 + 0x18) = uVar21;
          *(undefined8 *)(puVar2 + 0x1a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x1a);
          *(undefined8 *)(puVar2 + 0x1c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(puVar2 + 0x1e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x1e);
          *(undefined8 *)(puVar2 + 0x20) = uVar23;
          uVar21 = *(undefined8 *)(param_1 + 0x20);
          *(undefined8 *)(puVar2 + 0x22) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x22);
          *(undefined8 *)(puVar2 + 0x24) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x24);
          *(undefined8 *)(puVar2 + 0x26) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x26);
          *(undefined8 *)(puVar2 + 0x28) = uVar21;
          *(undefined8 *)(puVar2 + 0x2a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x2a);
          *(undefined8 *)(puVar2 + 0x2c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x2c);
          *(undefined8 *)(puVar2 + 0x2e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x2e);
          *(undefined8 *)(puVar2 + 0x30) = uVar24;
          uVar21 = *(undefined8 *)(param_1 + 0x30);
          *(undefined8 *)(puVar2 + 0x32) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x32);
          *(undefined8 *)(puVar2 + 0x34) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x34);
          *(undefined8 *)(puVar2 + 0x36) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x36);
          *(undefined8 *)(puVar2 + 0x38) = uVar21;
          *(undefined8 *)(puVar2 + 0x3a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x3a);
          *(undefined8 *)(puVar2 + 0x3c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x3c);
          *(undefined8 *)(puVar2 + 0x3e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x3e);
          *(undefined8 *)(puVar2 + 0x40) = uVar25;
          uVar21 = *(undefined8 *)(param_1 + 0x40);
          *(undefined8 *)(puVar2 + 0x42) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x42);
          *(undefined8 *)(puVar2 + 0x44) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x44);
          *(undefined8 *)(puVar2 + 0x46) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x46);
          *(undefined8 *)(puVar2 + 0x48) = uVar21;
          param_1 = param_1 + 0x48;
          *(undefined8 *)(puVar2 + 0x4a) = uVar18;
          *(undefined8 *)(puVar2 + 0x4c) = uVar19;
          *(undefined8 *)(puVar2 + 0x4e) = uVar20;
          puVar2 = puVar2 + 0x50;
          uVar10 = iVar11 + 0x140;
        }
        do {
          uVar9 = uVar10 - 0x40;
          uVar19 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)puVar2 = *(undefined8 *)param_1;
          uVar18 = *(undefined8 *)(param_1 + 4);
          *(undefined8 *)(puVar2 + 2) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 6);
          *(undefined8 *)(puVar2 + 4) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(puVar2 + 6) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 10);
          *(undefined8 *)(puVar2 + 8) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)(puVar2 + 10) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(puVar2 + 0xc) = uVar18;
          param_1 = param_1 + 0x10;
          *(undefined8 *)(puVar2 + 0xe) = uVar19;
          puVar2 = puVar2 + 0x10;
          bVar16 = 0x3f < (int)uVar10;
          uVar10 = uVar9;
        } while (bVar16);
        if ((uVar9 & 0x3f) == 0) {
          return;
        }
      }
      uVar10 = uVar9 & 0x38;
      pbVar13 = (byte *)((int)puVar2 + uVar10);
      pbVar3 = (byte *)((int)param_1 + uVar10);
      iVar1 = 0x34 - uVar10;
      switch(uVar10) {
      case 0x38:
        *(undefined8 *)(pbVar13 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar13 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar13 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar13 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar13 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar13 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
      case 8:
        *(undefined8 *)(pbVar13 + -8) = *(undefined8 *)(pbVar3 + -8);
      case 0:
        pbVar14 = pbVar13;
        pbVar4 = pbVar3;
        if ((uVar9 & 4) != 0) {
          pbVar4 = pbVar3 + 4;
          iVar1 = *(int *)pbVar3;
          pbVar14 = pbVar13 + 4;
          *(int *)pbVar13 = iVar1;
        }
        uVar8 = (undefined2)iVar1;
        bVar17 = (bool)((byte)(uVar9 >> 1) & 1);
        bVar16 = (uVar9 & 1) != 0;
        pbVar3 = pbVar4;
        if (bVar17) {
          pbVar3 = pbVar4 + 2;
          uVar8 = *(undefined2 *)pbVar4;
        }
        bVar6 = 0;
        if (bVar16) {
          bVar6 = *pbVar3;
        }
        pbVar3 = pbVar14;
        if (bVar17) {
          pbVar3 = pbVar14 + 2;
          *(undefined2 *)pbVar14 = uVar8;
        }
        if (bVar16) {
          *pbVar3 = bVar6;
        }
        return;
      }
    }
    HintPreloadData(param_1);
    HintPreloadData(param_1 + 0x10);
    HintPreloadData(param_1 + 0x20);
    sVar5 = __size;
    if (((uint)puVar2 & 7) != 0) {
      uVar10 = (int)puVar2 * -0x20000000;
      sVar5 = __size - (uVar10 >> 0x1d);
      puVar15 = puVar2;
      puVar12 = param_1;
      if ((int)uVar10 < 0) {
        puVar12 = param_1 + 1;
        uVar9 = *param_1;
        puVar15 = puVar2 + 1;
        *puVar2 = uVar9;
      }
      bVar6 = (byte)uVar9;
      bVar17 = (bool)((byte)(uVar10 >> 0x1e) & 1);
      uVar9 = (int)puVar2 * -0x80000000;
      bVar16 = uVar9 != 0;
      puVar2 = puVar12;
      if (bVar16) {
        puVar2 = (uint *)((int)puVar12 + 1);
        bVar6 = (byte)*puVar12;
      }
      param_1 = puVar2;
      if (bVar17) {
        param_1 = (uint *)((int)puVar2 + 2);
        uVar9 = (uint)(ushort)*puVar2;
      }
      puVar12 = puVar15;
      if (bVar16) {
        puVar12 = (uint *)((int)puVar15 + 1);
        *(byte *)puVar15 = bVar6;
      }
      puVar2 = puVar12;
      if (bVar17) {
        puVar2 = (uint *)((int)puVar12 + 2);
        *(ushort *)puVar12 = (ushort)uVar9;
      }
    }
    HintPreloadData(param_1 + 0x30);
    __size = sVar5 - 0x40;
    if (-1 < (int)__size) {
      HintPreloadData(param_1 + 0x40);
      uVar18 = *(undefined8 *)param_1;
      uVar19 = *(undefined8 *)(param_1 + 2);
      uVar20 = *(undefined8 *)(param_1 + 4);
      uVar21 = *(undefined8 *)(param_1 + 6);
      uVar22 = *(undefined8 *)(param_1 + 8);
      uVar23 = *(undefined8 *)(param_1 + 10);
      uVar24 = *(undefined8 *)(param_1 + 0xc);
      uVar25 = *(undefined8 *)(param_1 + 0xe);
      puVar12 = param_1;
      for (uVar9 = sVar5 - 0x80; param_1 = puVar12 + 0x10, -1 < (int)uVar9; uVar9 = uVar9 - 0x40) {
        HintPreloadData(puVar12 + 0x50);
        *(undefined8 *)puVar2 = uVar18;
        *(undefined8 *)(puVar2 + 2) = uVar19;
        *(undefined8 *)(puVar2 + 4) = uVar20;
        *(undefined8 *)(puVar2 + 6) = uVar21;
        uVar18 = *(undefined8 *)param_1;
        uVar19 = *(undefined8 *)(puVar12 + 0x12);
        uVar20 = *(undefined8 *)(puVar12 + 0x14);
        uVar21 = *(undefined8 *)(puVar12 + 0x16);
        *(undefined8 *)(puVar2 + 8) = uVar22;
        *(undefined8 *)(puVar2 + 10) = uVar23;
        *(undefined8 *)(puVar2 + 0xc) = uVar24;
        *(undefined8 *)(puVar2 + 0xe) = uVar25;
        puVar2 = puVar2 + 0x10;
        uVar22 = *(undefined8 *)(puVar12 + 0x18);
        uVar23 = *(undefined8 *)(puVar12 + 0x1a);
        uVar24 = *(undefined8 *)(puVar12 + 0x1c);
        uVar25 = *(undefined8 *)(puVar12 + 0x1e);
        puVar12 = param_1;
      }
      *(undefined8 *)puVar2 = uVar18;
      *(undefined8 *)(puVar2 + 2) = uVar19;
      *(undefined8 *)(puVar2 + 4) = uVar20;
      *(undefined8 *)(puVar2 + 6) = uVar21;
      *(undefined8 *)(puVar2 + 8) = uVar22;
      *(undefined8 *)(puVar2 + 10) = uVar23;
      *(undefined8 *)(puVar2 + 0xc) = uVar24;
      *(undefined8 *)(puVar2 + 0xe) = uVar25;
      puVar2 = puVar2 + 0x10;
      __size = uVar9 & 0x3f;
      if (__size == 0) {
        return;
      }
    }
  }
  uVar9 = 0x34 - (__size & 0x38);
  switch(__size & 0x38) {
  case 0x38:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x30:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x28:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x20:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x18:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x10:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 8:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0:
    puVar15 = puVar2;
    puVar12 = param_1;
    if ((__size & 4) != 0) {
      puVar12 = param_1 + 1;
      uVar9 = *param_1;
      puVar15 = puVar2 + 1;
      *puVar2 = uVar9;
    }
    uVar7 = (ushort)uVar9;
    bVar17 = (bool)((byte)(__size >> 1) & 1);
    bVar16 = (__size & 1) != 0;
    puVar2 = puVar12;
    if (bVar17) {
      puVar2 = (uint *)((int)puVar12 + 2);
      uVar7 = (ushort)*puVar12;
    }
    if (bVar16) {
      puVar2 = (uint *)(uint)(byte)*puVar2;
    }
    puVar12 = puVar15;
    if (bVar17) {
      puVar12 = (uint *)((int)puVar15 + 2);
      *(ushort *)puVar15 = uVar7;
    }
    if (bVar16) {
      *(byte *)puVar12 = (byte)puVar2;
    }
    return;
  }
}
