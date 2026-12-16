// 功能：实现 nl80211_join_ocb：处理相关业务逻辑；调用 FUN_0001e034、cfg80211_join_ocb，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_join_ocb
// 地址：0x20324
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_join_ocb(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0;
  iVar1 = FUN_0001e034(uVar2,param_2,&local_20);
  if (iVar1 == 0) {
    cfg80211_join_ocb(uVar2,uVar3,&local_20);
  }
  return;
}
