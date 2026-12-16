// 功能：实现 rtw_free_drv_sw：清理、释放相关资源或注销对象；调用 del_timer、_rtw_spinlock_free、free_mlme_ext_priv、rtw_free_cmd_priv、rtw_free_evt_priv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_free_drv_sw
// 地址：0x6b906
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_drv_sw(int param_1)

{
  if (*(int *)(param_1 + 0x43e4) != 0) {
    del_timer(param_1 + 0x40fc);
    del_timer(param_1 + 0x411c);
    del_timer(param_1 + 0x413c);
    if (*(int *)(param_1 + 0x43e4) != 0) {
      *(undefined4 *)(param_1 + 0x43e4) = 0;
    }
  }
  _rtw_spinlock_free(param_1 + 0x2ab0);
  _rtw_spinlock_free(param_1 + 0x47dd);
  free_mlme_ext_priv(param_1 + 0x700);
  rtw_free_cmd_priv(param_1 + 0xfb8);
  rtw_free_evt_priv(param_1 + 0x100c);
  rtw_free_mlme_priv(param_1 + 0x18);
  rtw_rfctl_deinit(param_1);
  _rtw_free_xmit_priv(param_1 + 0x1098);
  _rtw_free_sta_priv(param_1 + 0x13b8);
  _rtw_free_recv_priv(param_1 + 0x1228);
  rtw_free_pwrctrl_priv(param_1);
  rtw_hal_free_data(param_1);
  return 1;
}
