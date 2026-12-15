// 功能：实现 nl80211_req_set_reg：设置、写入或发送数据；调用 regulatory_hint_user、regulatory_hint_indoor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_req_set_reg
// 地址：0x2126c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_req_set_reg(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;

  if (cfg80211_regdomain == 0) {
    return 0xffffff8d;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((*(int *)(iVar1 + 0x268) == 0) || (uVar3 = *(uint *)(*(int *)(iVar1 + 0x268) + 4), uVar3 < 2))
  {
    if (*(int *)(iVar1 + 0x84) != 0) {
      uVar4 = regulatory_hint_user(*(int *)(iVar1 + 0x84) + 4);
      return uVar4;
    }
  }
  else if (uVar3 == 2) {
    if (*(int *)(iVar1 + 0x330) == 0) {
      uVar2 = 1;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 4);
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x374) != 0) {
        uVar2 = 1;
      }
    }
    uVar4 = regulatory_hint_indoor(uVar2,uVar4,param_2,cfg80211_regdomain,param_4);
    return uVar4;
  }
  return 0xffffffea;
}
