// 功能：设置 ap_csa_hdl。
// 名称：set_ap_csa_hdl
// 地址：0x3bd12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 set_ap_csa_hdl(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_9;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = rtw_mi_get_ap_mesh_ifbmp();
  local_9 = 1;
  if (((*(char *)(iVar2 + 0x108) != '\0') && (iVar2 = *(int *)(iVar2 + 0x104), iVar2 != 0)) &&
     ((uVar1 >> *(sbyte *)(iVar2 + 0x47dc) & 1) != 0)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, HW_VAR_BCN_EARLY_C2H_RPT enable=%d\n",&_LC1,&_LC1,"set_ap_csa_hdl",1);
    }
    rtw_hal_set_hwreg(iVar2,0x62,&local_9);
  }
  return 0;
}
