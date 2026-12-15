// 功能：将调用转交给 srand48_r。
// 名称：srand48
// 地址：0x41d99a5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void srand48(long __seedval)

{
  srand48_r(__seedval,(drand48_data *)&DAT_41e64588);
  return;
}
