// 功能：实现 rtl8821cs_halmac_init_adapter：初始化、分配或创建对象并建立所需关联；调用 rtw_halmac_init_adapter，操作全局量 DAT_001b49e4、DAT_001b49e8，读写参数对象字段。
// 名称：rtl8821cs_halmac_init_adapter
// 地址：0xb48ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_halmac_init_adapter(int param_1)

{
  DAT_001b49e4 = sdio_write_data_rsvd_page;
  DAT_001b49e8 = sdio_write_data_h2c;
  rtw_halmac_init_adapter(*(undefined4 *)(param_1 + 0x14));
  return;
}
