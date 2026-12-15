// 功能：实现 _halmac_sdio_reg_write_16：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_memcpy、rtw_sdio_write_cmd53、printk、_rtw_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。
// 名称：_halmac_sdio_reg_write_16
// 地址：0xb4ca0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halmac_sdio_reg_write_16(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 local_12;

  local_12 = param_3;
  iVar1 = _rtw_zmalloc(2);
  if (iVar1 != 0) {
    _rtw_memcpy(iVar1,&local_12,2);
    iVar2 = rtw_sdio_write_cmd53(param_1,param_2,iVar1,2);
    if ((iVar2 == 0) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_reg_write_16");
    }
    _rtw_mfree(iVar1,2);
  }
  return;
}
