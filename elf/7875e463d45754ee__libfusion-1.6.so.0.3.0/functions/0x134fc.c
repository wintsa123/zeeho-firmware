// 功能：通过过程链接表转发对 direct_mutex_deinit 的调用。
// 名称：direct_mutex_deinit
// 地址：0x134fc
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_mutex_deinit(void)

{
  direct_mutex_deinit();
  return;
}
