// 功能：通过过程链接表转发对 rewind 的调用。
// 名称：rewind
// 地址：0x118e4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}
