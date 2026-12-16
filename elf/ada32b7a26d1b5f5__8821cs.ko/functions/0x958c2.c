// 功能：实现 rtw_restore_hw_port_cfg：处理相关业务逻辑；调用 rtw_hal_hw_port_enable，根据条件分支处理，读写参数对象字段。
// 名称：rtw_restore_hw_port_cfg
// 地址：0x958c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_restore_hw_port_cfg(int param_1)

{
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') &&
     (*(int *)(*(int *)(param_1 + 0x14) + 0x104) != 0)) {
    rtw_hal_hw_port_enable();
  }
  return;
}
