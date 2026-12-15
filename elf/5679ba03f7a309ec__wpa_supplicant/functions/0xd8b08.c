// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000d8aa4、nla_nest_start、nla_put、nla_nest_end、FUN_000d843e，使用字符串 "macsec_linux: %s: failed to communicate: %d (…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d8b08
// 地址：0xd8b08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d8b08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStackY_a8 [128];

  iVar1 = FUN_000d8aa4(6,param_1 + 1,param_2,param_4,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = nla_nest_start(iVar1,3);
  if (((iVar2 == 0) || (iVar3 = nla_put(iVar1,1,1,auStackY_a8 + 0x8f), iVar3 < 0)) ||
     (iVar3 = nla_put(iVar1,2,1,auStackY_a8 + 0x8f), iVar3 < 0)) {
    iVar2 = -1;
  }
  else {
    nla_nest_end(iVar1,iVar2);
    iVar2 = FUN_000d843e(*param_1,iVar1);
    if (iVar2 < 0) {
      uVar4 = nl_geterror(-iVar2);
      FUN_000204c8(5,"macsec_linux: %s: failed to communicate: %d (%s)","set_active_tx_sa",iVar2,
                   uVar4);
    }
  }
  nlmsg_free(iVar1);
  return iVar2;
}
