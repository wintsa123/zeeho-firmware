// 功能：实现 rtw_iface_bcmc_id_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x4774、0x14c。
// 名称：rtw_iface_bcmc_id_set
// 地址：0x41422
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_bcmc_id_set(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c) = param_2;
  return;
}
