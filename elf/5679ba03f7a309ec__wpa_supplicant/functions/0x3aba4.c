// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_00039438、FUN_0002d0bc、FUN_000257a0，使用字符串 "SUCCESS"，并访问全局量 LAB_0003a588_1，根据条件分支处理。
// 名称：FUN_0003aba4
// 地址：0x3aba4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003aba4(int param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int in_stack_0000000c;

  iVar4 = *(int *)(param_1 + 0xf88);
  if (in_stack_0000000c == 0) {
    pcVar5 = "SUCCESS";
  }
  else if (in_stack_0000000c == 1) {
    pcVar5 = "no-ACK";
  }
  else {
    pcVar5 = "FAILED";
  }
  FUN_000204c8(2,"DPP: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s",param_2,
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],pcVar5);
  FUN_00020a34(param_1,3,"DPP-TX-STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u result=%s",
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,pcVar5);
  if (*(int *)(param_1 + 0xf88) == 0) {
    FUN_000204c8(2,"DPP: Ignore TX status since there is no ongoing authentication exchange");
    return;
  }
  if (*(int *)(iVar4 + 0x388) != 0) {
    *(undefined4 *)(iVar4 + 0x388) = 0;
    FUN_000204c8(2,"DPP: Try to connect after completed configuration result");
    FUN_00039438(param_1);
    if (*(int *)(iVar4 + 0xa8c) == 0) {
      FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
      *(undefined4 *)(param_1 + 0xf88) = 0;
      return;
    }
    FUN_000204c8(2,"DPP: Start 15 second timeout for reporting connection status result");
    FUN_000257a0(&LAB_0003a588_1,param_1,0);
    pcVar2 = (code *)&LAB_0003a588_1;
    iVar4 = 0;
    uVar1 = 0xf;
LAB_0003ac68:
    FUN_000256e6(uVar1,iVar4,pcVar2,param_1);
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0xf88) + 900) != 0) {
    FUN_000204c8(2,"DPP: Terminate authentication exchange due to a request to do so on TX status");
    FUN_000257a0(&LAB_00039ee4_1,param_1,0);
    FUN_000257a0(0x3af3d,param_1,0);
    FUN_000257a0(&LAB_000391e4_1,param_1,0);
    FUN_000257a0(0x39115,param_1,0);
    FUN_000257a0(&LAB_0003a994_1,param_1,0);
LAB_0003acc4:
    FUN_000c7c1c(param_1);
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
    *(undefined4 *)(param_1 + 0xf88) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xfac) != 0) {
    FUN_0003aaa8(param_1,1);
  }
  if (((*param_3 & param_3[1] & param_3[2] & param_3[3] & param_3[4] & param_3[5]) == 0xff) ||
     (in_stack_0000000c == 0)) {
    if ((*(int *)(iVar4 + 0x370) != 0) && (*(int *)(iVar4 + 0x4c) == 0)) {
      FUN_000257a0(&LAB_000391e4_1,param_1,0);
      FUN_000256e6(1,0,&LAB_000391e4_1,param_1,0);
    }
  }
  else {
    FUN_000204c8(2,"DPP: Unicast DPP Action frame was not ACKed");
    if (*(int *)(iVar4 + 0x36c) != 0) {
      FUN_000c7c1c(param_1);
      FUN_00039224(param_1);
      return;
    }
    if (*(int *)(iVar4 + 0x370) != 0) {
      iVar4 = *(int *)(param_1 + 0xf88);
      if (iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar4 + 0xf4) == 0) {
        return;
      }
      uVar3 = *(uint *)(param_1 + 0xffc);
      uVar1 = *(int *)(iVar4 + 0x378) + 1;
      *(uint *)(iVar4 + 0x378) = uVar1;
      if (uVar3 == 0) {
        uVar3 = 5;
      }
      if (uVar1 < uVar3) {
        uVar3 = *(uint *)(param_1 + 0x1000);
        if (uVar3 == 0) {
          uVar3 = 1000;
        }
        FUN_000204c8(2,"DPP: Schedule retransmission of Authentication Response frame in %u ms",
                     uVar3);
        FUN_000257a0(0x39115,param_1,0);
        pcVar2 = FUN_00039114 + 1;
        uVar1 = uVar3 / 1000;
        iVar4 = (uVar3 % 1000) * 1000;
        goto LAB_0003ac68;
      }
      FUN_000204c8(3,"DPP: No confirm received from initiator - stopping exchange");
      goto LAB_0003acc4;
    }
  }
  if ((((*param_3 & param_3[1] & param_3[2] & param_3[3] & param_3[4] & param_3[5]) != 0xff) &&
      (*(int *)(iVar4 + 0x36c) != 0)) && (in_stack_0000000c == 0)) {
    *(undefined4 *)(iVar4 + 0x374) = 1;
  }
  if (*(int *)(param_1 + 0xfac) == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xf88) + 0x184);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == *(int *)(*(int *)(param_1 + 0xf88) + 0x180)) {
      return;
    }
    FUN_000204c8(2,"DPP: Move from curr_freq %u MHz to neg_freq %u MHz for response");
    FUN_000c7c1c(param_1);
    FUN_0003ab3c(param_1,*(undefined4 *)(*(int *)(param_1 + 0xf88) + 0x184));
    if (*(int *)(param_1 + 0xfac) == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xfac) = 0;
  return;
}
