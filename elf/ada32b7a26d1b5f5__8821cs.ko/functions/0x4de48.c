// 功能：实现 _rtw_free_sta_xmit_priv_lock：清理、释放相关资源或注销对象；调用 _rtw_spinlock_free，读写参数对象字段。
// 名称：_rtw_free_sta_xmit_priv_lock
// 地址：0x4de48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_sta_xmit_priv_lock(int param_1)

{
  _rtw_spinlock_free();
  _rtw_spinlock_free(param_1 + 0x18);
  _rtw_spinlock_free(param_1 + 0x2c);
  _rtw_spinlock_free(param_1 + 0x40);
  _rtw_spinlock_free(param_1 + 0x54);
  _rtw_spinlock_free(param_1 + 0x68);
  return;
}
