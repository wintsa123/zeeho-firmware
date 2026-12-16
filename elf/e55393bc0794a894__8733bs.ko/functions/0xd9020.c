// 功能：实现 phydm_adaptivity：处理相关业务逻辑；调用 phydm_edcca_abort、phydm_set_l2h_th_ini、phydm_set_l2h_th_ini_carrier_sense、printk、phydm_edcca_thre_calc，使用字符串 "%s%sRTW: [PHYDM] %s ====> "，并访问全局量 LAB_000d91e4，根据条件分支处理。
// 名称：phydm_adaptivity
// 地址：0xd9020
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;

  iVar1 = phydm_edcca_abort();
  if (iVar1 != 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x1684) == '\0') && (**(char **)(param_1 + 0x1154) == '\x01')) {
    if (*(char *)(param_1 + 0x1269) == '\0') {
      phydm_set_l2h_th_ini(param_1);
    }
    else {
      phydm_set_l2h_th_ini_carrier_sense(param_1);
    }
  }
  if (((((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] %s ====>\n",&_LC0,&_LC0,"phydm_adaptivity"),
      (*(uint *)(param_1 + 0x28) & 0x2000) != 0)) && (3 < rtw_drv_log_level)) {
    if (**(char **)(param_1 + 0x1154) == '\0') {
      pcVar3 = "NORMAL";
    }
    else {
      pcVar3 = "CARRIER SENSE";
      if (*(char *)(param_1 + 0x1269) == '\0') {
        pcVar3 = "ADAPTIVITY";
      }
    }
    printk("%s%sRTW: [PHYDM] mode = %s, debug_mode = %d\n",&_LC0,&_LC0,pcVar3,
           *(undefined1 *)(param_1 + 0x1684));
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    phydm_edcca_thre_calc(param_1);
  }
  else {
    phydm_edcca_thre_calc_jgr3(param_1);
  }
  if (**(char **)(param_1 + 0x1154) == '\x01') {
    if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      if ((*(uint *)(param_1 + 0x50) & 0x5f) != 0) {
        return;
      }
      goto LAB_000d91e4;
    }
    printk("%s%sRTW: [PHYDM] th_l2h_ini = %d, th_edcca_hl_diff = %d\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x1267),(int)*(char *)(param_1 + 0x1268));
  }
  if ((*(uint *)(param_1 + 0x50) & 0x5f) != 0) {
    if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x5ed7);
    printk("%s%sRTW: [PHYDM] IGI = 0x%x, th_l2h = %d dBm, th_h2l = %d dBm\n",&_LC0,&_LC0,uVar2,
           (int)*(char *)(param_1 + 0x1694) + uVar2 + -0x6e,
           (int)*(char *)(param_1 + 0x1695) + uVar2 + -0x6e);
    return;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
    return;
  }
LAB_000d91e4:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] IGI = 0x%x, th_l2h = %d dBm, th_h2l = %d dBm\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x5ed7),*(char *)(param_1 + 0x1694) + -0x6e,
           *(char *)(param_1 + 0x1695) + -0x6e);
  }
  return;
}
