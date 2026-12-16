// 功能：实现 mbedtls_ssl_cookie_init：初始化、分配或创建对象并建立所需关联；调用 mbedtls_md_init，读写参数对象字段。
// 名称：mbedtls_ssl_cookie_init
// 地址：0x21088
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_cookie_init(int param_1)

{
  mbedtls_md_init();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3c;
  return;
}
