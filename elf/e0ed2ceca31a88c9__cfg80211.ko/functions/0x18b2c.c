// 功能：实现 cfg80211_cqm_txe_notify：处理相关业务逻辑；调用 FUN_0001885c、nla_put、FUN_00018a60、kfree_skb，根据条件分支处理。
// 名称：cfg80211_cqm_txe_notify
// 地址：0x18b2c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_cqm_txe_notify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar1 = FUN_0001885c(param_1,param_2,param_6);
  if (iVar1 != 0) {
    local_14 = param_3;
    iVar2 = nla_put(iVar1,6,4,&local_14);
    if ((iVar2 == 0) && (local_14 = param_4, iVar2 = nla_put(iVar1,5,4,&local_14), iVar2 == 0)) {
      local_14 = param_5;
      iVar2 = nla_put(iVar1,7,4,&local_14);
      if (iVar2 == 0) {
        FUN_00018a60(iVar1,param_6);
        return;
      }
    }
    kfree_skb(iVar1);
  }
  return;
}
