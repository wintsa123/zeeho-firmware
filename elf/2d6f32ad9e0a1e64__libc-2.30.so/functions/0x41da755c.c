// 功能：调用 fwrite 向文件流写入数据。
// 名称：putw
// 地址：0x41da755c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putw(int __w,FILE *__stream)

{
  size_t sVar1;
  int local_c [2];

  local_c[0] = __w;
  sVar1 = fwrite(local_c,4,1,__stream);
  return -(uint)(sVar1 == 0);
}
