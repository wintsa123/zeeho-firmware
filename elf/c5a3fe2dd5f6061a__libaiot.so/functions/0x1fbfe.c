// 功能：复制指定字节数的内存（memcpy）。
// 名称：mbedtls_sha1_clone
// 地址：0x1fbfe
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_clone(void *param_1,void *param_2)

{
  memcpy(param_1,param_2,0x5c);
  return;
}
