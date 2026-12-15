// 功能：实现 adapter_network_init：初始化、分配或创建对象并建立所需关联；调用 memset、mbedtls_debug_set_threshold、mbedtls_ssl_init、mbedtls_ssl_config_init、mbedtls_platform_set_calloc_free，使用字符串 "TLS"，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：adapter_network_init
// 地址：0x37880
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * adapter_network_init(void)

{
  undefined4 *__s;
  undefined4 uVar1;

  __s = (undefined4 *)(*(code *)*DAT_000559d4)(0x41c,"TLS");
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x41c);
    uVar1 = (*(code *)DAT_000559d4[4])();
    __s[10] = 0;
    __s[0xb] = 0;
    *__s = uVar1;
    mbedtls_debug_set_threshold(0);
    mbedtls_ssl_init(__s + 0xd);
    mbedtls_ssl_config_init(__s + 0x40);
    mbedtls_platform_set_calloc_free(&LAB_00037800_1,&LAB_00037bdc_1);
    DAT_000559d8 = 0;
    DAT_000559dc = 0;
  }
  return __s;
}
