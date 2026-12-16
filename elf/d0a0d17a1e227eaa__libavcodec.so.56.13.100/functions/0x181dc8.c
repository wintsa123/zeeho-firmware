// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_00181dc8
// 地址：0x181dc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00181dc8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  bool bVar16;
  ushort *local_54;
  undefined2 *local_4c;
  undefined2 *local_48;
  undefined2 *local_44;
  undefined2 *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;

  param_3 = param_3 >> 1;
  local_4c = (undefined2 *)(param_3 * 0xe + param_1);
  local_54 = (ushort *)(param_1 + -2);
  local_34 = local_4c + -param_3;
  local_38 = local_34 + -param_3;
  local_3c = local_38 + -param_3;
  local_40 = local_3c + -param_3;
  puVar14 = (ushort *)(param_2 + -2);
  local_48 = local_40 + -param_3 + -param_3;
  local_44 = local_40 + -param_3;
  do {
    uVar3 = puVar14[-0xf];
    uVar15 = (uint)puVar14[1];
    uVar12 = (uint)puVar14[0x21];
    uVar13 = (uint)puVar14[0x11];
    uVar11 = (uint)puVar14[0x31];
    uVar10 = (uint)puVar14[0x41];
    uVar5 = (uint)puVar14[0x61];
    uVar4 = (uint)puVar14[0x51];
    uVar9 = (uint)puVar14[0x81];
    uVar6 = (uint)puVar14[0x71];
    uVar8 = (int)((uVar15 + uVar13) * 0x14 + (uVar3 + uVar12) * -5 + puVar14[-0x1f] + uVar11 + 0x10)
            >> 5;
    uVar1 = puVar14[0x91];
    bVar16 = (uVar8 & 0xffffc000) != 0;
    if (bVar16) {
      uVar8 = (int)-uVar8 >> 0x1f;
    }
    uVar7 = (ushort)uVar8;
    uVar2 = puVar14[0xa1];
    if (bVar16) {
      uVar7 = uVar7 & 0x3fff;
    }
    local_54 = local_54 + 1;
    *local_54 = uVar7;
    uVar8 = (int)(uVar3 + uVar10 + (uVar13 + uVar12) * 0x14 + (uVar15 + uVar11) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xffffc000) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x3fff;
    }
    *local_48 = (short)uVar8;
    uVar8 = (int)(uVar15 + uVar4 + (uVar12 + uVar11) * 0x14 + (uVar13 + uVar10) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xffffc000) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x3fff;
    }
    *local_44 = (short)uVar8;
    uVar8 = (int)(uVar13 + uVar5 + (uVar11 + uVar10) * 0x14 + (uVar12 + uVar4) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xffffc000) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x3fff;
    }
    *local_40 = (short)uVar8;
    uVar8 = (int)(uVar12 + uVar6 + (uVar10 + uVar4) * 0x14 + (uVar11 + uVar5) * -5 + 0x10) >> 5;
    bVar16 = (uVar8 & 0xffffc000) != 0;
    if (bVar16) {
      uVar8 = -uVar8;
    }
    if (bVar16) {
      uVar8 = (int)uVar8 >> 0x1f & 0x3fff;
    }
    *local_3c = (short)uVar8;
    uVar8 = (int)(uVar11 + uVar9 + (uVar5 + uVar4) * 0x14 + (uVar10 + uVar6) * -5 + 0x10) >> 5;
    bVar16 = (uVar8 & 0xffffc000) != 0;
    if (bVar16) {
      uVar8 = -uVar8;
    }
    if (bVar16) {
      uVar8 = (int)uVar8 >> 0x1f & 0x3fff;
    }
    *local_38 = (short)uVar8;
    uVar8 = (int)((uVar6 + uVar5) * 0x14 + (uVar4 + uVar9) * -5 + uVar10 + uVar1 + 0x10) >> 5;
    bVar16 = (uVar8 & 0xffffc000) != 0;
    if (bVar16) {
      uVar8 = -uVar8;
    }
    if (bVar16) {
      uVar8 = (int)uVar8 >> 0x1f & 0x3fff;
    }
    *local_34 = (short)uVar8;
    uVar4 = (int)(uVar4 + uVar2 + (uVar6 + uVar9) * 0x14 + (uVar5 + uVar1) * -5 + 0x10) >> 5;
    if ((uVar4 & 0xffffc000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
    }
    *local_4c = (short)uVar4;
    puVar14 = puVar14 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  } while ((ushort *)(param_1 + 0xe) != local_54);
  return;
}
