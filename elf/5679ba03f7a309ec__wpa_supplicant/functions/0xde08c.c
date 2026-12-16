// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020888、FUN_000dd230、nla_put_u32、nla_put_flag，使用字符串 "nl80211: CMD_FRAME freq=%u wait=%u no_cck=%d …"，并访问全局量 LAB_000dae74_1，根据条件分支处理。
// 名称：FUN_000de08c
// 地址：0xde08c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000de08c(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_30;

  iVar5 = *param_1;
  FUN_000204c8(1,"nl80211: CMD_FRAME freq=%u wait=%u no_cck=%d no_ack=%d offchanok=%d",param_2,
               param_3,param_7,param_8,param_9);
  FUN_00020888(1,"CMD_FRAME",param_4,param_5);
  iVar1 = FUN_000dd230(param_1,0,0x3b);
  if ((((((iVar1 == 0) || ((param_2 != 0 && (iVar2 = nla_put_u32(iVar1,0x26,param_2), iVar2 != 0))))
        || ((param_3 != 0 && (iVar2 = nla_put_u32(iVar1,0x57,param_3), iVar2 != 0)))) ||
       ((param_9 != 0 &&
        ((((*(uint *)(iVar5 + 0x90) & 0x8000) != 0 ||
          ((int)((uint)*(byte *)(iVar5 + 0x23d) << 0x19) < 0)) &&
         (iVar2 = nla_put_flag(iVar1,0x6c), iVar2 != 0)))))) ||
      (((param_7 != 0 && (iVar2 = nla_put_flag(iVar1,0x87), iVar2 != 0)) ||
       ((param_8 != 0 && (iVar2 = nla_put_flag(iVar1,0x8e), iVar2 != 0)))))) ||
     (((param_10 != 0 && (iVar2 = nla_put(iVar1,0xcd,param_11 << 1,param_10), iVar2 != 0)) ||
      (iVar2 = nla_put(iVar1,0x33,param_5,param_4), iVar2 != 0)))) {
    iVar2 = -1;
  }
  else {
    local_30 = 0;
    iVar2 = FUN_000dc892(iVar5,iVar1,&LAB_000dae74_1,&local_30,0,0);
    if (iVar2 == 0) {
      pcVar3 = " (no ACK)";
      if (param_8 == 0) {
        pcVar3 = "";
      }
      uVar7 = (undefined4)local_30;
      uVar8 = local_30._4_4_;
      FUN_000204c8(1,"nl80211: Frame TX command accepted%s; cookie 0x%llx",pcVar3,&DAT_00157976,
                   (undefined4)local_30,local_30._4_4_);
      if (param_6 != 0) {
        if (param_8 == 0) {
          uVar6 = local_30;
        }
        else {
          uVar6 = 0xff;
        }
        *(undefined8 *)(iVar5 + 600) = uVar6;
      }
      if (*(int *)(iVar5 + 0x300) == 0x14) {
        FUN_000204c8(2,"nl80211: Drop oldest pending send frame cookie 0x%llx",
                     *(undefined4 *)(iVar5 + 0x260),*(undefined4 *)(iVar5 + 0x264),uVar7,uVar8);
        memmove((void *)(iVar5 + 0x260),(void *)(iVar5 + 0x268),0x98);
        *(int *)(iVar5 + 0x300) = *(int *)(iVar5 + 0x300) + -1;
      }
      iVar4 = *(int *)(iVar5 + 0x300);
      iVar1 = iVar5 + iVar4 * 8;
      *(undefined4 *)(iVar1 + 0x260) = (undefined4)local_30;
      *(undefined4 *)(iVar1 + 0x264) = local_30._4_4_;
      *(int *)(iVar5 + 0x300) = iVar4 + 1;
    }
    else {
      pcVar3 = strerror(-iVar2);
      FUN_000204c8(2,"nl80211: Frame command failed: ret=%d (%s) (freq=%u wait=%u)",iVar2,pcVar3,
                   param_2,param_3);
    }
    iVar1 = 0;
  }
  nlmsg_free(iVar1);
  return iVar2;
}
