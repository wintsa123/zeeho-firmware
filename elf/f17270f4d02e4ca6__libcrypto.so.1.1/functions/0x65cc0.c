// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00065298，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065cc0
// 地址：0x65cc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00065cc0(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  bool bVar23;
  uint *local_4c;
  uint *local_44;

  iVar3 = FUN_00065298();
  if (iVar3 != 0) {
    return iVar3;
  }
  local_44 = (uint *)(param_3 + 2);
  uVar1 = *param_3;
  puVar18 = param_3 + *(int *)(param_3 + 0x22) * 2;
  uVar2 = param_3[1];
  local_4c = (uint *)(puVar18 + -2);
  uVar4 = *(undefined4 *)puVar18;
  uVar7 = *(undefined4 *)((int)puVar18 + 4);
  uVar9 = *(undefined4 *)(puVar18 + 1);
  *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)puVar18 + 0xc);
  *(undefined4 *)param_3 = uVar4;
  *(undefined4 *)((int)param_3 + 4) = uVar7;
  *(undefined4 *)(param_3 + 1) = uVar9;
  *puVar18 = uVar1;
  puVar18[1] = uVar2;
  if (local_44 < local_4c) {
    puVar21 = param_3 + 4;
    puVar19 = puVar18 + -4;
    do {
      uVar5 = *(uint *)((int)puVar19 + 0x14);
      bVar23 = puVar21 < puVar19;
      uVar22 = *(uint *)(puVar19 + 2);
      uVar8 = *(uint *)((int)puVar21 + -0xc);
      uVar12 = uVar5 >> 8 | uVar5 << 0x18;
      uVar13 = *(uint *)(puVar21 + -1);
      uVar5 = uVar5 ^ uVar12;
      uVar10 = *(uint *)(puVar19 + 3);
      uVar15 = *(uint *)(puVar21 + -2);
      uVar16 = uVar22 >> 8 | uVar22 << 0x18;
      uVar22 = uVar22 ^ uVar16;
      uVar17 = *(uint *)((int)puVar19 + 0x1c);
      uVar11 = uVar10 >> 8 | uVar10 << 0x18;
      uVar20 = *(uint *)((int)puVar21 + -4);
      uVar6 = uVar8 >> 8 | uVar8 << 0x18;
      uVar8 = uVar8 ^ uVar6;
      uVar10 = uVar10 ^ uVar11;
      uVar14 = uVar13 >> 8 | uVar13 << 0x18;
      uVar13 = uVar13 ^ uVar14;
      uVar11 = uVar11 ^ (uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = uVar17 >> 8 | uVar17 << 0x18;
      uVar5 = uVar12 ^ (uVar5 >> 0x10 | uVar5 << 0x10) ^ uVar11;
      uVar14 = uVar14 ^ (uVar13 >> 0x10 | uVar13 << 0x10);
      uVar12 = uVar15 >> 8 | uVar15 << 0x18;
      uVar15 = uVar15 ^ uVar12;
      uVar17 = uVar17 ^ uVar10;
      uVar13 = uVar16 ^ (uVar22 >> 0x10 | uVar22 << 0x10) ^ uVar5;
      uVar8 = uVar6 ^ (uVar8 >> 0x10 | uVar8 << 0x10) ^ uVar14;
      uVar16 = uVar20 >> 8 | uVar20 << 0x18;
      uVar10 = uVar10 ^ (uVar17 >> 0x10 | uVar17 << 0x10);
      uVar20 = uVar20 ^ uVar16;
      uVar15 = uVar12 ^ (uVar15 >> 0x10 | uVar15 << 0x10) ^ uVar8;
      uVar11 = uVar11 ^ uVar10 ^ uVar13;
      uVar16 = uVar16 ^ (uVar20 >> 0x10 | uVar20 << 0x10);
      uVar10 = uVar10 ^ uVar5;
      uVar14 = uVar14 ^ uVar16 ^ uVar15;
      uVar16 = uVar16 ^ uVar8;
      uVar12 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar6 = (((uVar5 ^ uVar11) & 0xff00ff) << 8 | (uVar5 ^ uVar11) >> 8 & 0xff00ff) ^ uVar12;
      uVar5 = (uVar10 >> 0x18 | uVar10 << 0x18) ^ (uVar10 & 0xff00) << 8 ^ uVar10 >> 8 & 0xff00;
      uVar13 = uVar13 ^ uVar6;
      uVar11 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = (((uVar8 ^ uVar14) & 0xff00ff) << 8 | (uVar8 ^ uVar14) >> 8 & 0xff00ff) ^ uVar11;
      uVar10 = (uVar16 >> 0x18 | uVar16 << 0x18) ^ (uVar16 & 0xff00) << 8 ^ uVar16 >> 8 & 0xff00;
      uVar15 = uVar15 ^ uVar14;
      uVar12 = uVar12 ^ uVar5 ^ uVar13;
      uVar16 = uVar11 ^ uVar10 ^ uVar15;
      *(uint *)(puVar21 + -2) = uVar13;
      *(uint *)((int)puVar21 + -4) = uVar5 ^ uVar6;
      *(uint *)((int)puVar21 + -0xc) = uVar6 ^ uVar12;
      *(uint *)(puVar21 + -1) = uVar12;
      puVar21 = puVar21 + 2;
      *(uint *)(puVar19 + 2) = uVar15;
      *(uint *)((int)puVar19 + 0x14) = uVar14 ^ uVar16;
      *(uint *)(puVar19 + 3) = uVar16;
      *(uint *)((int)puVar19 + 0x1c) = uVar10 ^ uVar14;
      puVar19 = puVar19 + -2;
    } while (bVar23);
    iVar3 = ((uint)((int)puVar18 + (-0x21 - (int)param_3)) >> 5) + 1;
    local_44 = local_44 + iVar3 * 4;
    local_4c = local_4c + iVar3 * -4;
  }
  uVar8 = local_44[1];
  uVar5 = local_44[2];
  uVar10 = *local_44;
  uVar14 = local_44[3];
  uVar12 = uVar8 >> 8 | uVar8 << 0x18;
  uVar16 = uVar5 >> 8 | uVar5 << 0x18;
  uVar8 = uVar8 ^ uVar12;
  uVar11 = uVar10 >> 8 | uVar10 << 0x18;
  uVar5 = uVar5 ^ uVar16;
  uVar10 = uVar10 ^ uVar11;
  uVar6 = uVar14 >> 8 | uVar14 << 0x18;
  uVar14 = uVar14 ^ uVar6;
  uVar16 = uVar16 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
  uVar5 = uVar12 ^ (uVar8 >> 0x10 | uVar8 << 0x10) ^ uVar16;
  uVar6 = uVar6 ^ (uVar14 >> 0x10 | uVar14 << 0x10);
  uVar14 = uVar11 ^ (uVar10 >> 0x10 | uVar10 << 0x10) ^ uVar5;
  uVar16 = uVar16 ^ uVar6 ^ uVar14;
  uVar6 = uVar6 ^ uVar5;
  uVar12 = uVar16 >> 0x10 | uVar16 << 0x10;
  uVar11 = uVar6 >> 8 & 0xff00 ^ (uVar6 >> 0x18 | uVar6 << 0x18) ^ (uVar6 & 0xff00) << 8;
  uVar16 = ((uVar5 ^ uVar16) >> 8 & 0xff00ff | ((uVar5 ^ uVar16) & 0xff00ff) << 8) ^ uVar12;
  uVar14 = uVar14 ^ uVar16;
  uVar12 = uVar12 ^ uVar11 ^ uVar14;
  local_4c[2] = uVar12;
  *local_4c = uVar14;
  local_4c[1] = uVar12 ^ uVar16;
  local_4c[3] = uVar11 ^ uVar16;
  return 0;
}
