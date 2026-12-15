// 功能：实现 odm_read_and_config_mp_8733b_radiob：查询、读取或获取所需数据；调用 printk、odm_config_rf_radio_b_8733b、FUN_0010cb8c，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8733b_radiob
// 地址：0x10cef0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8733b_radiob(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_40;
  uint local_3c;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,"odm_read_and_config_mp_8733b_radiob");
  }
  puVar2 = array_mp_8733b_radiob;
  local_3c = 0;
  local_40 = 0;
  uVar6 = 0;
  uVar5 = 1;
  do {
    uVar3 = *(uint *)puVar2;
    uVar4 = *(uint *)((int)puVar2 + 4);
    if ((uVar3 & 0xc0000000) == 0) {
      if (uVar5 != 0) {
        odm_config_rf_radio_b_8733b(param_1,uVar3,uVar4);
      }
    }
    else if ((int)uVar3 < 0) {
      uVar1 = (uVar3 & 0x3fffffff) >> 0x1c;
      if (uVar1 == 3) {
        if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
          uVar6 = 0;
          uVar5 = 1;
        }
        else if (rtw_drv_log_level < 4) {
          uVar6 = 0;
          uVar5 = 1;
        }
        else {
          printk("%s%sRTW: [PHYDM] ENDIF\n",&_LC0);
          uVar6 = 0;
          uVar5 = 1;
        }
      }
      else if (uVar1 == 2) {
        uVar5 = (uVar6 ^ 1) & 0xff;
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] ELSE\n",&_LC0);
        }
      }
      else {
        local_40 = uVar3;
        local_3c = uVar4;
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] IF or ELSE IF\n",&_LC0);
        }
      }
    }
    else {
      uVar5 = 0;
      if (uVar6 == 0) {
        uVar5 = FUN_0010cb8c(param_1,local_40,local_3c,uVar3,uVar4);
        uVar6 = uVar5;
      }
    }
    puVar2 = (undefined1 *)((int)puVar2 + 8);
  } while (puVar2 != delta_swingidx_mp_2ga_p_txpwrtrk_8733b);
  return;
}
