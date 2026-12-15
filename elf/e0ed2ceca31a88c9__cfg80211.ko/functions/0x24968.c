// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_is_locked、printk、dump_stack、nla_memcpy，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024968
// 地址：0x24968
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024968(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int local_20;
  int iStack_1c;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x264);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x58);
    dump_stack();
  }
  if (iVar5 == 0 && iVar4 == 0) {
    puVar2 = (undefined4 *)0xffffffea;
  }
  else {
    iVar1 = -1;
    if (iVar5 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    }
    puVar2 = cfg80211_rdev_list;
    iVar6 = -1;
    if (iVar4 != 0) {
      nla_memcpy(&local_20,*(undefined4 *)(param_1 + 0x264),8);
      puVar2 = cfg80211_rdev_list;
      iVar6 = iStack_1c;
      unaff_r6 = local_20;
    }
    for (; (undefined4 **)puVar2 != &cfg80211_rdev_list; puVar2 = (undefined4 *)*puVar2) {
      if ((iVar4 == 0) || (puVar2[0xd] == iVar6)) {
        for (puVar3 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar3;
            puVar3 = (undefined4 *)*puVar3) {
          if ((((iVar5 != 0) && (puVar3[2] != 0)) && (*(int *)(puVar3[2] + 0xc0) == iVar1)) ||
             ((iVar4 != 0 && (puVar3[3] == unaff_r6)))) {
            if (puVar3 + -2 != (undefined4 *)0x0) {
              return puVar3 + -2;
            }
            break;
          }
        }
      }
    }
    puVar2 = (undefined4 *)0xffffffed;
  }
  return puVar2;
}
