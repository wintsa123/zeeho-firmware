// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf，使用字符串 "%hu%n:%hu%n:%hu%n"，并访问全局量 LAB_41dd9766，根据条件分支处理。
// 名称：FUN_41dd9748
// 地址：0x41dd9748
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd9748(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  int local_1c [2];

  pbVar4 = (byte *)*param_1;
  uVar1 = (uint)*pbVar4;
  if (param_2 == 0) {
    if (uVar1 == 0) {
      return 0;
    }
    if ((uVar1 - 0x2b & 0xfd) == 0) {
LAB_41dd9766:
      pbVar4 = pbVar4 + 1;
      *param_1 = pbVar4;
      if (uVar1 == 0x2d) {
        iVar5 = 1;
      }
      else {
        iVar5 = -1;
      }
      local_20 = 0;
      local_1e = 0;
      local_1c[0] = 0;
      iVar2 = __isoc99_sscanf(pbVar4,"%hu%n:%hu%n:%hu%n",&local_22,local_1c,&local_20,local_1c,
                              &local_1e,local_1c);
      if (iVar2 < 1) {
        if (param_2 == 0) {
          DAT_41e6308c = 0;
          return 0;
        }
        goto LAB_41dd9836;
      }
    }
    else {
      if (9 < uVar1 - 0x30) {
        return 0;
      }
      local_20 = 0;
      local_1e = 0;
      local_1c[0] = param_2;
      iVar5 = __isoc99_sscanf(pbVar4,"%hu%n:%hu%n:%hu%n",&local_22,local_1c,&local_20,local_1c,
                              &local_1e,local_1c);
      if (iVar5 < 1) {
        DAT_41e6308c = 0;
        return 0;
      }
LAB_41dd982e:
      iVar5 = -1;
    }
    uVar1 = (uint)local_22;
    uVar3 = (uint)local_20;
    if (0x17 < uVar1) {
      uVar1 = 0x18;
    }
    if (0x3a < uVar3) {
      uVar3 = 0x3b;
    }
    iVar2 = uVar3 * 0x3c + uVar1 * 0xe10;
    if (local_1e < 0x3c) {
      iVar2 = iVar2 + (uint)local_1e;
    }
    else {
      iVar2 = iVar2 + 0x3b;
    }
    (&DAT_41e6308c)[param_2 * 10] = iVar5 * iVar2;
  }
  else {
    if ((uVar1 - 0x2b & 0xfd) == 0) goto LAB_41dd9766;
    local_20 = 0;
    local_1e = 0;
    local_1c[0] = 0;
    iVar5 = __isoc99_sscanf(pbVar4,"%hu%n:%hu%n:%hu%n",&local_22,local_1c,&local_20,local_1c,
                            &local_1e,local_1c);
    if (0 < iVar5) goto LAB_41dd982e;
LAB_41dd9836:
    DAT_41e630b4 = DAT_41e6308c + 0xe10;
  }
  *param_1 = pbVar4 + local_1c[0];
  return 1;
}
