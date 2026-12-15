// 功能：将调用转交给 FUN_00010424。
// 名称：rtw_create_ibss_cmd
// 地址：0x10e48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_create_ibss_cmd(undefined4 param_1,undefined4 param_2)

{
  FUN_00010424(param_1,param_2,1,0,0,0,0xffffffff,0xffffffff);
  return;
}
