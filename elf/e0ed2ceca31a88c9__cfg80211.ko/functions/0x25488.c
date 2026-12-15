// 功能：实现 nl80211_dump_survey：输出日志或调试信息；调用 rtnl_lock、FUN_00024d78、FUN_0002386c、rtnl_unlock，操作全局量 DAT_000353fc、LAB_00025520，根据条件分支处理，包含循环遍历。
// 名称：nl80211_dump_survey
// 地址：0x25488
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_dump_survey(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *local_68;
  int local_64;
  int local_60 [17];

  iVar4 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_68,&local_64);
  if (iVar1 == 0) {
    iVar1 = *(int *)(local_64 + 0x10);
    iVar2 = *(int *)(DAT_000353fc + 0x368);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      pcVar3 = *(code **)(*local_68 + 0xe0);
      if (pcVar3 == (code *)0x0) {
        iVar1 = -0x5f;
      }
      else {
        while (iVar1 = (*pcVar3)(local_68 + 0x50,iVar1,iVar4,local_60), iVar1 != -2) {
          if (iVar1 != 0) goto LAB_00025520;
          if (((local_60[0] == 0) || (-1 < *(int *)(local_60[0] + 8) << 0x1f)) &&
             (iVar1 = FUN_0002386c(param_1,*(undefined4 *)(*param_2 + 0x24),
                                   *(undefined4 *)(param_2[1] + 8),*(undefined4 *)(local_64 + 0x10),
                                   iVar2 != 0,local_60), iVar1 < 0)) break;
          iVar4 = iVar4 + 1;
          iVar1 = *(int *)(local_64 + 0x10);
          pcVar3 = *(code **)(*local_68 + 0xe0);
        }
        param_2[0xc] = iVar4;
        iVar1 = *(int *)(param_1 + 0x54);
      }
    }
  }
LAB_00025520:
  rtnl_unlock();
  return iVar1;
}
