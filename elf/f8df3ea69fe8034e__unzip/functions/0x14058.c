// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、SUB168、undefined1、VectorAdd、VectorUnsignedFixedToFloat，操作全局量 DAT_0003f784，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014058
// 地址：0x14058
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_00014058(uint param_1,byte *param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];

  if (param_2 == (byte *)0x0) {
    return 0;
  }
  puVar10 = DAT_0003f784;
  if ((DAT_0003f784 == (undefined8 *)0x0) && (puVar10 = malloc(0x400), puVar10 != (undefined8 *)0x0)
     ) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x400000004;
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x100000001;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    auVar15._8_8_ = 0x300000002;
    auVar15._0_8_ = 0x100000000;
    puVar13 = puVar10;
    do {
      auVar18 = VectorAdd(auVar15,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
      auVar17 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar16._8_8_ = 0xedb88320edb88320;
      auVar16._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar17,auVar17 ^ auVar16);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar17._8_8_ = 0xedb88320edb88320;
      auVar17._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar17);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar3._8_8_ = 0xedb88320edb88320;
      auVar3._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar3);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar4._8_8_ = 0xedb88320edb88320;
      auVar4._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar4);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar5._8_8_ = 0xedb88320edb88320;
      auVar5._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar5);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar6._8_8_ = 0xedb88320edb88320;
      auVar6._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar6);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar7._8_8_ = 0xedb88320edb88320;
      auVar7._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar7);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar8._8_8_ = 0xedb88320edb88320;
      auVar8._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseInsertIfFalse(auVar16,auVar16 ^ auVar8,auVar15);
      *puVar13 = auVar15._0_8_;
      puVar13[1] = auVar15._8_8_;
      puVar13 = puVar13 + 2;
      auVar15 = auVar18;
    } while (puVar10 + 0x80 != puVar13);
    DAT_0003f784 = puVar10;
  }
  param_1 = ~param_1;
  if (7 < param_3) {
    uVar14 = param_3 - 8;
    pbVar11 = param_2 + 8;
    do {
      pbVar12 = pbVar11 + 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-8] ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-7] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-6] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-5] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-4] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-3] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-2] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      param_1 = *(uint *)((int)puVar10 + ((pbVar11[-1] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      pbVar11 = pbVar12;
    } while (param_2 + (uVar14 & 0xfffffff8) + 0x10 != pbVar12);
    param_3 = param_3 & 7;
    param_2 = param_2 + ((uVar14 >> 3) + 1) * 8;
  }
  if ((((param_3 != 0) &&
       (param_1 = *(uint *)((int)puVar10 + ((*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 1)) &&
      (param_1 = *(uint *)((int)puVar10 + ((param_2[1] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
      param_3 != 2)) &&
     (((param_1 = *(uint *)((int)puVar10 + ((param_2[2] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 3 &&
       (param_1 = *(uint *)((int)puVar10 + ((param_2[3] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 4)) &&
      ((param_1 = *(uint *)((int)puVar10 + ((param_2[4] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 5 &&
       (param_1 = *(uint *)((int)puVar10 + ((param_2[5] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 6)))))) {
    param_1 = *(uint *)((int)puVar10 + ((param_2[6] ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
  }
  return ~param_1;
}
