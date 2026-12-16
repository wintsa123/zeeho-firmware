// 功能：按字节填充内存（memset）。
// 名称：utils_md5_init
// 地址：0x1d4d4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void utils_md5_init(void *param_1)

{
  memset(param_1,0,0x58);
  return;
}
