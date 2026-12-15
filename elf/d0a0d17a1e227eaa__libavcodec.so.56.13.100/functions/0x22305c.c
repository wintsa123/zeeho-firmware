// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0022305c
// 地址：0x22305c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022305c(int param_1,undefined4 *param_2,uint param_3,int *param_4,int *param_5,
                 uint param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint __c;
  uint uVar21;
  uint uVar22;
  uint uVar23;

  if ((param_6 & 3) == 3) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x8080808080808080;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar8 = *(undefined4 *)auVar1;
    uVar6 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *param_5 = 0x980;
    *param_4 = 0;
    *param_2 = uVar8;
    param_2[1] = uVar6;
    param_2[2] = uVar9;
    param_2[3] = uVar3;
    param_2[4] = uVar8;
    param_2[5] = uVar6;
    param_2[6] = uVar9;
    param_2[7] = uVar3;
    *(undefined4 *)((int)param_2 + 0x19) = uVar8;
    *(undefined4 *)((int)param_2 + 0x1d) = uVar6;
    *(undefined4 *)((int)param_2 + 0x21) = uVar9;
    *(undefined4 *)((int)param_2 + 0x25) = uVar3;
    return;
  }
  if ((param_6 & 1) == 0) {
    iVar12 = param_1 + (param_3 - 1);
    iVar15 = iVar12 + param_3;
    iVar14 = iVar15 + param_3;
    *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(param_1 + -2);
    iVar11 = iVar14 + param_3;
    uVar7 = (uint)*(byte *)(param_1 + -1);
    iVar18 = iVar11 + param_3;
    *(byte *)((int)param_2 + 0xf) = *(byte *)(param_1 + -1);
    *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(iVar12 + -1);
    bVar2 = *(byte *)(param_1 + (param_3 - 1));
    uVar10 = (uint)bVar2;
    *(byte *)((int)param_2 + 0xe) = bVar2;
    *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(iVar15 + -1);
    uVar4 = (uint)*(byte *)(iVar12 + param_3);
    *(byte *)((int)param_2 + 0xd) = *(byte *)(iVar12 + param_3);
    uVar13 = uVar7;
    if (uVar10 <= uVar7) {
      uVar13 = uVar10;
    }
    uVar19 = uVar10;
    if (uVar10 < uVar7) {
      uVar19 = uVar7;
    }
    if (uVar4 <= uVar13) {
      uVar13 = uVar4;
    }
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar14 + -1);
    if (uVar19 < uVar4) {
      uVar19 = uVar4;
    }
    bVar2 = *(byte *)(iVar12 + param_3 * 2);
    uVar22 = (uint)bVar2;
    *(byte *)(param_2 + 3) = bVar2;
    if (uVar22 <= uVar13) {
      uVar13 = uVar22;
    }
    *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar11 + -1);
    if (uVar19 < uVar22) {
      uVar19 = uVar22;
    }
    bVar2 = *(byte *)(iVar15 + param_3 * 2);
    uVar21 = (uint)bVar2;
    *(byte *)((int)param_2 + 0xb) = bVar2;
    if (uVar21 <= uVar13) {
      uVar13 = uVar21;
    }
    *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)(iVar18 + -1);
    if (uVar19 < uVar21) {
      uVar19 = uVar21;
    }
    bVar2 = *(byte *)(iVar14 + param_3 * 2);
    uVar20 = (uint)bVar2;
    *(byte *)((int)param_2 + 10) = bVar2;
    if (uVar20 <= uVar13) {
      uVar13 = uVar20;
    }
    *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(iVar18 + param_3 + -1);
    if (uVar19 < uVar20) {
      uVar19 = uVar20;
    }
    bVar2 = *(byte *)(iVar11 + param_3 * 2);
    uVar5 = (uint)bVar2;
    *(byte *)((int)param_2 + 9) = bVar2;
    if (uVar5 <= uVar13) {
      uVar13 = uVar5;
    }
    *(undefined1 *)param_2 = *(undefined1 *)(iVar18 + param_3 + param_3 + -1);
    if (uVar19 < uVar5) {
      uVar19 = uVar5;
    }
    bVar2 = *(byte *)(iVar18 + param_3 * 2);
    uVar16 = (uint)bVar2;
    iVar12 = uVar16 + uVar7 + uVar10 + uVar4 + uVar22 + uVar21 + uVar20 + uVar5;
    *(byte *)(param_2 + 2) = bVar2;
    if (uVar16 <= uVar13) {
      uVar13 = uVar16;
    }
    if (uVar16 < uVar19) {
      uVar16 = uVar19;
    }
  }
  else {
    uVar13 = 0x100;
    iVar12 = 0;
    uVar16 = 0xffffffff;
  }
  if (-1 < (int)(param_6 << 0x1e)) {
    puVar17 = (undefined4 *)(param_1 - param_3);
    iVar11 = -param_3;
    uVar19 = (uint)*(byte *)((int)puVar17 + 1);
    uVar7 = (uint)*(byte *)(param_1 + iVar11);
    uVar4 = (uint)*(byte *)((int)puVar17 + 2);
    uVar22 = (uint)*(byte *)((int)puVar17 + 3);
    uVar10 = uVar7;
    if (uVar19 <= uVar7) {
      uVar10 = uVar19;
    }
    uVar21 = uVar7;
    if (uVar7 < uVar19) {
      uVar21 = uVar19;
    }
    uVar20 = (uint)*(byte *)(puVar17 + 1);
    if (uVar4 <= uVar10) {
      uVar10 = uVar4;
    }
    if (uVar21 < uVar4) {
      uVar21 = uVar4;
    }
    uVar5 = (uint)*(byte *)((int)puVar17 + 5);
    if (uVar22 <= uVar10) {
      uVar10 = uVar22;
    }
    if (uVar21 < uVar22) {
      uVar21 = uVar22;
    }
    uVar23 = (uint)*(byte *)((int)puVar17 + 6);
    if (uVar20 <= uVar10) {
      uVar10 = uVar20;
    }
    if (uVar21 < uVar20) {
      uVar21 = uVar20;
    }
    __c = (uint)*(byte *)((int)puVar17 + 7);
    if (uVar5 <= uVar10) {
      uVar10 = uVar5;
    }
    iVar12 = iVar12 + uVar7 + uVar19 + uVar4 + uVar22 + uVar20 + uVar5 + uVar23 + __c;
    if (uVar21 < uVar5) {
      uVar21 = uVar5;
    }
    if (uVar23 <= uVar10) {
      uVar10 = uVar23;
    }
    if (uVar21 < uVar23) {
      uVar21 = uVar23;
    }
    if (__c <= uVar10) {
      uVar10 = __c;
    }
    if (uVar21 < __c) {
      uVar21 = __c;
    }
    if (uVar10 <= uVar13) {
      uVar13 = uVar10;
    }
    if ((int)uVar16 < (int)uVar21) {
      uVar16 = uVar21;
    }
    if ((int)(param_6 << 0x1d) < 0) {
      memset((undefined1 *)((int)param_2 + 0x19),__c,8);
      uVar8 = puVar17[1];
      *(undefined4 *)((int)param_2 + 0x11) = *puVar17;
      *(undefined4 *)((int)param_2 + 0x15) = uVar8;
    }
    else {
      uVar8 = puVar17[1];
      uVar6 = puVar17[2];
      uVar9 = puVar17[3];
      *(undefined4 *)((int)param_2 + 0x11) = *puVar17;
      *(undefined4 *)((int)param_2 + 0x15) = uVar8;
      *(undefined4 *)((int)param_2 + 0x19) = uVar6;
      *(undefined4 *)((int)param_2 + 0x1d) = uVar9;
    }
    uVar8 = *(undefined4 *)((int)puVar17 + iVar11 + 4);
    *(undefined4 *)((int)param_2 + 0x21) = *(undefined4 *)((int)puVar17 + iVar11);
    *(undefined4 *)((int)param_2 + 0x25) = uVar8;
  }
  if ((param_6 & 3) == 0) {
    uVar10 = (uint)*(byte *)(param_1 + ~param_3);
    *(byte *)(param_2 + 4) = *(byte *)(param_1 + ~param_3);
  }
  else {
    iVar11 = iVar12 + 4 >> 3;
    if ((param_6 & 1) == 0) {
      memset(param_2 + 4,iVar11,0x19);
    }
    else {
      memset(param_2,iVar11,0x11);
    }
    uVar10 = iVar11 * 9;
  }
  *param_4 = uVar16 - uVar13;
  *param_5 = (uint)*(byte *)((int)param_2 + 0x19) + (uint)*(byte *)((int)param_2 + 0x1a) +
             iVar12 + uVar10;
  return;
}
