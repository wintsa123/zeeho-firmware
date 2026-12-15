// 功能：实现 nl80211_new_key：初始化、分配或创建对象并建立所需关联；调用 FUN_00022824、cfg80211_validate_key_settings、mutex_lock、mutex_unlock，操作全局量 LAB_00022c14、LAB_00022c9e，按多分支选择处理路径，读写参数对象字段。
// 名称：nl80211_new_key
// 地址：0x22be4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_new_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_38 [5];
  uint local_24;
  uint local_20;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,local_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_38[0] == 0) {
    return -0x16;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_20 != 0xffffffff) goto LAB_00022c14;
LAB_00022c9e:
    local_20 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
    if (local_20 == 0xffffffff) {
      if (iVar1 == 0) goto LAB_00022c9e;
      local_20 = 1;
    }
    else {
LAB_00022c14:
      if (1 < local_20) {
        return -0x16;
      }
    }
  }
  if (*(int *)(*piVar4 + 0x18) == 0) {
    return -0x5f;
  }
  iVar2 = cfg80211_validate_key_settings(piVar4,local_38,local_24,local_20 & 1,iVar1);
  if (iVar2 != 0) {
    return -0x16;
  }
  mutex_lock(*(int *)(iVar3 + 0x1cc) + 0x20);
  iVar2 = *(int *)(iVar3 + 0x1cc);
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar1 = -0x16;
    break;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar2 + 0x8c) == 0) {
      iVar1 = -0x43;
      break;
    }
  default:
    iVar1 = (**(code **)(*piVar4 + 0x18))
                      (piVar4 + 0x50,iVar3,local_24 & 0xff,local_20 == 1,iVar1,local_38);
    iVar2 = *(int *)(iVar3 + 0x1cc);
  }
  mutex_unlock(iVar2 + 0x20);
  return iVar1;
}
