// 功能：将调用转交给 FUN_000103c4。
// 名称：rtw_create_ibss_cmd
// 地址：0x10dd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_create_ibss_cmd(undefined4 param_1,undefined4 param_2)

{
  FUN_000103c4(param_1,param_2,1,0,0,0,0xffffffff,0xffffffff);
  return;
}
