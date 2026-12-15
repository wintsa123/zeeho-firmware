// 功能：实现 rtw_mi_buddy_scan_abort：处理异常、断言或终止执行流程；调用 FUN_0003c118。
// 名称：rtw_mi_buddy_scan_abort
// 地址：0x3cef6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_scan_abort(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9 [5];

  local_9[0] = param_2;
  FUN_0003c118(param_1,1,local_9,_rtw_mi_scan_abort);
  return;
}
