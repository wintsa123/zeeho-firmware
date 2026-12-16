// 功能：实现 mDNS_SetFQDN：设置、写入或发送数据；调用 AppendDomainLabel、AppendLiteralLabelString、LogMsgWithLevel、mDNS_Lock_、SameDomainNameCS，使用字符串 "local"，并访问全局量 LAB_00160376，根据条件分支处理。
// 名称：mDNS_SetFQDN
// 地址：0x160278
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_SetFQDN(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_118 [256];

  local_118[0] = 0;
  iVar1 = AppendDomainLabel(local_118,param_1 + 0x1914);
  if ((iVar1 == 0) || (iVar1 = AppendLiteralLabelString(local_118,"local"), iVar1 == 0)) {
    LogMsgWithLevel(0,"ERROR: mDNS_SetFQDN: Cannot create MulticastHostname");
    return;
  }
  mDNS_Lock_(param_1,"mDNS_SetFQDN");
  iVar1 = SameDomainNameCS(param_1 + 0x1954,local_118);
  if (iVar1 == 0) {
    uVar2 = DomainNameLengthLimit(local_118,local_118 + 0x100);
    if (uVar2 < 0x101) {
      mDNSPlatformMemCopy(param_1 + 0x1954,local_118,uVar2);
    }
    else {
      *(undefined1 *)(param_1 + 0x1954) = 0;
    }
    piVar3 = *(int **)(param_1 + 0x1fd4);
    if (piVar3 != (int *)0x0) {
      do {
        while (*(char *)((int)piVar3 + 0x149a) != '\0') {
          FUN_0015f8dc(param_1,piVar3);
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_00160376;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
LAB_00160376:
      for (piVar3 = *(int **)(param_1 + 0x1fd4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (*(char *)((int)piVar3 + 0x149a) != '\0') {
          FUN_0015cf04(param_1,piVar3);
        }
      }
    }
  }
  else {
    debugf_("mDNS_SetFQDN - hostname unchanged");
  }
  for (piVar3 = *(int **)(param_1 + 0x1fc0); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    while ((char)piVar3[0x11] == '\0') {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_001602f4;
    }
    FUN_00158d64(param_1,piVar3);
  }
LAB_001602f4:
  for (piVar3 = *(int **)(param_1 + 0x1fc4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    while ((char)piVar3[0x11] == '\0') {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00160318;
    }
    FUN_00158d64(param_1,piVar3);
  }
LAB_00160318:
  mDNS_Unlock_(param_1,"mDNS_SetFQDN");
  return;
}
