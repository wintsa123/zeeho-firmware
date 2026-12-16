// 功能：实现 rtw_set_hal_ops：设置、写入或发送数据；调用 rtw_hal_data_init、rtl8733bs_set_hal_ops、rtw_hal_ops_check、hal_spec_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_hal_ops
// 地址：0x6bfca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_hal_ops(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = rtw_hal_data_init();
  bVar2 = false;
  if (iVar1 != 0) {
    if (**(char **)(param_1 + 0x14) == '\x11') {
      rtl8733bs_set_hal_ops(param_1);
    }
    iVar1 = rtw_hal_ops_check(param_1);
    bVar2 = false;
    if (iVar1 != 0) {
      iVar1 = hal_spec_init(param_1);
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}
