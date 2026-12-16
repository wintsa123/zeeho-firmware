// 功能：实现 mDNS_RegisterService：初始化、分配或创建对象并建立所需关联；调用 mDNS_SetupResourceRecord、SameDomainName、mDNS_RegisterNoSuchService、ConstructServiceName、DomainNameLengthLimit，使用字符串 "\t_services"，并访问全局量 DAT_002c2b1c，根据条件分支处理。
// 名称：mDNS_RegisterService
// 地址：0x160b60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_RegisterService
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,char *param_6,short param_7,ushort *param_8,ushort param_9,
              undefined4 param_10,int param_11,int param_12,undefined4 param_13,undefined4 param_14,
              uint param_15)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  byte local_128 [260];

  param_2[4] = param_11;
  *param_2 = param_13;
  param_2[1] = param_14;
  param_2[5] = param_10;
  param_2[2] = 0;
  param_2[3] = 0;
  if ((param_15 & 2) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0x20;
  }
  if (param_12 == -2) {
    uVar11 = 2;
  }
  else if (param_12 == -4) {
    uVar11 = 3;
  }
  else if (param_12 == 0) {
    uVar11 = param_15 & 1;
  }
  else {
    uVar11 = 0;
  }
  mDNS_SetupResourceRecord(param_2 + 6,0,param_12,0xc,0x1194,4,uVar11,0x1608cd,param_2);
  mDNS_SetupResourceRecord(param_2 + 0xe1,0,param_12,0xc,0x1194,8,uVar11,0x1608cd,param_2);
  iVar2 = SameDomainName(param_4,&DAT_002c2b1c);
  if (iVar2 == 0) {
    uVar6 = 0x78;
  }
  else {
    uVar6 = 10;
  }
  puVar7 = param_2 + 0x1bc;
  mDNS_SetupResourceRecord(puVar7,0,param_12,0x21,uVar6,uVar1,uVar11,0x1608cd,param_2);
  puVar8 = param_2 + 0x297;
  mDNS_SetupResourceRecord(puVar8,0,param_12,0x10,0x1194,2,uVar11,0x1608cd,param_2);
  if (param_7 == 0) {
    iVar2 = mDNS_RegisterNoSuchService
                      (param_1,puVar7,param_3,param_4,param_5,0,param_12,&LAB_00158598_1,param_2,
                       param_15 & 1);
    return iVar2;
  }
  if (*(ushort *)param_2[0x2a0] < param_9) {
    *(ushort *)param_2[0x2a0] = param_9;
  }
  iVar2 = ConstructServiceName(param_2 + 0x5e,"\t_services",&DAT_002c2b28,param_5);
  if ((iVar2 == 0) || (iVar2 = ConstructServiceName(param_2 + 0x139,0,param_4,param_5), iVar2 == 0))
  {
    return -0x10004;
  }
  puVar9 = param_2 + 0x214;
  iVar2 = ConstructServiceName(puVar9,param_3,param_4,param_5);
  if (iVar2 == 0) {
    return -0x10004;
  }
  uVar3 = DomainNameLengthLimit(param_2[0x1c4],param_2[0x1c4] + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x2ef,param_2[0x1c4],uVar3);
  }
  else {
    *(undefined1 *)(param_2 + 0x2ef) = 0;
  }
  uVar3 = DomainNameLengthLimit(param_2[0xe9],param_2[0xe9] + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(param_2[0xf] + 4,param_2[0xe9],uVar3);
  }
  else {
    *(undefined1 *)(param_2[0xf] + 4) = 0;
  }
  uVar3 = DomainNameLengthLimit(param_2[0x1c4],param_2[0x1c4] + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(param_2[0xea] + 4,param_2[0x1c4],uVar3);
  }
  else {
    *(undefined1 *)(param_2[0xea] + 4) = 0;
  }
  param_2[0xec] = puVar7;
  param_2[0xed] = puVar8;
  if (param_11 != 0) {
    iVar2 = 0;
    do {
      iVar10 = iVar2 * 0x36c;
      iVar4 = *(int *)(param_2[5] + iVar10 + 0x20);
      uVar3 = DomainNameLengthLimit(iVar4,iVar4 + 0x100);
      iVar4 = 1;
      if (uVar3 < 0x101) {
        mDNSPlatformMemCopy(local_128,*(undefined4 *)(param_2[5] + iVar10 + 0x20),uVar3);
        iVar4 = local_128[0] + 1;
      }
      else {
        local_128[0] = 0;
      }
      local_128[iVar4] = 0;
      AppendDomainName(local_128,param_4);
      mDNS_SetupResourceRecord(param_2[5] + iVar10,0,param_12,0xc,0x1194,8,uVar11,0x1608cd,param_2);
      iVar4 = ConstructServiceName(param_2[5] + iVar10 + 0x160,0,local_128,param_5);
      if (iVar4 == 0) {
        return -0x10004;
      }
      uVar3 = DomainNameLengthLimit(puVar9,param_2 + 0x254);
      if (uVar3 < 0x101) {
        mDNSPlatformMemCopy(*(int *)(param_2[5] + iVar10 + 0x24) + 4,puVar9,uVar3);
      }
      else {
        *(undefined1 *)(*(int *)(param_2[5] + iVar10 + 0x24) + 4) = 0;
      }
      iVar2 = iVar2 + 1;
      *(undefined4 **)(param_2[5] + iVar10 + 0x2c) = puVar7;
      *(undefined4 **)(iVar10 + param_2[5] + 0x30) = puVar8;
    } while (param_11 != iVar2);
  }
  *(undefined2 *)(param_2[0x1c5] + 4) = 0;
  *(undefined2 *)(param_2[0x1c5] + 6) = 0;
  *(short *)(param_2[0x1c5] + 8) = param_7;
  if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
    *(undefined1 *)(param_2 + 0x1cd) = 1;
    *(undefined1 *)(param_2[0x1c5] + 10) = 0;
  }
  else {
    uVar11 = DomainNameLengthLimit(param_6,param_6 + 0x100);
    if (uVar11 < 0x101) {
      mDNSPlatformMemCopy(param_2[0x1c5] + 10,param_6,uVar11);
    }
    else {
      *(undefined1 *)(param_2[0x1c5] + 10) = 0;
    }
  }
  if (param_8 == (ushort *)0x0) {
    *(undefined2 *)(param_2 + 0x29b) = 0;
  }
  else {
    puVar5 = (ushort *)param_2[0x2a0] + 2;
    if (puVar5 != param_8) {
      *(ushort *)(param_2 + 0x29b) = param_9;
      if (*(ushort *)param_2[0x2a0] < param_9) {
        return -0x10004;
      }
      mDNSPlatformMemCopy(puVar5,param_8);
    }
  }
  param_2[0x2a4] = puVar7;
  mDNS_Lock_(param_1,"mDNS_RegisterService");
  iVar2 = mDNS_Register_internal(param_1,puVar7);
  if (iVar2 != 0) {
    mDNS_Unlock_(param_1,"mDNS_RegisterService");
    return iVar2;
  }
  iVar2 = mDNS_Register_internal(param_1,puVar8);
  if (iVar2 == 0) {
    iVar2 = mDNS_Register_internal(param_1,param_2 + 6);
    if (param_11 != 0) goto LAB_00160eda;
LAB_00160ef4:
    if (iVar2 == 0) {
      iVar2 = mDNS_Register_internal(param_1,param_2 + 0xe1);
      mDNS_Unlock_(param_1,"mDNS_RegisterService");
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_00160f06;
    }
  }
  else if (param_11 != 0) {
LAB_00160eda:
    iVar4 = 0;
    do {
      if (iVar2 == 0) {
        iVar2 = mDNS_Register_internal(param_1,iVar4 * 0x36c + param_2[5]);
      }
      iVar4 = iVar4 + 1;
    } while (param_11 != iVar4);
    goto LAB_00160ef4;
  }
  mDNS_Unlock_(param_1,"mDNS_RegisterService");
LAB_00160f06:
  mDNS_DeregisterService_drt(param_1,param_2,0);
  return iVar2;
}
