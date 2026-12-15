// 功能：将调用转交给 setvbuf。
// 名称：setlinebuf
// 地址：0x41dbdf08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setlinebuf(FILE *__stream)

{
  setvbuf(__stream,(char *)0x0,1,0);
  return;
}
