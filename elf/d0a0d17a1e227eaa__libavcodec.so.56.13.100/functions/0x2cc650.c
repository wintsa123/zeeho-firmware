// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002cc650
// 地址：0x2cc650
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cc650(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *local_70;
  byte *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;

  local_40 = (byte *)(param_2 + param_4) + param_4;
  local_44 = local_40 + param_4;
  local_48 = local_44 + param_4;
  local_4c = local_48 + param_4;
  local_50 = local_4c + param_4;
  local_60 = (undefined1 *)(param_1 + param_3) + param_3;
  local_70 = (undefined1 *)(param_1 + -1);
  local_6c = (byte *)(param_2 + -1);
  local_68 = local_60 + param_3 + param_3;
  local_64 = local_60 + param_3;
  local_5c = (undefined1 *)(param_1 + param_3);
  local_58 = local_50 + param_4 + param_4;
  local_54 = local_50 + param_4;
  local_3c = (byte *)(param_2 + param_4);
  do {
    local_6c = local_6c + 1;
    uVar6 = (uint)*local_6c;
    uVar5 = (uint)*local_44;
    uVar2 = (uint)*local_40;
    uVar9 = (uint)*local_48;
    uVar4 = (uint)*local_3c;
    uVar7 = (uint)*local_4c;
    uVar3 = (uint)*local_50;
    uVar8 = (uint)*local_54;
    uVar1 = (uint)*local_58;
    local_70 = local_70 + 1;
    *local_70 = (&DAT_0045d888)
                [(int)(((uVar6 * 0xe + uVar4 * 0x17 + uVar2 * -7 + uVar5 * 3) - uVar9) + 0x10) >> 5]
    ;
    *local_5c = (&DAT_0045d888)
                [(int)(((uVar6 * -3 + uVar9 * 3 + uVar4 * 0x13 + uVar2 * 0x14 + uVar5 * -6) - uVar7)
                      + 0x10) >> 5];
    *local_60 = (&DAT_0045d888)
                [(int)(((uVar6 * 2 + uVar7 * 3 + (uVar2 + uVar5) * 0x14 + (uVar4 + uVar9) * -6) -
                       uVar3) + 0x10) >> 5];
    *local_64 = (&DAT_0045d888)
                [(int)((((uVar4 + uVar3) * 3 + (uVar5 + uVar9) * 0x14 + (uVar2 + uVar7) * -6) -
                       (uVar6 + uVar8)) + 0x10) >> 5];
    *local_68 = (&DAT_0045d888)
                [(int)((((uVar9 + uVar7) * 0x14 + (uVar5 + uVar3) * -6 + (uVar2 + uVar8) * 3) -
                       (uVar4 + uVar1)) + 0x10) >> 5];
    local_70[param_3 * 5] =
         (&DAT_0045d888)
         [(int)((((uVar7 + uVar3) * 0x14 + (uVar9 + uVar8) * -6 + uVar5 * 3 + uVar1 * 2) - uVar2) +
               0x10) >> 5];
    local_70[param_3 * 6] =
         (&DAT_0045d888)
         [(int)(((uVar3 * 0x14 + uVar8 * 0x13 + uVar7 * -6 + uVar1 * -3 + uVar9 * 3) - uVar5) + 0x10
               ) >> 5];
    local_70[param_3 * 7] =
         (&DAT_0045d888)
         [(int)(((uVar8 * 0x17 + uVar1 * 0xe + uVar3 * -7 + uVar7 * 3) - uVar9) + 0x10) >> 5];
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  } while ((byte *)(param_2 + 7) != local_6c);
  return;
}
