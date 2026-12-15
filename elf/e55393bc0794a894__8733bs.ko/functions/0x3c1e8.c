// 功能：实现 _rtw_mi_scan_abort：处理异常、断言或终止执行流程；调用 rtw_scan_abort_no_wait、rtw_scan_abort，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_scan_abort
// 地址：0x3c1e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_scan_abort(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\0') {
    rtw_scan_abort_no_wait();
  }
  else {
    rtw_scan_abort();
  }
  return 1;
}
