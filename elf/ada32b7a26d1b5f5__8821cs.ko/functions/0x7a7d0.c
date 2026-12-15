// 功能：实现 rtw_os_free_recvframe：清理、释放相关资源或注销对象；调用 rtw_os_pkt_free，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_free_recvframe
// 地址：0x7a7d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_free_recvframe(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    rtw_os_pkt_free();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
