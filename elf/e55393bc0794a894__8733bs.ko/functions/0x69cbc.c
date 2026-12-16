// 功能：实现 devobj_deinit：清理、释放相关资源或注销对象；调用 rtw_cfg80211_dev_res_free、_rtw_mutex_free、rtw_macid_ctl_deinit、_rtw_spinlock_free、_rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：devobj_deinit
// 地址：0x69cbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void devobj_deinit(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  rtw_cfg80211_dev_res_free();
  _rtw_mutex_free(param_1 + 0xa0);
  _rtw_mutex_free(param_1 + 0xac);
  _rtw_mutex_free(param_1 + 0xc4);
  _rtw_mutex_free(param_1 + 0xd0);
  _rtw_mutex_free(param_1 + 0xdc);
  _rtw_mutex_free(param_1 + 0xb8);
  rtw_macid_ctl_deinit(param_1 + 0x134);
  _rtw_spinlock_free(param_1 + 0x344);
  _rtw_mutex_free(param_1 + 0x354);
  _rtw_mfree(param_1,0xda0);
  return;
}
