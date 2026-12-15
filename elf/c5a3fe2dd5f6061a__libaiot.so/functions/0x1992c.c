// 功能：通过过程链接表转发对 utils_md5_free 的调用。
// 名称：utils_md5_free
// 地址：0x1992c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void utils_md5_free(void)

{
  utils_md5_free();
  return;
}
