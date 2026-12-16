// 功能：实现 rtw_hal_init：初始化、分配或创建对象并建立所需关联；调用 halrf_set_rfsupportability、rtw_mi_set_mac_addr、rtw_restore_hw_port_cfg、rtw_hal_notch_filter、rtw_sec_restore_wep_key，使用字符串 "%s%sRTW: %s: padapter->registrypriv.set_rrsr_…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_init
// 地址：0x93286
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_init(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x4558);
  halrf_set_rfsupportability(iVar3 + 0x4178);
  iVar2 = (**(code **)(param_1 + 0x4578))(param_1);
  cVar1 = *(char *)(iVar3 + 0x82ed);
  if (cVar1 == '\0') {
    if (iVar2 == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x24) = 1;
      rtw_mi_set_mac_addr(param_1);
      rtw_restore_hw_port_cfg(param_1);
      if (*(char *)(param_1 + 0x2f40) == '\x01') {
        rtw_hal_notch_filter(param_1,1);
      }
      if (*(char *)(iVar4 + 0x108) != '\0') {
        rtw_sec_restore_wep_key(*(undefined4 *)(iVar4 + 0x104));
      }
      init_hw_mlme_ext(param_1);
      rtw_hal_init_opmode(param_1);
      rtw_phydm_dyn_rrsr_en(param_1,*(char *)(param_1 + 0x2fd8) != '\0');
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: padapter->registrypriv.set_rrsr_value=0x%x\n",&_LC2,&_LC2,
               "rtw_hal_init",*(undefined4 *)(param_1 + 0x2fdc));
      }
      if (*(int *)(param_1 + 0x2fdc) == -1) {
        return 1;
      }
      rtw_phydm_set_rrsr(param_1,*(int *)(param_1 + 0x2fdc),1);
      return 1;
    }
  }
  else if (rtw_drv_log_level < 2) {
    iVar2 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s phydm init fail reason=%u \n",&_LC2,&_LC2,"rtw_hal_init",cVar1);
    iVar2 = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x24) = 0;
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s: fail\n",&_LC2,&_LC2,"rtw_hal_init");
  }
  return iVar2;
}
