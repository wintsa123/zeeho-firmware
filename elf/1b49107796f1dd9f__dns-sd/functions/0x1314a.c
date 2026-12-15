// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011d70、snprintf、FUN_00011da0、FUN_00012006、FUN_000116b0，使用字符串 "%d %d %d"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001314a
// 地址：0x1314a
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_0001314a(undefined2 param_1,int param_2,char *param_3,undefined2 *param_4,ushort param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *param3;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  undefined2 *local_f8;
  char *local_f4;
  int local_f0;
  undefined2 local_ea;
  char acStack_e8 [64];
  char acStack_a8 [64];
  undefined2 *local_68;
  undefined2 *local_64;
  undefined2 *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  undefined2 *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  char *local_3c;
  char *local_38;
  undefined2 *local_34;
  undefined2 *local_30;
  int local_2c;
  uint local_28;
  byte *local_24;
  int local_20;
  int local_1c;

  local_2c = 1000;
  local_f8 = param_4;
  local_f4 = param_3;
  local_f0 = param_2;
  local_ea = param_1;
  switch(param_1) {
  case 0x2b:
    bVar1 = *(byte *)(param_4 + 1);
    local_60 = param_4;
    iVar3 = FUN_00011d70(*param_4);
    uVar4 = (uint)*(byte *)((int)local_60 + 3);
    iVar6 = snprintf(local_f4,(param_2 + 1000) - (int)param_3,"%d  %d  %d  ",(uint)bVar1,iVar3,uVar4
                    );
    local_f4 = local_f4 + iVar6;
    local_64 = local_f8 + 2;
    for (local_1c = 0; local_1c < (int)(param_5 - 4); local_1c = local_1c + 1) {
      iVar6 = snprintf(local_f4,(local_f0 + local_2c) - (int)local_f4,"%x",
                       (uint)*(byte *)(local_1c + (int)local_64),iVar3,uVar4);
      local_f4 = local_f4 + iVar6;
    }
    break;
  case 0x2e:
    local_68 = (undefined2 *)0x0;
    local_50 = (char *)0x0;
    local_4c = param_4;
    local_54 = FUN_00011da0(*(undefined4 *)(param_4 + 4));
    FUN_00012006(local_54,acStack_e8,0x40);
    local_58 = FUN_00011da0(*(undefined4 *)(local_4c + 6));
    FUN_00012006(local_58,acStack_a8,0x40);
    sVar8 = (local_f0 + local_2c) - (int)local_f4;
    uVar5 = FUN_00011d70(*local_4c);
    param3 = (char *)FUN_000116b0(uVar5);
    bVar1 = *(byte *)(local_4c + 1);
    bVar2 = *(byte *)((int)local_4c + 3);
    iVar3 = FUN_00011da0(*(undefined4 *)(local_4c + 2));
    iVar6 = FUN_00011d70(local_4c[8]);
    iVar3 = snprintf(local_f4,sVar8," %-7s  %d  %d  %d  %s  %s  %7d  ",param3,(uint)bVar1,
                     (uint)bVar2,iVar3,acStack_e8,acStack_a8,iVar6);
    local_f4 = local_f4 + iVar3;
    local_68 = local_4c + 9;
    local_50 = local_f4;
    iVar3 = FUN_000130ca(local_f4,(local_f0 + local_2c) - (int)local_f4,&local_68);
    local_f4 = local_f4 + iVar3;
    local_5c = local_f4 + (1 - (int)local_50);
    FUN_00011e3e(local_f4,(local_f0 + local_2c) - (int)local_f4,
                 (char *)((int)local_f8 + (int)(local_f4 + (0x13 - (int)local_50))),
                 (uint)param_5 - (int)(local_f4 + (0x13 - (int)local_50)));
    break;
  case 0x2f:
    local_38 = param_3;
    local_34 = param_4;
    iVar3 = FUN_000130ca(param_3,(param_2 + 1000) - (int)param_3,&local_f8);
    local_f4 = local_f4 + iVar3;
    local_3c = local_f4 + (1 - (int)local_38);
    local_24 = (byte *)(local_3c + (int)local_34);
    for (local_20 = (uint)param_5 - (int)local_3c; 0 < local_20; local_20 = local_20 - local_44) {
      if (local_20 < 3) {
        printf("Case NSEC: malformed nsec, bitmaplen %d short\n",local_20);
        return;
      }
      pbVar7 = local_24 + 1;
      local_40 = (uint)*local_24;
      local_24 = local_24 + 2;
      local_44 = (uint)*pbVar7;
      local_20 = local_20 + -2;
      if (((local_20 < (int)local_44) || (local_44 == 0)) || (0x20 < local_44)) {
        printf("Case NSEC: malformed nsec, bitmaplen %d wlen %d\n",local_20,local_44);
        return;
      }
      if (0xff < local_40) {
        printf("Case NSEC: malformed nsec, bad window win %d\n",local_40);
        return;
      }
      local_48 = local_40 << 8;
      for (local_28 = 0; (int)local_28 < (int)(local_44 * 8); local_28 = local_28 + 1) {
        if ((0x80 >> (local_28 & 7) & (uint)local_24[(int)local_28 >> 3]) != 0) {
          sVar8 = (local_f0 + local_2c) - (int)local_f4;
          uVar5 = FUN_000116b0((local_28 & 0xffff) + (local_48 & 0xffff) & 0xffff);
          iVar3 = snprintf(local_f4,sVar8," %s ",uVar5);
          local_f4 = local_f4 + iVar3;
        }
      }
      local_24 = local_24 + local_44;
    }
    break;
  case 0x30:
    local_30 = param_4;
    iVar3 = FUN_00011d70(*param_4);
    bVar1 = *(byte *)(local_30 + 1);
    bVar2 = *(byte *)((int)local_30 + 3);
    uVar4 = FUN_00011dda(local_30,param_5);
    iVar3 = snprintf(local_f4,(param_2 + 1000) - (int)param_3,"%d  %d  %d  %u",iVar3,(uint)bVar1,
                     (uint)bVar2,uVar4);
    local_f4 = local_f4 + iVar3;
    FUN_00011e3e(local_f4,(local_f0 + local_2c) - (int)local_f4,local_f8 + 2,param_5 - 4);
  }
  return;
}
