// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00032124、FUN_00034170、FUN_0003cd9c、FUN_00033258、FUN_00031012，使用字符串 "Attempt to update record with invalid rdata: …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0001b978
// 地址：0x1b978
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001b978(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;

  iVar1 = FUN_00032124(*(undefined2 *)(param_2 + 6),param_4,param_5,param_4,param_1,param_2,param_3)
  ;
  if (iVar1 == 0) {
    uVar2 = FUN_00034170(param_2 + 4,param_5 + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"Attempt to update record with invalid rdata: %s",uVar2);
    return -0x1000d;
  }
  FUN_00033258(param_1,"mDNS_Update");
  if (param_3 == 0) {
    param_3 = *(int *)(param_2 + 0xc);
  }
  iVar1 = *(int *)(param_2 + 0xcc);
  if (iVar1 != 0) {
    *(undefined4 *)(param_2 + 0xcc) = 0;
    if (*(code **)(param_2 + 0xd4) != (code *)0x0) {
      (**(code **)(param_2 + 0xd4))(param_1,param_2,iVar1,*(undefined2 *)(param_2 + 0xd0));
    }
  }
  *(int *)(param_2 + 0xcc) = param_5;
  *(short *)(param_2 + 0xd0) = (short)param_4;
  *(undefined4 *)(param_2 + 0xd4) = param_6;
  if (1 < *(int *)(param_2 + 0x7c) - 4U) {
    iVar1 = FUN_00031012(*(undefined4 *)(param_2 + 0x20));
    if (iVar1 == 0) {
      iVar1 = FUN_0002e970(param_1,param_2);
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0xcc) = 0;
        *(undefined2 *)(param_2 + 0xd0) = 0;
      }
      FUN_0003330c(param_1,"mDNS_Update");
      return iVar1;
    }
    if ((1 < *(int *)(param_2 + 0x7c) - 4U) &&
       (((*(int *)(param_2 + 0xc) != param_3 || (*(ushort *)(param_2 + 0x10) != param_4)) ||
        (iVar1 = FUN_00011e38(*(int *)(param_2 + 0x24) + 4,param_5 + 4,param_4), iVar1 == 0)))) {
      *(undefined1 *)(param_2 + 0x87) = 4;
      FUN_00013d60(param_1,param_2);
      iVar1 = DAT_0006414c;
      iVar6 = DAT_0006414c * 6;
      while( true ) {
        iVar3 = *(int *)(param_2 + 0xd8);
        iVar4 = *(int *)(param_2 + 0xdc);
        if ((iVar4 == 0) || (*(int *)(param_1 + 0x234) - iVar4 < 0)) break;
        *(uint *)(param_2 + 0xd8) = iVar3 + 1U;
        if (iVar3 + 1U < 10) {
          iVar4 = iVar4 + iVar6;
          if (iVar4 == 0) {
            iVar4 = 1;
          }
          *(int *)(param_2 + 0xdc) = iVar4;
        }
        else {
          *(undefined4 *)(param_2 + 0xdc) = 0;
        }
      }
      if ((*(int *)(param_2 + 0xe0) == 0) && (iVar3 != 0)) {
        *(int *)(param_2 + 0xd8) = iVar3 + -1;
      }
      if (iVar4 == 0) {
        iVar6 = iVar6 + *(int *)(param_1 + 0x234);
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        *(int *)(param_2 + 0xdc) = iVar6;
      }
      uVar7 = *(uint *)(param_2 + 0xd8);
      if (uVar7 + 1 < (uint)*(byte *)(param_2 + 0x87)) {
        *(char *)(param_2 + 0x87) = (char)(uVar7 + 1);
      }
      if (uVar7 < 6) {
        iVar6 = 6 - uVar7;
        if (*(int *)(param_2 + 0xe0) == 0) {
          iVar1 = iVar1 * iVar6 + *(int *)(param_1 + 0x234);
          if (iVar1 == 0) {
            iVar1 = 1;
          }
          *(int *)(param_2 + 0xe0) = iVar1;
        }
        iVar1 = *(int *)(param_2 + 0xbc);
        *(int *)(param_2 + 0xbc) = iVar1 * 4;
        *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xe0) + iVar1 * -4;
        pcVar5 = "s";
        if (iVar6 == 1) {
          pcVar5 = "";
        }
        FUN_0003cd9c(0,"Excessive update rate for %##s; delaying announcement by %ld second%s",
                     *(undefined4 *)(param_2 + 0x20),iVar6,pcVar5);
      }
      *(int *)(param_2 + 0xc) = param_3;
      goto LAB_0001ba02;
    }
  }
  FUN_00013f60(param_1,param_2);
LAB_0001ba02:
  FUN_0003330c(param_1,"mDNS_Update");
  return 0;
}
