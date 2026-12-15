// 功能：实现 rtw_scan_abort_no_wait：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xf18。
// 名称：rtw_scan_abort_no_wait
// 地址：0x27e1a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_abort_no_wait(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x800) != 0) {
    *(undefined1 *)(param_1 + 0xf18) = 1;
  }
  return;
}
