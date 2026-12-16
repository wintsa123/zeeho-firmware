// 功能：实现 rtw_halmac_sdio_get_rx_addr：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xe000，返回处理结果。
// 名称：rtw_halmac_sdio_get_rx_addr
// 地址：0xba2ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_halmac_sdio_get_rx_addr(undefined4 param_1,byte *param_2)

{
  byte bVar1;

  bVar1 = *param_2;
  *param_2 = bVar1 + 1;
  return bVar1 & 3 | 0xe000;
}
