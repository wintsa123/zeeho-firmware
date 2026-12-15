// 功能：实现 rtw_wdev_free：清理、释放相关资源或注销对象；调用 printk、s、_rtw_spinlock_free、_rtw_mfree、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s(wdev=%p) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wdev_free
// 地址：0x824f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wdev_free(int param_1)

{
  int iVar1;
  int local_20 [3];

  if (param_1 == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    local_20[0] = param_1;
    printk("%s%sRTW: %s(wdev=%p)\n",&_LC1,&_LC1,"rtw_wdev_free");
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x480);
    _rtw_spinlock_free(iVar1 + 0x46f0);
    *(int *)(((uint)local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
    if (*(int *)(iVar1 + 0x46f0) != 0) {
      _rtw_mfree(*(int *)(iVar1 + 0x46f0),0xd8);
      *(undefined4 *)(iVar1 + 0x46f0) = 0;
    }
    __local_bh_enable_ip(0x82546,0x200);
    _rtw_spinlock_free(iVar1 + 0x46f4);
    _rtw_mutex_free(iVar1 + 0x474c);
  }
  _rtw_mfree(param_1,0x24c);
  return;
}
