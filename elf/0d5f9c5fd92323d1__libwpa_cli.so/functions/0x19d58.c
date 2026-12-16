// 功能：实现 wpa_get_ntp_timestamp：查询、读取或获取所需数据；调用 os_get_time，读写参数对象字段。
// 名称：wpa_get_ntp_timestamp
// 地址：0x19d58
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_get_ntp_timestamp(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *local_10;
  uint local_c;

  local_10 = param_1;
  local_c = param_2;
  os_get_time(&local_10);
  uVar1 = local_c * 0x10c7 - ((local_c >> 9) + (local_c >> 5));
  local_10 = local_10 + -0x1f156060;
  *param_1 = (int)local_10 * 0x1000000 | ((uint)local_10 >> 8 & 0xff) << 0x10 |
             ((uint)local_10 >> 0x10 & 0xff) << 8 | (uint)local_10 >> 0x18;
  param_1[1] = uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  return;
}
