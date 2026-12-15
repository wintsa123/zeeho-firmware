// 功能：实现 phydm_pause_func：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] "，并访问全局量 LAB_000d1ad8，根据条件分支处理。
// 名称：phydm_pause_func
// 地址：0xd13e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_pause_func(int param_1,uint param_2,int param_3,int param_4,byte param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int local_5c;
  uint local_3c [6];

  uVar5 = (uint)param_5;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
LAB_000d1ad8:
    if (3 < param_4) {
      return 0;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
      if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) goto LAB_000d1ad8;
      if (3 < rtw_drv_log_level) {
        if (param_3 == 1) {
          pcVar6 = "Pause";
        }
        else {
          pcVar6 = "Resume";
          if (param_3 != 3) {
            pcVar6 = "Pause no_set";
          }
        }
        iVar7 = param_4;
        uVar2 = uVar5;
        printk("%s%sRTW: [PHYDM] [%s][%s] LV=%d, Len=%d\n",&_LC0,&_LC0,"phydm_pause_func",pcVar6,
               param_4,uVar5);
        if (3 < param_4) {
          if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
            return 0;
          }
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          printk("%s%sRTW: [PHYDM] [WARNING]Wrong LV=%d\n",&_LC0,&_LC0,param_4,pcVar6,iVar7,uVar2);
          return 0;
        }
        goto LAB_000d1422;
      }
    }
    if (3 < param_4) {
      return 0;
    }
  }
LAB_000d1422:
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      if (uVar5 != 1) {
        return 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      if (uVar5 != 1) {
        return 0;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] [DIG]\n",&_LC0,&_LC0);
      if (uVar5 != 1) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] [WARNING] length != 1\n",&_LC0,&_LC0);
        return 0;
      }
    }
    local_3c[0] = (uint)*(byte *)(param_1 + 0x5ed7);
    pcVar6 = (char *)(param_1 + 0x63e0);
    local_5c = param_1 + 0x5edc;
    *(code **)(param_1 + 0x1624) = phydm_set_dig_val;
  }
  else if (param_2 == 5) {
    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      if (uVar5 != 1) {
        return 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      if (uVar5 != 1) {
        return 0;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] [CCK_PD]\n",&_LC0,&_LC0);
      if (uVar5 != 1) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] [WARNING] length != 1\n",&_LC0,&_LC0);
        return 0;
      }
    }
    local_3c[0] = *(uint *)(param_1 + 0x5f30);
    pcVar6 = (char *)(param_1 + 0x63e1);
    local_5c = param_1 + 0x5f20;
    *(code **)(param_1 + 0x1624) = phydm_set_cckpd_val;
  }
  else {
    if (param_2 != 0xd) {
      if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] [WARNING] error func idx\n",&_LC0,&_LC0);
      return 0;
    }
    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      if (uVar5 != 2) {
        return 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      if (uVar5 != 2) {
        return 0;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] [Adaptivity]\n",&_LC0,&_LC0);
      if (uVar5 != 2) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] [WARNING] length != 2\n",&_LC0,&_LC0);
        return 0;
      }
    }
    local_3c[0] = (int)*(char *)(param_1 + 0x1694);
    local_3c[1] = (int)*(char *)(param_1 + 0x1695);
    pcVar6 = (char *)(param_1 + 0x63e3);
    local_5c = param_1 + 0x168c;
    *(code **)(param_1 + 0x1624) = phydm_set_edcca_val;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Pause_LV{new , pre} = {%d ,%d}\n",&_LC0,&_LC0,param_4,(int)*pcVar6);
  }
  uVar2 = 1 << (param_2 & 0xff);
  if (param_3 - 1U < 2) {
    if (*pcVar6 < param_4) {
      if (((uVar2 & *(uint *)(param_1 + 0x20)) == 0) && (uVar5 != 0)) {
        puVar4 = (uint *)(local_5c + -4);
        puVar3 = local_3c;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
        } while ((uint *)(local_5c + (uVar5 - 1 & 0xff) * 4) != puVar4);
      }
      uVar2 = uVar2 | *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar2;
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] pause_ability=0x%llx\n",&_LC0,&_LC0,rtw_drv_log_level,uVar2,
               *(undefined4 *)(param_1 + 0x24));
      }
      if (param_3 == 1) {
        if (uVar5 != 0) {
          uVar2 = 0;
          while( true ) {
            if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [PHYDM] [PAUSE SUCCESS] val_idx[%d]{New, Ori}={0x%x, 0x%x}\n",&_LC0,
                     &_LC0,uVar2,*(undefined4 *)(param_6 + uVar2 * 4),
                     *(undefined4 *)(local_5c + uVar2 * 4));
            }
            if ((uVar5 - 1 & 0xff) == uVar2) break;
            uVar2 = uVar2 + 1;
          }
        }
        (**(code **)(param_1 + 0x1624))(param_1,param_6,uVar5);
      }
      else if (uVar5 != 0) {
        uVar2 = 0;
        while( true ) {
          if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] [PAUSE NO Set: SUCCESS] val_idx[%d]{Ori}={0x%x}\n",&_LC0,&_LC0,
                   uVar2,*(undefined4 *)(local_5c + uVar2 * 4));
          }
          if ((uVar5 - 1 & 0xff) == uVar2) break;
          uVar2 = uVar2 + 1;
        }
      }
      *pcVar6 = (char)param_4;
      uVar1 = 1;
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      uVar1 = 0;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: [PHYDM] [PAUSE FAIL] Pre_LV >= Curr_LV\n",&_LC0,&_LC0);
      uVar1 = 0;
    }
  }
  else if (param_3 == 3) {
    if (param_4 < *pcVar6) {
      if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
        uVar1 = 0;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: [PHYDM] [Resume FAIL] Pre_LV >= Curr_LV\n",&_LC0,&_LC0);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      if ((*(uint *)(param_1 + 0x20) & uVar2) == 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          uVar1 = 1;
        }
        else if (rtw_drv_log_level < 4) {
          uVar1 = 1;
        }
        else {
          printk("%s%sRTW: [PHYDM] [RESUME] No Need to Revert\n",&_LC0,&_LC0);
          uVar1 = 1;
        }
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x20) & ~uVar2;
        *(uint *)(param_1 + 0x20) = uVar2;
        *(undefined4 *)(param_1 + 0x24) = uVar1;
        if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] pause_ability=0x%llx\n",&_LC0,&_LC0,rtw_drv_log_level,uVar2,uVar1
                );
        }
        *pcVar6 = -1;
        if (uVar5 != 0) {
          uVar2 = 0;
          while( true ) {
            if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [PHYDM] [RESUME] val_idx[%d]={0x%x}\n",&_LC0,&_LC0,uVar2,
                     *(undefined4 *)(local_5c + uVar2 * 4));
            }
            if ((uVar5 - 1 & 0xff) == uVar2) break;
            uVar2 = uVar2 + 1;
          }
        }
        (**(code **)(param_1 + 0x1624))(param_1,local_5c,uVar5);
        uVar1 = 1;
      }
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [WARNING] error pause_type\n",&_LC0,&_LC0);
    uVar1 = 0;
  }
  return uVar1;
}
