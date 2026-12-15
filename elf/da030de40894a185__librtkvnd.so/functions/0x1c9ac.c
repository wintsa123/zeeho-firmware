// 功能：实现 hci_h5_int_read_data：查询、读取或获取所需数据；调用 FUN_0001c3a0、bw_debug、skb_get_data、skb_get_data_length、memcpy，使用字符串 "hci_h5_int_read_data need_size = %d"，并访问全局量 DAT_00048e28，根据条件分支处理。
// 名称：hci_h5_int_read_data
// 地址：0x1c9ac
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint hci_h5_int_read_data(void *param_1,uint param_2)

{
  int iVar1;
  void *__src;
  uint __n;

  FUN_0001c3a0("hci_h5_int_read_data need_size = %d");
  iVar1 = DAT_00048e28;
  if (DAT_00048e28 == 0) {
    bw_debug(stdout,"hci_h5_int_read_data, there is no data to read for this packet!");
    return 0;
  }
  __src = (void *)skb_get_data(DAT_00048e28);
  __n = skb_get_data_length(iVar1);
  FUN_0001c3a0("hci_h5_int_read_data length = %d, need_size = %d",__n,param_2);
  if (param_2 < __n) {
    memcpy(param_1,__src,param_2);
    skb_pull(DAT_00048e28,param_2);
    return param_2;
  }
  memcpy(param_1,__src,__n);
  skb_free(&DAT_00048e28);
  DAT_00048e28 = 0;
  return __n;
}
