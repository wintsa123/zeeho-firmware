// 功能：将调用转交给 timer_delete。
// 名称：free_polling_timer
// 地址：0x1b310
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void free_polling_timer(void)

{
  timer_delete((timer_t)rtk_prof._120_4_);
  return;
}
