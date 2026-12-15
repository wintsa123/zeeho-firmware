// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d0ce0
// 地址：0x2d0ce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d0ce0(undefined1 *param_1,int param_2,int param_3)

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
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;

  local_34 = (byte *)(param_2 + -1);
  local_3c = (byte *)(param_2 + param_3) + param_3;
  local_40 = local_3c + param_3;
  local_44 = local_40 + param_3;
  local_48 = local_44 + param_3;
  local_4c = local_48 + param_3;
  puVar10 = param_1;
  local_54 = local_4c + param_3 + param_3;
  local_50 = local_4c + param_3;
  local_38 = (byte *)(param_2 + param_3);
  do {
    puVar11 = puVar10 + 1;
    local_34 = local_34 + 1;
    uVar8 = (uint)*local_34;
    uVar9 = (uint)*local_44;
    uVar4 = (uint)*local_3c;
    uVar7 = (uint)*local_38;
    uVar1 = (uint)*local_40;
    uVar3 = (uint)*local_48;
    uVar5 = (uint)*local_4c;
    uVar6 = (uint)*local_50;
    uVar2 = (uint)*local_54;
    *puVar10 = (&DAT_0045d888)
               [(int)(((uVar8 * 0xe + uVar7 * 0x17 + uVar4 * -7 + uVar1 * 3) - uVar9) + 0xf) >> 5];
    puVar10[8] = (&DAT_0045d888)
                 [(int)(((uVar8 * -3 + uVar9 * 3 + uVar7 * 0x13 + uVar4 * 0x14 + uVar1 * -6) - uVar3
                        ) + 0xf) >> 5];
    puVar10[0x10] =
         (&DAT_0045d888)
         [(int)(((uVar8 * 2 + uVar3 * 3 + (uVar4 + uVar1) * 0x14 + (uVar7 + uVar9) * -6) - uVar5) +
               0xf) >> 5];
    puVar10[0x18] =
         (&DAT_0045d888)
         [(int)((((uVar7 + uVar5) * 3 + (uVar1 + uVar9) * 0x14 + (uVar4 + uVar3) * -6) -
                (uVar8 + uVar6)) + 0xf) >> 5];
    puVar10[0x20] =
         (&DAT_0045d888)
         [(int)((((uVar9 + uVar3) * 0x14 + (uVar1 + uVar5) * -6 + (uVar4 + uVar6) * 3) -
                (uVar7 + uVar2)) + 0xf) >> 5];
    puVar10[0x28] =
         (&DAT_0045d888)
         [(int)((((uVar3 + uVar5) * 0x14 + (uVar9 + uVar6) * -6 + uVar1 * 3 + uVar2 * 2) - uVar4) +
               0xf) >> 5];
    puVar10[0x30] =
         (&DAT_0045d888)
         [(int)(((uVar6 * 0x13 + uVar5 * 0x14 + uVar3 * -6 + uVar2 * -3 + uVar9 * 3) - uVar1) + 0xf)
          >> 5];
    puVar10[0x38] =
         (&DAT_0045d888)
         [(int)(((uVar6 * 0x17 + uVar2 * 0xe + uVar5 * -7 + uVar3 * 3) - uVar9) + 0xf) >> 5];
    puVar10 = puVar11;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
  } while (puVar11 != param_1 + 8);
  return;
}
