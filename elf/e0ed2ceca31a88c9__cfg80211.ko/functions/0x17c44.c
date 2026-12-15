// 功能：实现 cfg80211_check_station_change：检查条件或比较数据并返回判断结果；操作全局量 LAB_00017c4e、LAB_00017c6c，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffea、0xffffffbf、0xfffffffb。
// 名称：cfg80211_check_station_change
// 地址：0x17c44
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_check_station_change(int param_1,int *param_2,uint param_3)

{
  uint uVar1;

  if (param_2[5] == -1) {
    if (param_2[0x13] != -1 && param_3 != 1) {
      return 0xffffffea;
    }
    if ((short)param_2[6] != 0) {
      if (param_2[3] << 0x19 < 0) {
        if (param_3 < 7) {
          if (param_3 < 5) goto LAB_00017c4e;
          goto LAB_00017c6c;
        }
        goto LAB_00017cde;
      }
      goto joined_r0x00017cb4;
    }
    if (6 < param_3) {
LAB_00017cde:
      if (1 < param_3 - 7) goto LAB_00017c4e;
      if ((param_2[2] & 0xffffffcdU) != 0) {
        return 0xffffffea;
      }
      goto LAB_00017c66;
    }
    if (param_3 < 5) goto LAB_00017c4e;
    if (-1 < param_2[3] << 0x19) {
      return 0xffffffea;
    }
  }
  else {
joined_r0x00017cb4:
    if (param_3 != 1) {
      return 0xffffffea;
    }
LAB_00017c4e:
    if (*(char *)((int)param_2 + 0x1d) != '\0') {
      return 0xffffffea;
    }
    if (param_2[0xb] != 0) {
      return 0xffffffea;
    }
    if (param_2[4] << 0x1d < 0) {
      return 0xffffffea;
    }
    if (param_3 - 5 < 2) goto LAB_00017c74;
LAB_00017c66:
    if (param_2[3] << 0x19 < 0) {
      return 0xffffffea;
    }
  }
LAB_00017c6c:
  param_2[2] = param_2[2] & 0xffffffbf;
LAB_00017c74:
  if (((param_3 & 0xfffffffb) == 1) ||
     (((((param_2[4] & 3U) == 0 && (*param_2 == 0)) && (param_2[0xd] == 0)) &&
      ((param_2[8] == 0 && (param_2[9] == 0)))))) {
    if (param_3 < 2) {
      if ((param_2[2] & 0xffffff41U) == 0) {
        if (*(int *)(param_1 + 0x2c) << 0x10 < 0) {
          return 0;
        }
        if ((param_2[2] & 0xa0U) == 0) {
          return 0;
        }
      }
    }
    else if (param_2[1] == 0) {
      switch(param_3) {
      case 2:
        if ((param_2[2] & 2U) == 0) {
          uVar1 = 0xffffffa1;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      case 3:
      case 4:
        if ((param_2[2] & 0xfffffffdU) == 0) {
          return 0;
        }
        break;
      case 5:
        if ((param_2[2] & 0xfffffff5U) == 0) {
          if ((param_2[3] & 2U) == 0) {
            return 0;
          }
          if (*param_2 != 0) {
            return 0;
          }
        }
        break;
      case 6:
        break;
      case 7:
        if ((param_2[4] & 4U) == 0) {
          return 0;
        }
        break;
      case 8:
        if ((*(byte *)((int)param_2 + 0x1d) & 0xfd) == 0) {
          return *(byte *)((int)param_2 + 0x1d) & 0xfd;
        }
        break;
      default:
        return 0;
      }
    }
  }
  return 0xffffffea;
}
