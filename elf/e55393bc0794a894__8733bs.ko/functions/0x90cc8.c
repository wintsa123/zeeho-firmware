// 功能：实现 rtw_hal_intf_ps_func：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4594，返回处理结果。
// 名称：rtw_hal_intf_ps_func
// 地址：0x90cc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_intf_ps_func(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x4594) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x4594))();
  }
  return uVar1;
}
