// 功能：实现 nl80211_tx_mgmt_cancel_wait：执行同步、等待或加解锁操作；调用 nla_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_tx_mgmt_cancel_wait
// 地址：0x18558
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_tx_mgmt_cancel_wait(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
  if (iVar2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*(int *)(*piVar4 + 0xfc) == 0) {
      return 0xffffffa1;
    }
    uVar3 = *(uint *)(iVar5 + 4);
    if (uVar3 < 5) {
      if (uVar3 == 0) {
        return 0xffffffa1;
      }
    }
    else if (2 < uVar3 - 8) {
      return 0xffffffa1;
    }
    nla_memcpy(&local_18,iVar2,8);
    uVar1 = (**(code **)(*piVar4 + 0xfc))(piVar4 + 0x50,iVar5,local_18,uStack_14);
  }
  return uVar1;
}
