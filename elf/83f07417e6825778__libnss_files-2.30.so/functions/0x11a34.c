// 功能：通过过程链接表转发对 __fseeko64 的调用。
// 名称：__fseeko64
// 地址：0x11a34
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void __fseeko64(void)

{
  __fseeko64();
  return;
}
