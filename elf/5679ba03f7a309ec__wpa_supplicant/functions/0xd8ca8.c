// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000d8aa4、FUN_000d8404、nla_nest_start、nla_put、nla_nest_end，使用字符串 "macsec_linux: %s: failed to communicate: %d (…"，并访问全局量 LAB_000d8cd0，根据条件分支处理。
// 名称：FUN_000d8ca8
// 地址：0xd8ca8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d8ca8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 local_19 [5];

  uVar5 = FUN_000d8aa4(9,param_1 + 1,param_2);
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = FUN_000d8404(iVar1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
  if ((iVar2 == 0) && (iVar2 = nla_nest_start(iVar1,3), iVar2 != 0)) {
    local_19[0] = param_5;
    iVar3 = nla_put(iVar1,1,1,local_19);
    if (-1 < iVar3) {
      local_19[0] = param_6;
      iVar3 = nla_put(iVar1,2,1,local_19);
      if (-1 < iVar3) {
        nla_nest_end(iVar1,iVar2);
        iVar2 = FUN_000d843e(*param_1,iVar1);
        if (iVar2 < 0) {
          uVar4 = nl_geterror(-iVar2);
          FUN_000204c8(5,"macsec_linux: %s: failed to communicate: %d (%s)","set_active_rx_sa",iVar2
                       ,uVar4);
        }
        goto LAB_000d8cd0;
      }
    }
  }
  iVar2 = -1;
LAB_000d8cd0:
  nlmsg_free(iVar1);
  return iVar2;
}
