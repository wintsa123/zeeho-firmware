// 功能：实现 rtw_hal_hw_port_disable：清理、释放相关资源或注销对象；调用 rtw_hal_set_hwreg。
// 名称：rtw_hal_hw_port_disable
// 地址：0x958a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_hw_port_disable(undefined4 param_1)

{
  undefined1 local_9 [5];

  local_9[0] = 0;
  rtw_hal_set_hwreg(param_1,0x44,local_9);
  return;
}
