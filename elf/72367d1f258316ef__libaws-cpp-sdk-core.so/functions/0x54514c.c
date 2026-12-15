// 功能：将调用转交给 aws_cal_platform_thread_clean_up，不传入参数。
// 名称：aws_cal_thread_clean_up
// 地址：0x54514c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cal_thread_clean_up(void)

{
  aws_cal_platform_thread_clean_up();
  return;
}
