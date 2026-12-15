// 功能：实现 mbedtls_ssl_send_alert_message：输出日志或调试信息；调用 mbedtls_debug_print_msg、mbedtls_ssl_write_record、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_send_alert_message
// 地址：0x294e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_send_alert_message
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7100;
  }
  else {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1483,"=> send alert message",param_2
               ,param_3,param_4);
    uVar2 = param_2;
    uVar3 = param_3;
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1484,
               "send alert level=%u message=%u",param_2,param_3);
    param_1[0x2a] = 0x15;
    param_1[0x2b] = 2;
    *(char *)param_1[0x29] = (char)param_2;
    *(char *)(param_1[0x29] + 1) = (char)param_3;
    iVar1 = mbedtls_ssl_write_record(param_1,1);
    if (iVar1 == 0) {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1490,"<= send alert message",uVar2
                 ,uVar3,param_4);
    }
    else {
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x148d,"mbedtls_ssl_write_record",
                 iVar1);
    }
  }
  return iVar1;
}
