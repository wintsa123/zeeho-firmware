// 功能：实现 cancel_thread：处理相关业务逻辑；调用 rtl8733b_cancel_thread、_rtw_up_sema、_rtw_sdio_free_xmitbuf_sema_up、_rtw_sdio_free_xmitbuf_sema_down、kthread_stop，根据条件分支处理，读写参数对象字段。
// 名称：cancel_thread
// 地址：0xb3f2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cancel_thread(int param_1)

{
  rtl8733b_cancel_thread();
  if (*(int *)(param_1 + 0x10cc) != 0) {
    _rtw_up_sema(param_1 + 0x10d0);
    _rtw_sdio_free_xmitbuf_sema_up(param_1 + 0x1038);
    _rtw_sdio_free_xmitbuf_sema_down(param_1 + 0x1038);
    kthread_stop(*(undefined4 *)(param_1 + 0x10cc));
    *(undefined4 *)(param_1 + 0x10cc) = 0;
  }
  return;
}
