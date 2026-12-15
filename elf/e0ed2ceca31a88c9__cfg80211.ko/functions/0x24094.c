// 功能：实现 nl80211_dump_wiphy：输出日志或调试信息；调用 rtnl_lock、kmem_cache_alloc、rtnl_unlock、FUN_00023ecc、kfree，操作全局量 LAB_000240f2、LAB_0002412e，根据条件分支处理，包含循环遍历。
// 名称：nl80211_dump_wiphy
// 地址：0x24094
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl80211_dump_wiphy(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)param_2[10];
  rtnl_lock();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
    if (piVar3 == (int *)0x0) {
      rtnl_unlock();
      return -0xc;
    }
    *piVar3 = -1;
    piVar3[1] = -1;
    iVar5 = FUN_00023ecc(param_2,piVar3);
    if (iVar5 != 0) {
      kfree(piVar3);
      rtnl_unlock();
      return iVar5;
    }
    param_2[10] = (int)piVar3;
  }
  if ((undefined4 **)cfg80211_rdev_list == &cfg80211_rdev_list) {
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    puVar2 = cfg80211_rdev_list;
    do {
      iVar5 = iVar4 + 1;
      if (piVar3[2] < iVar5) {
        if ((piVar3[1] == -1 && *piVar3 == -1) ||
           (piVar3[1] == (int)puVar2[0xd] >> 0x1f && *piVar3 == puVar2[0xd])) goto LAB_000240f2;
      }
      puVar2 = (undefined4 *)*puVar2;
      iVar4 = iVar5;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  goto LAB_0002412e;
  while (0 < piVar3[3]) {
LAB_000240f2:
    iVar1 = FUN_0001a2bc(puVar2 + -1,3,param_1,*(undefined4 *)(*param_2 + 0x24),
                         *(undefined4 *)(param_2[1] + 8),2,piVar3);
    if (iVar1 < 0) {
      if ((((iVar1 == -0x69 || iVar1 == -0x5a) && (*(int *)(param_1 + 0x54) == 0)) &&
          ((char)piVar3[7] == '\0')) && (*(ushort *)((int)param_2 + 0x1e) < 0x1000)) {
        *(undefined2 *)((int)param_2 + 0x1e) = 0x1000;
        piVar3[3] = 0;
        rtnl_unlock();
        return 1;
      }
      iVar5 = iVar4;
      break;
    }
  }
LAB_0002412e:
  rtnl_unlock();
  piVar3[2] = iVar5;
  return *(int *)(param_1 + 0x54);
}
