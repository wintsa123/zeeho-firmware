// 功能：实现 nl80211_dump_interface：输出日志或调试信息；调用 rtnl_lock、FUN_00023ecc、FUN_0001cfe4、rtnl_unlock，操作全局量 LAB_00023ff0、LAB_00023fd4，根据条件分支处理，包含循环遍历。
// 名称：nl80211_dump_interface
// 地址：0x23f7c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_dump_interface(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_4c;
  int local_48 [3];
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int local_2c;

  iVar2 = param_2[10];
  iVar6 = param_2[0xb];
  rtnl_lock();
  local_4c = param_2[0xc];
  if (local_4c == 0) {
    local_48[0] = -1;
    local_48[1] = 0xffffffff;
    local_48[2] = local_4c;
    local_3c = local_4c;
    iStack_38 = local_4c;
    local_34 = local_4c;
    iStack_30 = local_4c;
    local_2c = local_4c;
    iVar4 = FUN_00023ecc(param_2,local_48);
    if (iVar4 != 0) goto LAB_00023ff0;
    local_4c = local_48[0];
    if (local_48[0] < 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = local_48[0] + 1;
    }
    param_2[0xc] = iVar4;
  }
  else if (local_4c < 1) {
    local_4c = -1;
  }
  else {
    local_4c = local_4c + -1;
  }
  puVar5 = cfg80211_rdev_list + -1;
  if ((undefined4 **)cfg80211_rdev_list == &cfg80211_rdev_list) {
    iVar7 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar7 = 0;
LAB_00023fd4:
    do {
      if (iVar2 <= iVar7) {
        if ((-1 < local_4c) && (puVar5[0xe] != local_4c)) {
          puVar3 = puVar5 + 1;
          puVar5 = (undefined4 *)*puVar3 + -1;
          if ((undefined4 **)*puVar3 == &cfg80211_rdev_list) break;
          goto LAB_00023fd4;
        }
        puVar3 = (undefined4 *)puVar5[0xd8];
        if (puVar5 + 0xd8 == puVar3) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            if ((iVar6 <= iVar4) &&
               (iVar1 = FUN_0001cfe4(param_1,*(undefined4 *)(*param_2 + 0x24),
                                     *(undefined4 *)(param_2[1] + 8),2,puVar5,puVar3 + -2,0),
               iVar1 < 0)) goto LAB_00023fe8;
            iVar4 = iVar4 + 1;
            puVar3 = (undefined4 *)*puVar3;
          } while (puVar5 + 0xd8 != puVar3);
        }
      }
      iVar7 = iVar7 + 1;
      puVar3 = puVar5 + 1;
      puVar5 = (undefined4 *)*puVar3 + -1;
    } while ((undefined4 **)*puVar3 != &cfg80211_rdev_list);
  }
LAB_00023fe8:
  param_2[10] = iVar7;
  param_2[0xb] = iVar4;
  iVar4 = *(int *)(param_1 + 0x54);
LAB_00023ff0:
  rtnl_unlock();
  return iVar4;
}
