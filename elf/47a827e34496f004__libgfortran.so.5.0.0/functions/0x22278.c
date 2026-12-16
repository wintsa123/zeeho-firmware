// 功能：将调用转交给 pthread_key_delete。
// 名称：_FINI_3
// 地址：0x22278
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002228c) */

void _FINI_3(void)

{
  pthread_key_delete(DAT_000c4910);
  return;
}
