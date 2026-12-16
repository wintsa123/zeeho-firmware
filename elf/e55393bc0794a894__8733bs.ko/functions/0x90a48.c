// 功能：实现 rtw_hal_power_off：处理相关业务逻辑；调用 _rtw_memset、rtw_btcoex_PowerOffSetting，读写参数对象字段。
// 名称：rtw_hal_power_off
// 地址：0x90a48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_power_off(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_memset(iVar1 + 0x14d,0,0x20,param_4,param_4);
  _rtw_memset(iVar1 + 0x2b0,0,8);
  rtw_btcoex_PowerOffSetting(param_1);
  (**(code **)(param_1 + 0x450c))(param_1);
  return;
}
