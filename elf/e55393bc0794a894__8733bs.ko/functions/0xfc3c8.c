// 功能：实现 phydm_do_kfree：处理相关业务逻辑；调用 printk、phydm_set_kfree_to_rf、phydm_set_kfree_to_rf_8192f、phydm_clear_kfree_to_rf，使用字符串 "%s%sRTW: [RF] [kfree] PwrTrim->gain[%d][%d]=0…"，并访问全局量 LAB_000fc458，根据条件分支处理。
// 名称：phydm_do_kfree
// 地址：0xfc3c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_do_kfree(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x20082) == 0) {
      if ((uVar1 & 0x2000) == 0) {
        if ((uVar1 & 0x10000) == 0) {
          if ((uVar1 & 0x8000) == 0) {
            uVar3 = 0;
            goto LAB_000fc458;
          }
          uVar7 = 3;
          uVar3 = 4;
        }
        else {
          uVar7 = 1;
          uVar3 = 1;
        }
      }
      else {
        uVar7 = 9;
        uVar3 = 1;
      }
    }
    else {
      uVar7 = 9;
      uVar3 = 2;
    }
    if ((uVar1 & 0x320a0) != 0) {
      uVar1 = 0;
      do {
        uVar2 = 0;
        do {
          if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [kfree] PwrTrim->gain[%d][%d]=0x%X\n",&_LC1,&_LC1,uVar1,uVar2,
                   (int)*(char *)(param_1 + 0x6223 + uVar1 * 4 + uVar2));
          }
          uVar2 = uVar2 + 1;
        } while ((uVar2 & 0xff) < uVar3);
        uVar1 = uVar1 + 1;
      } while ((uVar1 & 0xff) < uVar7);
    }
  }
  else {
    uVar3 = 4;
  }
LAB_000fc458:
  if (**(char **)(param_1 + 0x110c) == '\0') {
    if ((*(byte *)(param_1 + 0x6220) & 4) != 0) {
      if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
        if (uVar3 == 0) {
          return;
        }
        uVar1 = 0;
        pcVar4 = (char *)(param_1 + 0x6223);
        do {
          if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [kfree] %s:chnl=%d PATH=%d gain:0x%X\n",&_LC1,&_LC1,
                   "phydm_do_kfree",param_2,uVar1,(int)*pcVar4);
          }
          phydm_set_kfree_to_rf(param_1,uVar1 & 0xff,*pcVar4);
          uVar1 = uVar1 + 1;
          pcVar4 = pcVar4 + 1;
        } while ((uVar1 & 0xff) < uVar3);
        return;
      }
      if ((param_2 - 10U & 0xff) < 5) {
        iVar6 = 2;
      }
      else if ((param_2 - 4U & 0xff) < 6) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      if (uVar3 == 0) {
        return;
      }
      uVar1 = 0;
      pcVar4 = (char *)(param_1 + iVar6 * 4 + 0x6223);
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] %s:chnl=%d PATH=%d gain:0x%X\n",&_LC1,&_LC1,"phydm_do_kfree"
                 ,param_2,uVar1,(int)*pcVar4);
        }
        phydm_set_kfree_to_rf_8192f(param_1,uVar1 & 0xff,iVar6,*pcVar4);
        uVar1 = uVar1 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((uVar1 & 0xff) < uVar3);
      return;
    }
LAB_000fc65a:
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] Set default Register\n",&_LC1,&_LC1);
    }
    if (((*(uint *)(param_1 + 0x50) & 0x20000) == 0) && (uVar3 != 0)) {
      uVar1 = 0;
      puVar5 = (undefined1 *)(param_1 + 0x6223);
      do {
        phydm_clear_kfree_to_rf(param_1,uVar1,*puVar5);
        uVar1 = uVar1 + 1 & 0xff;
        puVar5 = puVar5 + 1;
      } while (uVar1 != uVar3);
    }
    return;
  }
  if ((**(char **)(param_1 + 0x110c) != '\x01') || ((*(byte *)(param_1 + 0x6220) & 8) == 0))
  goto LAB_000fc65a;
  if ((param_2 - 0x34U & 0xff) < 0xd) {
    uVar1 = 2;
LAB_000fc5f6:
    if ((param_2 - 0x7aU & 0xff) < 0x17) {
      uVar1 = 4;
      goto LAB_000fc5c8;
    }
  }
  else {
    if (0x14 < (param_2 - 100U & 0xff)) {
      uVar1 = (uint)((param_2 - 0x24U & 0xff) < 0xd);
      goto LAB_000fc5f6;
    }
    uVar1 = 3;
  }
  if ((param_2 + 0x6bU & 0xff) < 0x1d) {
    uVar1 = 5;
  }
LAB_000fc5c8:
  if (uVar3 == 0) {
    return;
  }
  uVar7 = 0;
  pcVar4 = (char *)(param_1 + uVar1 * 4 + 0x6223);
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] %s: channel=%d PATH=%d bb_gain:0x%X\n",&_LC1,&_LC1,
             "phydm_do_kfree",param_2,uVar7,(int)*pcVar4);
    }
    phydm_set_kfree_to_rf(param_1,uVar7 & 0xff,*pcVar4);
    uVar7 = uVar7 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((uVar7 & 0xff) < uVar3);
  return;
}
