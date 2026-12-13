// 功能：功能未能确认。
// 名称：mnt_ref_monitor
// 地址：0x31340
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_ref_monitor(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *param_1 = *param_1 + 1;
  }
  return;
}
