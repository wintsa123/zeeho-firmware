// 功能：实现 rtw_phydm_update_ap_vendor_ie：设置、写入或发送数据；调用 printk、odm_cmn_info_update，使用字符串 "%s%sRTW: %s ODM_CMNINFO_HUAWEI_HWID:%d ATHERO…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_update_ap_vendor_ie
// 地址：0xa8034
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_update_ap_vendor_ie(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558) + 0x4178;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0xb0e) == '\x05') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s ODM_CMNINFO_HUAWEI_HWID:%d ATHEROS_HWID:%d\n",&_LC2,&_LC2,
           "rtw_phydm_update_ap_vendor_ie",uVar2,uVar2);
  }
  odm_cmn_info_update(iVar3,0x2e,uVar2,0);
  odm_cmn_info_update(iVar3,0x2f,uVar2,0);
  return;
}
