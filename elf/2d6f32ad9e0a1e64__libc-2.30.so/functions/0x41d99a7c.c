// 功能：将调用转交给 lcong48_r。
// 名称：lcong48
// 地址：0x41d99a7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void lcong48(ushort *__param)

{
  lcong48_r(__param,(drand48_data *)&DAT_41e64588);
  return;
}
