// 功能：实现 rtw_mfree_sta_priv_lock：执行同步、等待或加解锁操作；调用 rtw_mfree_all_stainfo、_rtw_spinlock_free，读写参数对象字段。
// 名称：rtw_mfree_sta_priv_lock
// 地址：0x4dcc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_sta_priv_lock(int param_1)

{
  rtw_mfree_all_stainfo();
  _rtw_spinlock_free(param_1 + 0x10);
  _rtw_spinlock_free(param_1 + 0x10);
  _rtw_spinlock_free(param_1 + 0x124);
  _rtw_spinlock_free(param_1 + 0x11c);
  _rtw_spinlock_free(param_1 + 0x140);
  _rtw_spinlock_free(param_1 + 0x140);
  return;
}
