// 功能：通过过程链接表转发对 mbedtls_md_update 的调用。
// 名称：mbedtls_md_update
// 地址：0x199ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_md_update(void)

{
  mbedtls_md_update();
  return;
}
