// 功能：实现 recv_tasklet：查询、读取或获取所需数据；调用 rtl8733bs_recv_hdl、_rtw_up_sema，根据条件分支处理，读写参数对象字段。
// 名称：recv_tasklet
// 地址：0xb3c06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void recv_tasklet(int param_1)

{
  int iVar1;

  iVar1 = rtl8733bs_recv_hdl();
  if (iVar1 - 3U < 2) {
    _rtw_up_sema(param_1 + 0x11d0);
  }
  return;
}
