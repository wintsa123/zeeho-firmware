// 功能：将调用转交给 aws_cal_thread_clean_up，不传入参数。
// 名称：FUN_00460c36
// 地址：0x460c36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00460c36(void)

{
  aws_cal_thread_clean_up();
  return;
}
