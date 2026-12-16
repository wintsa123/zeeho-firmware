// 功能：通过过程链接表转发对 free 的调用。
// 名称：free
// 地址：0x41d88668
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void free(void *__ptr)

{
  free(__ptr);
  return;
}
