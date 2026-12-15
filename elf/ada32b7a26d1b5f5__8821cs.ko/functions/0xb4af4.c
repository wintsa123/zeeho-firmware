// 功能：实现 sdio_set_intf_ops：设置、写入或发送数据；读写参数对象字段。
// 名称：sdio_set_intf_ops
// 地址：0xb4af4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sdio_set_intf_ops(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = rtw_halmac_read8;
  param_2[1] = rtw_halmac_read16;
  param_2[2] = rtw_halmac_read32;
  param_2[10] = rtw_halmac_read_mem;
  param_2[0xe] = sdio_read_port;
  param_2[3] = rtw_halmac_write8;
  param_2[4] = rtw_halmac_write16;
  param_2[5] = rtw_halmac_write32;
  param_2[6] = 0;
  param_2[0xb] = 0;
  param_2[0xf] = sdio_write_port;
  param_2[0x13] = sdio_f0_read8;
  param_2[0x14] = rtw_halmac_iread8;
  param_2[0x15] = rtw_halmac_iread16;
  param_2[0x16] = rtw_halmac_iread32;
  param_2[0x17] = rtw_halmac_write8;
  param_2[0x18] = rtw_halmac_write16;
  param_2[0x19] = rtw_halmac_write32;
  return;
}
