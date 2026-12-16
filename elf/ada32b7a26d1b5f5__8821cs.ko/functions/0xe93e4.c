// 功能：实现 phydm_find_fc：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] CH = ((%d)), Scnd_CH = ((%d)…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_find_fc
// 地址：0xe93e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_find_fc(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint local_6c [21];

  local_6c[7] = 0x24;
  local_6c[8] = 0x2c;
  local_6c[9] = 0x34;
  local_6c[10] = 0x3c;
  local_6c[0xb] = 100;
  local_6c[0xc] = 0x6c;
  local_6c[0xd] = 0x74;
  local_6c[0xe] = 0x7c;
  local_6c[0xf] = 0x84;
  local_6c[0x10] = 0x8c;
  local_6c[0x11] = 0x95;
  local_6c[0x12] = 0x9d;
  local_6c[0x13] = 0xa5;
  local_6c[0x14] = 0xad;
  local_6c[0] = 0x24;
  local_6c[1] = 0x34;
  local_6c[2] = 100;
  local_6c[3] = 0x74;
  local_6c[4] = 0x84;
  local_6c[5] = 0x95;
  local_6c[6] = 0xa5;
  if (param_2 - 1 < 0xe) {
    if (param_3 == 0x50) {
      return 0;
    }
    iVar6 = param_2 * 5;
    if (param_4 == 2 && param_3 == 0x28) {
      if (9 < param_2) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] CH = ((%d)), Scnd_CH = ((%d)) Error setting\n",&_LC6,&_LC6,param_2,
               2);
        return 0;
      }
      iVar6 = iVar6 + 0x971;
    }
    else if (param_4 == 1 && param_3 == 0x28) {
      if (param_2 < 3) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] CH = ((%d)), Scnd_CH = ((%d)) Error setting\n",&_LC6,&_LC6,param_2,
               1);
        return 0;
      }
      iVar6 = iVar6 + 0x95d;
    }
    else {
      iVar6 = iVar6 + 0x967;
    }
  }
  else {
    if (0x8d < param_2 - 0x24) {
      if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] CH = ((%d)) Error setting\n",&_LC6,&_LC6,param_2);
      return 0;
    }
    if (param_3 != 0x14) {
      if (param_3 == 0x28) {
        iVar5 = 2;
        iVar6 = 0xe;
        puVar4 = local_6c + 7;
      }
      else {
        puVar4 = local_6c;
        if (param_3 == 0x50) {
          iVar5 = 6;
          iVar6 = 7;
        }
        else {
          iVar5 = 0;
          iVar6 = 0xe;
          puVar4 = local_6c + 7;
        }
      }
      puVar1 = puVar4;
      uVar2 = 0;
      do {
        uVar3 = uVar2 + 1;
        puVar1 = puVar1 + 1;
        if (param_2 < *puVar1) {
          param_2 = puVar4[uVar2] + iVar5;
          break;
        }
        uVar2 = uVar3;
      } while (uVar3 < iVar6 - 1U);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Mod_CH = ((%d))\n",&_LC6,&_LC6,param_2);
      }
    }
    iVar6 = param_2 * 5 + 5000;
  }
  *param_5 = iVar6;
  return 1;
}
