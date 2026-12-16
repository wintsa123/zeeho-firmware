// 功能：实现 phydm_get_avg_phystatus_val：查询、读取或获取所需数据；调用 printk、phydm_reset_phystatus_avg、__aeabi_uidiv、phydm_avg_phy_val_nss，使用字符串 "%s%sRTW: [PHYDM] [PHY Avg] ==============> "，并访问全局量 LAB_000cbe74，根据条件分支处理。
// 名称：phydm_get_avg_phystatus_val
// 地址：0xcbdec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_avg_phystatus_val(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;

  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [PHY Avg] ==============>\n",&_LC0,&_LC0);
  }
  phydm_reset_phystatus_avg(param_1);
  iVar3 = *(int *)(param_1 + 0x644);
  if ((iVar3 != 0) && (*(char *)(param_1 + 0x90) != '\0')) {
    uVar1 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x640),iVar3);
    *(undefined1 *)(param_1 + 0x6c9) = uVar1;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    iVar3 = *(int *)(param_1 + 0x63c);
joined_r0x000cbf04:
    if (iVar3 == 0) goto LAB_000cbe74;
LAB_000cbe4c:
    uVar1 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x638),iVar3);
    *(undefined1 *)(param_1 + 0x6c8) = uVar1;
  }
  else {
    if (rtw_drv_log_level < 4) {
      iVar3 = *(int *)(param_1 + 0x63c);
      goto joined_r0x000cbf04;
    }
    printk("%s%sRTW: [PHYDM] * %-8s Cnt=((%.3d)) RSSI:{%.2d}\n",&_LC0,&_LC0,"[Beacon]",iVar3,
           *(undefined1 *)(param_1 + 0x6c9));
    iVar3 = *(int *)(param_1 + 0x63c);
    if (iVar3 != 0) goto LAB_000cbe4c;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] * %-8s Cnt=((%.3d)) RSSI:{%.2d}\n",&_LC0,&_LC0,"[CCK]",iVar3,
           *(undefined1 *)(param_1 + 0x6c8));
  }
LAB_000cbe74:
  bVar2 = 0;
  do {
    phydm_avg_phy_val_nss(param_1,bVar2);
    bVar2 = bVar2 + 1;
  } while (bVar2 <= *(byte *)(param_1 + 0x90));
  return;
}
