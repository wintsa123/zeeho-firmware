// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e24f4、FUN_000204c8、d、FUN_000dd230、nla_put_u32，使用字符串 "nl80211: Set mode ifindex %d iftype %d (%s)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e2664
// 地址：0xe2664
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e2664(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r2;
  undefined8 uVar4;
  undefined4 uVar5;

  uVar5 = param_2;
  uVar4 = FUN_000e24f4(param_3);
  FUN_000204c8(2,"nl80211: Set mode ifindex %d iftype %d (%s)",(int)((ulonglong)uVar4 >> 0x20),
               extraout_r2,(int)uVar4,uVar5);
  iVar1 = FUN_000dd230(*(undefined4 *)(param_1 + 0x31c),0,6);
  if ((iVar1 == 0) || (iVar2 = nla_put_u32(iVar1,5,param_3), iVar2 != 0)) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = FUN_000dc892(param_1,iVar1,0,0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = 0;
  }
  nlmsg_free(iVar1);
  pcVar3 = strerror(-iVar2);
  FUN_000204c8(2,"nl80211: Failed to set interface %d to mode %d: %d (%s)",param_2,param_3,iVar2,
               pcVar3);
  return iVar2;
}
