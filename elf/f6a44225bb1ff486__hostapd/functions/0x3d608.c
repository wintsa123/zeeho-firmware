// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003beb4、FUN_0003aa0e、FUN_000337a0、FUN_0003d5ec、FUN_0002669a，使用字符串 "Could not create new RADIUS packet"，并访问全局量 LAB_0003d640，根据条件分支处理。
// 名称：FUN_0003d608
// 地址：0x3d608
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003d608(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  size_t local_a4;
  int local_a0 [2];
  char acStack_98 [132];

  uVar1 = FUN_0003beb4(*(undefined4 *)(param_1 + 0x530));
  iVar2 = FUN_0003aa0e(4,uVar1);
  if (iVar2 == 0) {
    FUN_000337a0(3,"Could not create new RADIUS packet");
    return 0;
  }
  iVar3 = FUN_0003d5ec(iVar2,0x28,param_3);
  if (iVar3 == 0) {
    pcVar6 = "Could not add Acct-Status-Type";
LAB_0003d640:
    uVar1 = 3;
  }
  else {
    if (param_2 != 0) {
      iVar3 = FUN_0002669a(*(undefined4 *)(*(int *)(param_1 + 8) + 0xac),0x2d);
      if (iVar3 == 0) {
        if (*(int *)(*(int *)(param_1 + 8) + 100) == 0) {
          uVar1 = 2;
        }
        else {
          uVar1 = 1;
        }
        iVar3 = FUN_0003d5ec(iVar2,0x2d,uVar1);
        if (iVar3 == 0) {
          pcVar6 = "Could not add Acct-Authentic";
          goto LAB_0003d640;
        }
      }
      pcVar6 = (char *)FUN_00025f9c(*(undefined4 *)(param_2 + 0x5c),&local_a4);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = *(char **)(param_2 + 0xb4);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = acStack_98;
          snprintf(acStack_98,0x80,"%02x%02x%02x%02x%02x%02x",(uint)*(byte *)(param_2 + 8),
                   (uint)*(byte *)(param_2 + 9),(uint)*(byte *)(param_2 + 10),
                   (uint)*(byte *)(param_2 + 0xb),(uint)*(byte *)(param_2 + 0xc),
                   (uint)*(byte *)(param_2 + 0xd));
          local_a4 = strlen(acStack_98);
        }
        else {
          local_a4 = strlen(pcVar6);
        }
      }
      iVar3 = FUN_0003add0(iVar2,1,pcVar6,local_a4);
      if (iVar3 == 0) {
        pcVar6 = "Could not add User-Name";
        goto LAB_0003d640;
      }
    }
    iVar3 = FUN_00024fb0(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xac),param_2,iVar2);
    if (iVar3 < 0) goto LAB_0003d732;
    if (param_2 == 0) {
LAB_0003d754:
      FUN_00033f96(local_a0);
      if ((local_a0[0] < 0x3b9aca01) || (iVar3 = FUN_0003d5ec(iVar2,0x37), iVar3 != 0)) {
        iVar3 = FUN_0003d5ec(iVar2,0x29,0);
        if (iVar3 != 0) {
          return iVar2;
        }
        pcVar6 = "Could not add Acct-Delay-Time";
      }
      else {
        pcVar6 = "Could not add Event-Timestamp";
      }
      goto LAB_0003d640;
    }
    iVar3 = FUN_000253f4(param_1,param_2,iVar2,1);
    if (iVar3 < 0) goto LAB_0003d732;
    iVar3 = 0;
    while( true ) {
      uVar8 = FUN_00025fb0(*(undefined4 *)(param_2 + 0x5c),&local_a4,iVar3);
      if ((int)uVar8 == 0) break;
      iVar4 = FUN_0003add0(iVar2,0x19,(int)uVar8,local_a4);
      if (iVar4 == 0) {
        pcVar6 = "Could not add Class";
        goto LAB_0003d640;
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = FUN_00025fd4(*(undefined4 *)(param_2 + 0x5c),(int)((ulonglong)uVar8 >> 0x20),0);
    if (iVar3 == 0) {
      pcVar6 = *(char **)(param_2 + 0xb8);
      if (pcVar6 != (char *)0x0) {
        sVar5 = strlen(pcVar6);
        iVar3 = FUN_0003add0(iVar2,0x59,pcVar6,sVar5);
        if (iVar3 == 0) {
          pcVar6 = "Could not add CUI from ACL";
          goto LAB_0003d72c;
        }
      }
LAB_0003d78c:
      uVar7 = *(uint *)(param_2 + 0x10);
      if ((uVar7 == 0) ||
         (iVar3 = FUN_0003d5ec(iVar2,8,uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                       (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18), iVar3 != 0))
      goto LAB_0003d754;
      pcVar6 = "Could not add Framed-IP-Address";
    }
    else {
      iVar3 = FUN_0003add0(iVar2,0x59,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
      if (iVar3 != 0) goto LAB_0003d78c;
      pcVar6 = "Could not add CUI";
    }
LAB_0003d72c:
    uVar1 = 5;
  }
  FUN_000337a0(uVar1,pcVar6);
LAB_0003d732:
  FUN_0003a9f0(iVar2);
  return 0;
}
