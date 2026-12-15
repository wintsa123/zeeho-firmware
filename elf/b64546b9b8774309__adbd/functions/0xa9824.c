// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d14f0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000a9824
// 地址：0xa9824
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a9824(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint local_34;
  byte *local_30;
  byte *local_2c;
  int local_10;
  int local_c;

  local_10 = 0;
  local_30 = param_2;
  for (local_34 = param_3; ((&DAT_000d14f0)[*local_30 & 0x7f] == -0x20 && (0 < (int)local_34));
      local_34 = local_34 - 1) {
    local_30 = local_30 + 1;
  }
  while ((3 < (int)local_34 && (((&DAT_000d14f0)[local_30[local_34 - 1] & 0x7f] | 0x13) == 0xf3))) {
    local_34 = local_34 - 1;
  }
  if ((local_34 & 3) == 0) {
    local_2c = param_1;
    for (local_c = 0; local_c < (int)local_34; local_c = local_c + 4) {
      pbVar3 = local_30 + 1;
      bVar1 = *local_30;
      pbVar4 = local_30 + 2;
      pbVar5 = local_30 + 3;
      local_30 = local_30 + 4;
      bVar2 = (&DAT_000d14f0)[*pbVar5 & 0x7f];
      if ((((((&DAT_000d14f0)[bVar1 & 0x7f] & 0x80) != 0) ||
           (((&DAT_000d14f0)[*pbVar3 & 0x7f] & 0x80) != 0)) ||
          (((&DAT_000d14f0)[*pbVar4 & 0x7f] & 0x80) != 0)) || ((bVar2 & 0x80) != 0)) {
        return -1;
      }
      iVar6 = (uint)(byte)(&DAT_000d14f0)[*pbVar3 & 0x7f] << 0xc;
      iVar7 = (uint)(byte)(&DAT_000d14f0)[*pbVar4 & 0x7f] << 6;
      *local_2c = (byte)(((uint)(byte)(&DAT_000d14f0)[bVar1 & 0x7f] << 0x12) >> 0x10) |
                  (byte)((uint)iVar6 >> 0x10);
      pbVar3 = local_2c + 2;
      local_2c[1] = (byte)((uint)iVar6 >> 8) | (byte)((uint)iVar7 >> 8);
      local_2c = local_2c + 3;
      *pbVar3 = bVar2 | (byte)iVar7;
      local_10 = local_10 + 3;
    }
  }
  else {
    local_10 = -1;
  }
  return local_10;
}
