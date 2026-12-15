// 功能：将调用转交给 pthread_key_create。
// 名称：_INIT_3
// 地址：0x222e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000222fe) */

void _INIT_3(void)

{
  pthread_key_create(&DAT_000c4910,free);
  return;
}
