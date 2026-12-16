// 功能：实现 rtw_halmac_init_hal_fw_file：初始化、分配或创建对象并建立所需关联；调用 FUN_000b6698、dbg_rtw_zmalloc、rtw_retrieve_from_file、FUN_000b98b8、dbg_rtw_mfree，使用字符串 "rtw_halmac_init_hal_fw_file"，根据条件分支处理，返回处理结果。
// 名称：rtw_halmac_init_hal_fw_file
// 地址：0xb99d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_init_hal_fw_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = FUN_000b6698(param_1,&local_14);
  if (iVar1 == 0) {
    iVar1 = dbg_rtw_zmalloc(local_14,1,"rtw_halmac_init_hal_fw_file",0xe87);
    if (iVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = rtw_retrieve_from_file(param_2,iVar1,local_14);
      uVar3 = 0xffffffff;
      if (iVar2 != 0) {
        uVar3 = FUN_000b98b8(param_1,iVar1,iVar2);
      }
      dbg_rtw_mfree(iVar1,local_14,1,"rtw_halmac_init_hal_fw_file",0xe94);
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0xffffffff;
  }
  else {
    printk("%s%sRTW: ERROR %s: Fail to get Firmware MAX size(err=%d)\n",&_LC1,&_LC1,
           "rtw_halmac_init_hal_fw_file",iVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
