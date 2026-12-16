// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_is_locked、printk、dump_stack、__dev_get_by_index、nla_memcpy，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_00024224，根据条件分支处理。
// 名称：FUN_000241b0
// 地址：0x241b0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_000241b0(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_18;
  undefined4 uStack_14;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x88);
    dump_stack();
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = *(int *)(param_1 + 0x264);
      iVar2 = 0;
      if (iVar3 == 0) {
        return -0x16;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x264);
      if (iVar3 == 0) {
        iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
        iVar2 = 0;
        if (iVar3 == 0) {
          return -0x13;
        }
        goto LAB_00024224;
      }
      iVar2 = 0;
    }
LAB_000241d2:
    nla_memcpy(&local_18,iVar3,8);
    iVar3 = cfg80211_rdev_by_wiphy_idx(uStack_14);
    if (iVar3 != 0) {
      for (piVar4 = *(int **)(iVar3 + 0x360); (int *)(iVar3 + 0x360) != piVar4;
          piVar4 = (int *)*piVar4) {
        if (piVar4[3] == local_18) goto LAB_00024206;
      }
      iVar3 = 0;
LAB_00024206:
      if (iVar2 != 0 && iVar3 != iVar2) {
        return -0x16;
      }
      iVar2 = iVar3;
    }
  }
  else {
    iVar2 = cfg80211_rdev_by_wiphy_idx(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    iVar3 = *(int *)(param_1 + 0x264);
    if (iVar3 != 0) goto LAB_000241d2;
  }
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4)), iVar3 == 0
     )) {
    if (iVar2 == 0) {
      return -0x13;
    }
    return iVar2;
  }
LAB_00024224:
  if (*(int **)(iVar3 + 0x1cc) != (int *)0x0) {
    iVar3 = **(int **)(iVar3 + 0x1cc);
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x24286);
      (*pcVar1)();
    }
    iVar3 = iVar3 + -0x140;
    if ((iVar3 != 0) && (iVar2 == 0 || iVar3 == iVar2)) {
      return iVar3;
    }
  }
  return -0x16;
}
