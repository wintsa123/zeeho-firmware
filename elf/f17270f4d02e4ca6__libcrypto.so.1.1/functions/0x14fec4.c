// 功能：实现 ERR_load_OSSL_STORE_strings：设置、写入或发送数据；调用 ERR_func_error_string、ERR_load_strings_const，操作全局量 DAT_001d486c、DAT_001d49a4，根据条件分支处理，返回处理结果。
// 名称：ERR_load_OSSL_STORE_strings
// 地址：0x14fec4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ERR_load_OSSL_STORE_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x2c081000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001d486c);
    ERR_load_strings_const(&DAT_001d49a4);
    return 1;
  }
  return 1;
}
