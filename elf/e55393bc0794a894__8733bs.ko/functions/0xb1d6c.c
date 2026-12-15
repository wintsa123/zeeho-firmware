// 功能：实现 rtl8733b_update_txdesc：设置、写入或发送数据；调用 fill_default_txdesc、rtl8733b_cal_txdesc_chksum，读写参数对象字段。
// 名称：rtl8733b_update_txdesc
// 地址：0xb1d6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_update_txdesc(int param_1,undefined4 param_2)

{
  fill_default_txdesc();
  rtl8733b_cal_txdesc_chksum(*(undefined4 *)(param_1 + 0xd4),param_2);
  return;
}
