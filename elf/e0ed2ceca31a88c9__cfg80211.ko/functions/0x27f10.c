// 功能：实现 cfg80211_radar_event：处理相关业务逻辑；调用 cfg80211_set_dfs_state、queue_delayed_work_on、nl80211_radar_notify、func_0x00027e80、cfg80211_get_bss，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_radar_event
// 地址：0x27f10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_radar_event
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  int extraout_r3;
  int *piVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_lr;
  undefined8 uVar5;
  int aiStack_58 [5];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if (param_1 != 0) {
    cfg80211_set_dfs_state(param_1,param_2,1);
    queue_delayed_work_on(1,cfg80211_wq,param_1 + -0x60,180000);
    uVar1 = nl80211_radar_notify(param_1 + -0x140,param_2,0);
    return uVar1;
  }
  uVar5 = func_0x00027e80();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  aiStack_58[0] = 0;
  uStack_40 = param_5;
  uStack_44 = (uint)CONCAT11((char)unaff_lr,(char)unaff_r7);
  uStack_3c = param_6;
  if ((extraout_r3 == 1) && ((unaff_r7 == 0 || unaff_r6 == 0 || (3 < unaff_lr)))) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x1cc) + 0x8c);
    if ((iVar2 == 0) ||
       ((short)local_20[1] != *(short *)(iVar2 + 0x6c) || *local_20 != *(int *)(iVar2 + 0x68))) {
      piVar4 = (int *)uVar5 + 0x50;
      aiStack_58[0] = cfg80211_get_bss(piVar4,extraout_r2,local_20,uStack_1c,uStack_18,0,2);
      if (aiStack_58[0] == 0) {
        uVar1 = 0xfffffffe;
      }
      else {
        uVar1 = (**(code **)(*(int *)uVar5 + 0x98))(piVar4,iVar3,aiStack_58);
        cfg80211_put_bss(piVar4,aiStack_58[0]);
      }
    }
    else {
      uVar1 = 0xffffff8e;
    }
  }
  return uVar1;
}
