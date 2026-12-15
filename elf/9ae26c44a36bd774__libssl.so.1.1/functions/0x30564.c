// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、CONF_parse_list、OPENSSL_sk_free，操作全局量 LAB_0002f3a0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030564
// 地址：0x30564
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00030564(undefined4 *param_1,char *param_2)

{
  void *arg;
  int iVar1;

  arg = (void *)OPENSSL_sk_new_null();
  if (arg == (void *)0x0) {
    return 0;
  }
  if ((*param_2 == '\0') ||
     (iVar1 = CONF_parse_list(param_2,0x3a,1,(list_cb *)&LAB_0002f3a0_1,arg), iVar1 != 0)) {
    OPENSSL_sk_free(*param_1);
    *param_1 = arg;
    return 1;
  }
  OPENSSL_sk_free(arg);
  return 0;
}
