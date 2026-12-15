// 功能：实现 rtw_mfree_xmit_priv_lock：执行同步、等待或加解锁操作；调用 _rtw_spinlock_free、_rtw_free_sema，读写参数对象字段。
// 名称：rtw_mfree_xmit_priv_lock
// 地址：0x5542a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_xmit_priv_lock(int param_1)

{
  _rtw_spinlock_free();
  _rtw_free_sema(param_1);
  _rtw_spinlock_free(param_1 + 0x14);
  _rtw_spinlock_free(param_1 + 0x1c);
  _rtw_spinlock_free(param_1 + 0x24);
  _rtw_spinlock_free(param_1 + 0x2c);
  _rtw_spinlock_free(param_1 + 0x34);
  _rtw_spinlock_free(param_1 + 0x48);
  _rtw_spinlock_free(param_1 + 0xac);
  _rtw_spinlock_free(param_1 + 0xb4);
  return;
}
