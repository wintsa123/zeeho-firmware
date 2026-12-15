// 功能：将调用转交给 pthread_once。
// 名称：FUN_0002881c
// 地址：0x2881c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002881c(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return;
}
