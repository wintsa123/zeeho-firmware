// 功能：将调用转交给 __pthread_initialize_minimal，不传入参数。
// 名称：_DT_INIT
// 地址：0x420f4540
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  __pthread_initialize_minimal();
  return;
}
