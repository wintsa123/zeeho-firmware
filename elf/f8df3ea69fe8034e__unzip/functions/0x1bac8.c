// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168、FUN_0001ac10、free、FUN_0001a618，操作全局量 DAT_000d2a40、DAT_000d2a48，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bac8
// 地址：0x1bac8
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001bac8(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 local_490 [256];
  undefined4 auStack_90 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((int)DAT_000d2a40 == 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x800000008;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar12 = local_490;
    do {
      *puVar12 = *(undefined4 *)auVar1;
      puVar12[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      puVar12[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      puVar12[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      puVar12 = puVar12 + 4;
    } while (puVar12 != local_490 + 0x90);
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x900000009;
    auVar2 = auVar2 << 0x40 | auVar2;
    do {
      puVar13 = puVar12;
      *puVar13 = *(undefined4 *)auVar2;
      puVar13[1] = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
      puVar13[2] = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
      puVar13[3] = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
      puVar12 = puVar13 + 4;
    } while (puVar12 != auStack_90);
    auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar3._0_8_ = 0x700000007;
    auVar3 = auVar3 << 0x40 | auVar3;
    uVar6 = *(undefined4 *)auVar3;
    uVar7 = *(undefined4 *)(auVar3 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)(auVar3 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)(auVar3 + (undefined1  [16])0xc);
    auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar4._0_8_ = 0x800000008;
    auVar4 = auVar4 << 0x40 | auVar4;
    *puVar12 = uVar6;
    puVar13[5] = uVar7;
    puVar13[6] = uVar8;
    puVar13[7] = uVar9;
    DAT_000d2a48._0_4_ = 7;
    local_80 = uVar6;
    uStack_7c = uVar7;
    uStack_78 = uVar8;
    uStack_74 = uVar9;
    local_70 = uVar6;
    uStack_6c = uVar7;
    uStack_68 = uVar8;
    uStack_64 = uVar9;
    local_60 = uVar6;
    uStack_5c = uVar7;
    uStack_58 = uVar8;
    uStack_54 = uVar9;
    local_50 = uVar6;
    uStack_4c = uVar7;
    uStack_48 = uVar8;
    uStack_44 = uVar9;
    local_40 = uVar6;
    uStack_3c = uVar7;
    uStack_38 = uVar8;
    uStack_34 = uVar9;
    local_30 = *(undefined4 *)auVar4;
    uStack_2c = *(undefined4 *)(auVar4 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)(auVar4 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)(auVar4 + (undefined1  [16])0xc);
    local_20 = *(undefined4 *)auVar4;
    uStack_1c = *(undefined4 *)(auVar4 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)(auVar4 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)(auVar4 + (undefined1  [16])0xc);
    iVar10 = FUN_0001ac10(local_490,0x120,0x101,(undefined4)DAT_000d2a70,DAT_000d2a70._4_4_,
                          &DAT_000d2a40,&DAT_000d2a48);
    if (iVar10 != 0) {
      DAT_000d2a40 = DAT_000d2a40 & 0xffffffff00000000;
      return iVar10;
    }
    auVar5._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar5._0_8_ = 0x500000005;
    auVar5 = auVar5 << 0x40 | auVar5;
    local_490[0] = *(undefined4 *)auVar5;
    local_490[1] = *(undefined4 *)(auVar5 + (undefined1  [16])0x4);
    local_490[2] = *(undefined4 *)(auVar5 + (undefined1  [16])0x8);
    local_490[3] = *(undefined4 *)(auVar5 + (undefined1  [16])0xc);
    DAT_000d2a48._4_4_ = 5;
    local_490[4] = local_490[0];
    local_490[5] = local_490[1];
    local_490[6] = local_490[2];
    local_490[7] = local_490[3];
    local_490[8] = local_490[0];
    local_490[9] = local_490[1];
    local_490[10] = local_490[2];
    local_490[0xb] = local_490[3];
    local_490[0xc] = local_490[0];
    local_490[0xd] = local_490[1];
    local_490[0xe] = local_490[2];
    local_490[0xf] = local_490[3];
    local_490[0x10] = local_490[0];
    local_490[0x11] = local_490[1];
    local_490[0x12] = local_490[2];
    local_490[0x13] = local_490[3];
    local_490[0x14] = local_490[0];
    local_490[0x15] = local_490[1];
    local_490[0x16] = local_490[2];
    local_490[0x17] = local_490[3];
    local_490[0x18] = local_490[0];
    local_490[0x19] = local_490[1];
    local_490[0x1a] = local_490[2];
    local_490[0x1b] = local_490[3];
    local_490[0x1c] = local_490[0];
    local_490[0x1d] = local_490[1];
    local_490[0x1e] = local_490[2];
    local_490[0x1f] = local_490[3];
    iVar11 = FUN_0001ac10(local_490,0x20,0,&DAT_0002b910,DAT_000d2a78,0xd2a44,0xd2a4c);
    iVar10 = (int)DAT_000d2a40;
    if (1 < iVar11) {
      while (iVar10 != 0) {
        iVar14 = *(int *)(iVar10 + -4);
        free((void *)(iVar10 + -8));
        iVar10 = iVar14;
      }
      DAT_000d2a40 = 0;
      return iVar11;
    }
  }
  iVar10 = FUN_0001a618((int)DAT_000d2a40,DAT_000d2a40._4_4_,(undefined4)DAT_000d2a48,
                        DAT_000d2a48._4_4_);
  return iVar10;
}
