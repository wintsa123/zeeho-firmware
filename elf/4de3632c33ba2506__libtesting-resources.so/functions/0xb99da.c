// 功能：刷新流缓冲区（fflush）。
// 名称：FlushInfoLog
// 地址：0xb99da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FlushInfoLog() */

void testing::internal::FlushInfoLog(void)

{
  fflush((FILE *)0x0);
  return;
}
