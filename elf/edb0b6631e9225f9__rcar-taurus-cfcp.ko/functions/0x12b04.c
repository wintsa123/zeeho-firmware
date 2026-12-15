// 功能：实现 cfcp_device_uart_init：初始化、分配或创建对象并建立所需关联；调用 __init_waitqueue_head，使用字符串 "&hd_dev->tx_wait_q"，读写参数对象字段。
// 名称：cfcp_device_uart_init
// 地址：0x12b04
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_device_uart_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  __init_waitqueue_head(iVar1 + 8,"&hd_dev->tx_wait_q",&_LANCHOR0,param_4,param_4);
  __init_waitqueue_head(iVar1 + 0x10,"&hd_dev->rx_wait_q",&_LANCHOR0);
  *(undefined2 *)(iVar1 + 0x30) = 0;
  return;
}
