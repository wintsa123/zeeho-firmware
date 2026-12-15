// 功能：通过过程链接表转发对 __libdl_freeres 的调用。
// 名称：__libdl_freeres
// 地址：0x41d88658
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libdl_freeres(void)

{
  __libdl_freeres();
  return;
}
