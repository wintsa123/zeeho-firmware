// 功能：实现 nl80211_dump_station：输出日志或调试信息；调用 rtnl_lock、FUN_00024d78、__memzero、FUN_00021850、rtnl_unlock，操作全局量 LAB_00025336，根据条件分支处理，包含循环遍历。
// 名称：nl80211_dump_station
// 地址：0x2529c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_dump_station(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_380;
  int local_37c;
  undefined1 auStack_376 [6];
  undefined1 auStack_370 [844];

  iVar2 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_380,&local_37c);
  if (iVar1 == 0) {
    if (*(int *)(local_37c + 0x10) == 0) {
      iVar1 = -0x16;
    }
    else if (*(int *)(*local_380 + 0x48) == 0) {
      iVar1 = -0x5f;
    }
    else {
      while( true ) {
        __memzero(auStack_370,0x348);
        iVar1 = (**(code **)(*local_380 + 0x48))
                          (local_380 + 0x50,*(undefined4 *)(local_37c + 0x10),iVar2,auStack_376,
                           auStack_370);
        if (iVar1 == -2) break;
        if (iVar1 != 0) goto LAB_00025336;
        iVar1 = FUN_00021850(param_1,0x13,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2,local_380,
                             *(undefined4 *)(local_37c + 0x10),auStack_376,auStack_370);
        if (iVar1 < 0) break;
        iVar2 = iVar2 + 1;
      }
      param_2[0xc] = iVar2;
      iVar1 = *(int *)(param_1 + 0x54);
    }
  }
LAB_00025336:
  rtnl_unlock();
  return iVar1;
}
