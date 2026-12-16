// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000313a0、FUN_00033476、FUN_00034170、FUN_0003cd9c、s，使用字符串 "DNSServiceQueryRecord"，并访问全局量 DAT_0007ad18，按多分支选择处理路径。
// 名称：FUN_000370b8
// 地址：0x370b8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000370b8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  int local_420;
  char acStack_41c [1016];

  FUN_000313a0(*(undefined4 *)(param_4 + 0x1c),acStack_41c,0x5c);
  if (DAT_0007ad18 != 0) {
    pcVar6 = "DNSServiceQueryRecord";
    if (*(int *)(param_2 + 0x54) != 8) {
      pcVar6 = "DNSServiceGetAddrInfo";
    }
    uVar8 = *(undefined4 *)(param_2 + 8);
    uVar1 = FUN_00033476(*(undefined2 *)(param_3 + 0x270));
    if (param_5 == 0) {
      puVar9 = &DAT_000472be;
    }
    else {
      puVar9 = &DAT_000472ba;
    }
    uVar2 = FUN_00034170(param_4,*(int *)(param_4 + 0x20) + 4,param_1 + 0x2f);
    FUN_0003cd9c(1,"%3d: %s(%##s, %s) %s %s",uVar8,pcVar6,param_3 + 0x170,uVar1,puVar9,uVar2);
  }
  sVar3 = strlen(acStack_41c);
  iVar10 = *(ushort *)(param_4 + 0xc) + 0x17 + sVar3;
  if (*(int *)(param_2 + 0x54) == 8) {
    uVar1 = 0x44;
  }
  else {
    uVar1 = 0x48;
  }
  iVar4 = FUN_00036c80(uVar1,iVar10,param_2);
  iVar5 = *(int *)(param_3 + 200);
  if (param_5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  if ((iVar5 != 0) && (param_6 = 0, *(char *)(param_3 + 0x280) != '\0')) {
    if (*(int *)(param_3 + 0xc4) == 3) {
      switch(iVar5) {
      case 1:
        uVar7 = uVar7 | 0x200010;
        break;
      case 2:
        uVar7 = uVar7 | 0x200020;
        break;
      case 3:
        uVar7 = uVar7 | 0x200080;
        break;
      case 4:
        uVar7 = uVar7 | 0x200040;
        break;
      default:
        FUN_0003cd9c(0,"queryrecord_result_reply unknown status %d for %##s",iVar5,param_3 + 0x170);
      }
    }
    param_6 = 0;
  }
  uVar1 = FUN_000361e8(uVar7);
  *(undefined4 *)(iVar4 + 0x28) = uVar1;
  FUN_00011d68(param_1,*(undefined4 *)(param_4 + 0x18),1);
  uVar1 = FUN_000361e8();
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  uVar1 = FUN_000361e8(param_6);
  local_420 = iVar4 + 0x34;
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  FUN_0003ce20(acStack_41c,&local_420);
  FUN_0003cdf0(*(undefined2 *)(param_4 + 2),&local_420);
  FUN_0003cdf0(*(undefined2 *)(param_4 + 4),&local_420);
  FUN_0003cdf0(*(undefined2 *)(param_4 + 0xc),&local_420);
  if (*(short *)(param_4 + 0xc) != 0) {
    iVar10 = iVar10 + iVar4 + 0x28;
    iVar5 = FUN_000337bc(0,local_420,iVar10,param_4);
    if (iVar5 == 0) {
      FUN_0003cd9c(0,"queryrecord_result_reply putRData failed %d",iVar10 - local_420);
    }
  }
  local_420 = local_420 + (uint)*(ushort *)(param_4 + 0xc);
  if (param_5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 8);
  }
  FUN_0003cdb8(uVar1,&local_420);
  FUN_00035cc8(param_2,iVar4);
  if (param_6 == -0x10020) {
    FUN_0001b7e4(param_1,param_3);
    *(undefined4 *)(param_3 + 0x2a4) = 0;
  }
  else if (param_5 == 1) {
    if (*(int *)(param_2 + 0x54) == 0xf) {
      if (*(short *)(param_3 + 0x270) == 1) {
        *(undefined1 *)(param_2 + 0x5f4) = 1;
      }
      if (*(short *)(param_3 + 0x270) == 0x1c) {
        *(undefined1 *)(param_2 + 0x5f5) = 1;
      }
    }
    else if ((*(int *)(param_2 + 0x54) == 8) &&
            ((*(short *)(param_3 + 0x270) == 1 || (*(short *)(param_3 + 0x270) == 0x1c)))) {
      *(undefined1 *)(param_2 + 0x33c) = 1;
    }
  }
  return;
}
