// 功能：通过过程链接表转发对 uart_xfer_recv 的调用。
// 名称：uart_xfer_recv
// 地址：0x2e458
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void uart_xfer_recv(int param_1,uchar *param_2,ushort param_3,uint param_4,int param_5,
                   uchar *param_6,ushort param_7)

{
  uart_xfer_recv(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
