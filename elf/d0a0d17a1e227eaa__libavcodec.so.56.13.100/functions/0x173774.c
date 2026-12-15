// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00173774
// 地址：0x173774
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00173774(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;

  local_50 = (byte *)(param_2 + param_4 * -2);
  puVar13 = (undefined1 *)(param_1 + -1);
  local_54 = local_50 + param_4;
  local_5c = local_54 + param_4 * 2;
  local_60 = local_5c + param_4;
  local_64 = local_60 + param_4;
  local_68 = local_64 + param_4;
  local_6c = local_68 + param_4;
  local_70 = local_6c + param_4;
  local_74 = local_70 + param_4;
  local_78 = local_74 + param_4;
  local_58 = (byte *)(param_2 + -1);
  local_80 = local_78 + param_4 + param_4;
  local_7c = local_78 + param_4;
  do {
    bVar1 = *local_54;
    uVar11 = (uint)*local_60;
    local_58 = local_58 + 1;
    uVar14 = (uint)*local_58;
    uVar12 = (uint)*local_5c;
    uVar10 = (uint)*local_64;
    uVar9 = (uint)*local_68;
    uVar5 = (int)((uVar14 + uVar12) * 0x14 + (bVar1 + uVar11) * -5 + *local_50 + uVar10 + 0x10) >> 5
    ;
    uVar4 = (uint)*local_6c;
    uVar6 = (uint)*local_70;
    uVar7 = (uint)*local_74;
    uVar8 = (uint)*local_78;
    bVar2 = *local_7c;
    bVar3 = *local_80;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13 = puVar13 + 1;
    *puVar13 = (char)uVar5;
    uVar5 = (int)(bVar1 + uVar9 + (uVar12 + uVar11) * 0x14 + (uVar14 + uVar10) * -5 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3] = (char)uVar5;
    uVar5 = (int)(uVar14 + uVar4 + (uVar11 + uVar10) * 0x14 + (uVar12 + uVar9) * -5 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3 * 2] = (char)uVar5;
    uVar5 = (int)(uVar12 + uVar6 + (uVar10 + uVar9) * 0x14 + (uVar11 + uVar4) * -5 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3 * 3] = (char)uVar5;
    uVar5 = (int)(uVar11 + uVar7 + (uVar9 + uVar4) * 0x14 + (uVar10 + uVar6) * -5 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3 * 4] = (char)uVar5;
    uVar5 = (int)(uVar10 + uVar8 + (uVar4 + uVar6) * 0x14 + (uVar9 + uVar7) * -5 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3 * 5] = (char)uVar5;
    uVar5 = (int)((uVar7 + uVar6) * 0x14 + (uVar4 + uVar8) * -5 + uVar9 + bVar2 + 0x10) >> 5;
    bVar15 = (uVar5 & 0xffffff00) != 0;
    if (bVar15) {
      uVar5 = -uVar5;
    }
    if (bVar15) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    puVar13[param_3 * 6] = (char)uVar5;
    uVar5 = (int)((uVar7 + uVar8) * 0x14 + (uVar6 + bVar2) * -5 + uVar4 + bVar3 + 0x10) >> 5;
    if ((uVar5 & 0xffffff00) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f;
    }
    puVar13[param_3 * 7] = (char)uVar5;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while ((undefined1 *)(param_1 + 7) != puVar13);
  return;
}
