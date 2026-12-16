// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003900c
// 地址：0x3900c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003900c(undefined1 *param_1,uint param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_7c;
  byte *local_54;
  int local_50;
  int local_4c;
  int local_48;
  byte local_34;
  undefined1 local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  undefined1 local_2a;
  byte local_29;

  local_30 = param_1[1];
  local_2d = param_1[param_2];
  local_54 = param_1 + 2;
  local_32 = *param_1;
  local_34 = param_1[param_2 + 1];
  local_50 = param_3 + 2;
  local_4c = param_4 + 1;
  local_33 = (undefined1)((uint)local_30 + (uint)local_2d >> 1);
  local_48 = param_5 + 1;
  local_31 = local_34;
  local_2f = local_32;
  local_2e = local_34;
  local_2c = local_32;
  local_2b = local_34;
  local_2a = local_33;
  local_29 = local_32;
  (*DAT_0006120c)(&local_34,param_3,param_5,param_4,2,2,param_6,0,6,param_8);
  if (4 < param_7) {
    uVar3 = param_7 - 5U >> 1;
    pbVar5 = local_54;
    pbVar6 = param_1 + param_2;
    pbVar7 = param_1 + param_2 + param_2;
    iVar4 = local_4c;
    iVar9 = local_48;
    local_7c = local_50;
    do {
      local_30 = pbVar5[1];
      local_2d = pbVar6[2];
      pbVar1 = pbVar5 + (1 - param_2);
      local_33 = (undefined1)
                 ((uint)pbVar5[-1] + (uint)pbVar5[-param_2] + (uint)local_30 + (uint)local_2d >> 2);
      local_32 = *pbVar5;
      iVar8 = iVar4 + 1;
      pbVar2 = pbVar5 + ~param_2;
      pbVar5 = pbVar5 + 2;
      uVar11 = (uint)pbVar7[2];
      uVar12 = (uint)*pbVar5 + (uint)local_32;
      local_2a = (undefined1)
                 ((uint)pbVar7[3] + (uint)pbVar6[4] + (uint)local_2d + (uint)local_30 >> 2);
      local_2b = pbVar6[3];
      uVar10 = (uint)local_2b;
      local_2f = (byte)(uVar12 >> 1);
      local_34 = (byte)((uint)*pbVar2 + (uint)*pbVar1 + (uint)pbVar6[1] + uVar10 >> 2);
      local_31 = (byte)(*pbVar1 + uVar10 >> 1);
      local_2e = (byte)(pbVar6[1] + uVar10 >> 1);
      local_2c = (byte)(local_32 + uVar11 >> 1);
      local_29 = (byte)(uVar11 + uVar12 + (uint)pbVar7[4] >> 2);
      (*DAT_0006120c)(&local_34,local_7c,iVar9,iVar4,2,2,param_6,0,6,param_8);
      pbVar6 = pbVar6 + 2;
      pbVar7 = pbVar7 + 2;
      iVar4 = iVar8;
      iVar9 = iVar9 + 1;
      local_7c = local_7c + 2;
    } while (iVar8 != param_4 + uVar3 + 2);
    iVar4 = uVar3 + 1;
    local_4c = local_4c + iVar4;
    local_48 = local_48 + iVar4;
    local_54 = local_54 + iVar4 * 2;
    local_50 = local_50 + iVar4 * 2;
  }
  if (2 < param_7) {
    local_30 = local_54[1];
    local_34 = local_54[param_2 + 1];
    local_2d = local_54[param_2];
    local_32 = *local_54;
    local_33 = (undefined1)((uint)local_30 + (uint)local_2d >> 1);
    local_31 = local_34;
    local_2f = local_32;
    local_2e = local_34;
    local_2c = local_32;
    local_2b = local_34;
    local_2a = local_33;
    local_29 = local_32;
    (*DAT_0006120c)(&local_34,local_50,local_48,local_4c,2,2,param_6,0,6,param_8);
  }
  return;
}
