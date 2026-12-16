// 功能：实现 cfg80211_mlme_auth：处理相关业务逻辑；调用 cfg80211_get_bss、cfg80211_put_bss，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mlme_auth
// 地址：0x27f58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_mlme_auth(int *param_1,int param_2,undefined4 param_3,int param_4,int *param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                  int param_10,int param_11,uint param_12,undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = 0;
  local_34 = param_8;
  local_30 = param_9;
  local_28 = param_10;
  local_20 = param_13;
  local_24 = (uint)CONCAT11((char)param_12,(char)param_11);
  local_1c = param_14;
  if ((param_4 == 1) && ((param_11 == 0 || param_10 == 0 || (3 < param_12)))) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c);
    if ((iVar1 == 0) ||
       ((short)param_5[1] != *(short *)(iVar1 + 0x6c) || *param_5 != *(int *)(iVar1 + 0x68))) {
      piVar3 = param_1 + 0x50;
      local_2c = param_4;
      local_38 = cfg80211_get_bss(piVar3,param_3,param_5,param_6,param_7,0,2);
      if (local_38 == 0) {
        uVar2 = 0xfffffffe;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x98))(piVar3,param_2,&local_38);
        cfg80211_put_bss(piVar3,local_38);
      }
    }
    else {
      uVar2 = 0xffffff8e;
    }
  }
  return uVar2;
}
