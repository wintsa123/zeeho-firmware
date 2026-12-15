// 功能：将调用转交给 FUN_0003c118。
// 名称：rtw_mi_buddy_intf_start
// 地址：0x3cfa2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_intf_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003c118(param_1,1,0,_rtw_mi_intf_start,param_4);
  return;
}
