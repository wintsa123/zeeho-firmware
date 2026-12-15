// 功能：实现 StopTxBeacon：清理、释放相关资源或注销对象；调用 printk、_rtw_read8、_rtw_write8，使用字符串 "%s%sRTW: StopTxBeacon "，根据条件分支处理。
// 名称：StopTxBeacon
// 地址：0x9a256
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void StopTxBeacon(undefined4 param_1)

{
  uint uVar1;

  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: StopTxBeacon\n",&_LC2,&_LC2);
  }
  uVar1 = _rtw_read8(param_1,0x422);
  _rtw_write8(param_1,0x422,uVar1 & 0xbf);
  _rtw_write8(param_1,0x541,100);
  uVar1 = _rtw_read8(param_1,0x542);
  _rtw_write8(param_1,0x542,uVar1 & 0xf0);
  return;
}
