// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3c38、FUN_000c3ec8、FUN_000204c8、FUN_0004d480、FUN_0004d41c，使用字符串 "VHT seg0 index %d and seg1 index %d for AP"，并访问全局量 LAB_00085a2e，根据条件分支处理。
// 名称：FUN_00085972
// 地址：0x85972
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085972(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 local_29 [5];

  if (*(int *)(param_3 + 0x124) != 0) {
    uVar1 = *(undefined1 *)(param_3 + 0x19);
    if (*(int *)(param_2 + 0x280) != 0) {
      *(char *)(param_3 + 0x140) = (char)*(int *)(param_2 + 0x280);
    }
    if ((*(char *)(param_3 + 0x140) != '\0') &&
       (FUN_000c3c38(*(undefined4 *)(param_2 + 0x248),0,*(char *)(param_3 + 0x140),param_3 + 0x18,
                     param_3 + 0x19), *(char *)(param_3 + 0x140) == '\x03')) {
      FUN_000c3ec8(*(undefined4 *)(param_2 + 0x288),local_29);
      *(undefined1 *)(param_3 + 0x142) = local_29[0];
    }
    if (*(int *)(param_2 + 0x2b8) == 0) {
      if (*(int *)(param_2 + 0x284) != 0) {
        FUN_000c3ec8(*(int *)(param_2 + 0x284),local_29);
        *(undefined1 *)(param_3 + 0x141) = local_29[0];
        FUN_000204c8(2,"VHT seg0 index %d and seg1 index %d for AP",local_29[0],
                     *(undefined1 *)(param_3 + 0x142));
        return;
      }
      goto LAB_00085a2e;
    }
    if (*(byte *)(param_3 + 0x140) == 2) {
      cVar2 = FUN_0004d480(param_1,param_4,uVar1,*(undefined1 *)(param_3 + 0x18));
      pcVar3 = "VHT center channel %u for 160 MHz bandwidth";
    }
    else if ((*(byte *)(param_3 + 0x140) & 0xfd) == 1) {
      cVar2 = FUN_0004d41c(param_1,param_4,uVar1,*(undefined1 *)(param_3 + 0x18));
      pcVar3 = "VHT center channel %u for 80 or 80+80 MHz bandwidth";
    }
    else {
      *(undefined1 *)(param_3 + 0x140) = 2;
      FUN_000c3c38(*(undefined4 *)(param_2 + 0x248),0,2,param_3 + 0x18,param_3 + 0x19);
      cVar2 = FUN_0004d480(param_1,param_4,uVar1,*(undefined1 *)(param_3 + 0x18));
      if ((cVar2 != '\0') && ((*(uint *)(param_4 + 0x28) & 0xc) != 0)) {
        FUN_000204c8(2,"VHT center channel %u for auto-selected 160 MHz bandwidth",cVar2);
        goto LAB_00085aaa;
      }
      *(undefined1 *)(param_3 + 0x140) = 1;
      FUN_000c3c38(*(undefined4 *)(param_2 + 0x248),0,1,param_3 + 0x18,param_3 + 0x19);
      cVar2 = FUN_0004d41c(param_1,param_4,uVar1,*(undefined1 *)(param_3 + 0x18));
      pcVar3 = "VHT center channel %u for auto-selected 80 MHz bandwidth";
    }
    FUN_000204c8(2,pcVar3,cVar2);
    if (cVar2 != '\0') {
LAB_00085aaa:
      *(char *)(param_3 + 0x141) = cVar2;
      FUN_000204c8(2,"VHT seg0 index %d for P2P GO",cVar2);
      return;
    }
  }
LAB_00085a2e:
  FUN_000204c8(2,"No VHT higher bandwidth support for the selected channel %d",
               *(undefined1 *)(param_3 + 0x19));
  *(char *)(param_3 + 0x141) = *(char *)(param_3 + 0x19) + (char)(*(int *)(param_3 + 0x124) << 1);
  *(undefined1 *)(param_3 + 0x140) = 0;
  return;
}
