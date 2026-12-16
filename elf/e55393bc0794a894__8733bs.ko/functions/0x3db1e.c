// 功能：实现 Set_MSR：设置、写入或发送数据；调用 rtw_hal_set_hwreg。
// 名称：Set_MSR
// 地址：0x3db1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void Set_MSR(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];

  local_9[0] = param_2;
  rtw_hal_set_hwreg(param_1,0,local_9);
  return;
}
