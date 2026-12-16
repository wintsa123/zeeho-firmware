// 功能：实现 rtl8821c_fw_mem_dl：处理相关业务逻辑；调用 rtw_halmac_dlfw_mem、printk，使用字符串 "%s%sRTW: %s Download Firmware MEM from %s suc…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_fw_mem_dl
// 地址：0xafad0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_fw_mem_dl(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtw_halmac_dlfw_mem(*(undefined4 *)(param_1 + 0x14),&array_mp_8821c_fw_nic,
                              array_length_mp_8821c_fw_nic,param_2);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 1;
    }
    else {
      printk("%s%sRTW: %s Download Firmware MEM from %s success\n",&_LC2,&_LC2,"rtl8821c_fw_mem_dl",
             "array");
      uVar2 = 1;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s Download Firmware MEM from %s failed\n",&_LC2,&_LC2,
           "rtl8821c_fw_mem_dl","array");
    uVar2 = 0;
  }
  return uVar2;
}
