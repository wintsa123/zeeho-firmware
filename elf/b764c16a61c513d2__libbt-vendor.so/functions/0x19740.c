// 功能：将调用转交给 timer_delete。
// 名称：OsFreeTimer
// 地址：0x19740
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void OsFreeTimer(timer_t param_1)

{
  timer_delete(param_1);
  return;
}
