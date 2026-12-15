// 功能：实现 mbedtls_ssl_close_notify：清理、释放相关资源或注销对象；调用 mbedtls_debug_print_msg、mbedtls_ssl_flush_output、mbedtls_ssl_send_alert_message、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_close_notify
// 地址：0x2959c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_close_notify(int *param_1,undefined4 param_2)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7100;
  }
  else {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x21dd,"=> write close notify",param_2
              );
    if (param_1[0x2c] != 0) {
      iVar1 = mbedtls_ssl_flush_output(param_1);
      return iVar1;
    }
    if ((param_1[1] == 0x10) && (iVar1 = mbedtls_ssl_send_alert_message(param_1,1), iVar1 != 0)) {
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x21e8,
                 "mbedtls_ssl_send_alert_message",iVar1);
    }
    else {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0x21ed,"<= write close notify",
                 param_2);
      iVar1 = 0;
    }
  }
  return iVar1;
}
