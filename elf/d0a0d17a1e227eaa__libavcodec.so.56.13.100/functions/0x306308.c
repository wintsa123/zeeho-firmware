// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_00306308
// 地址：0x306308
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00306308(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  byte *local_88;
  byte *local_84;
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
  undefined1 *local_54;

  local_58 = (byte *)(param_2 + param_4 * -2);
  local_5c = local_58 + param_4;
  local_60 = local_5c + param_4 * 2;
  local_64 = local_60 + param_4;
  local_68 = local_64 + param_4;
  local_6c = local_68 + param_4;
  local_70 = local_6c + param_4;
  local_84 = local_70 + param_4;
  local_54 = (undefined1 *)(param_1 + -1);
  local_74 = local_84 + param_4;
  local_78 = local_74 + param_4;
  local_88 = (byte *)(param_2 + -1);
  local_80 = local_78 + param_4 + param_4;
  local_7c = local_78 + param_4;
  do {
    uVar7 = (uint)*local_6c;
    uVar12 = (uint)*local_68;
    uVar10 = (uint)*local_60;
    bVar1 = *local_5c;
    uVar8 = (uint)*local_64;
    local_88 = local_88 + 1;
    uVar4 = (uint)*local_88;
    uVar6 = (uint)*local_70;
    uVar9 = (uint)*local_84;
    uVar5 = (uint)*local_74;
    uVar11 = (uint)*local_78;
    bVar2 = *local_7c;
    bVar3 = *local_80;
    local_54 = local_54 + 1;
    *local_54 = (&DAT_0045d888)
                [(int)(param_6 * uVar10 +
                       param_5 * uVar4 + (bVar1 + uVar8) * -5 + *local_58 + uVar12 + 0x20) >> 6];
    local_54[param_3] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar8 + param_5 * uVar10 + (uVar4 + uVar12) * -5 + bVar1 + uVar7 + 0x20)
          >> 6];
    local_54[param_3 * 2] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar12 + param_5 * uVar8 + (uVar7 + uVar10) * -5 + uVar4 + uVar6 + 0x20)
          >> 6];
    local_54[param_3 * 3] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar7 + param_5 * uVar12 + (uVar8 + uVar6) * -5 + uVar10 + uVar9 + 0x20)
          >> 6];
    local_54[param_3 * 4] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar6 + param_5 * uVar7 + (uVar12 + uVar9) * -5 + uVar8 + uVar5 + 0x20) >>
          6];
    local_54[param_3 * 5] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar9 + param_5 * uVar6 + (uVar7 + uVar5) * -5 + uVar12 + uVar11 + 0x20)
          >> 6];
    local_54[param_3 * 6] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar5 + param_5 * uVar9 + (uVar6 + uVar11) * -5 + uVar7 + bVar2 + 0x20) >>
          6];
    local_54[param_3 * 7] =
         (&DAT_0045d888)
         [(int)(param_6 * uVar11 + param_5 * uVar5 + (bVar2 + uVar9) * -5 + bVar3 + uVar6 + 0x20) >>
          6];
    local_84 = local_84 + 1;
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
    local_58 = local_58 + 1;
  } while ((byte *)(param_2 + 7) != local_88);
  return;
}
