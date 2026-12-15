// 功能：实现 mbedtls_ssl_check_pending：检查条件或比较数据并返回判断结果；调用 mbedtls_debug_print_msg，使用字符串 "ssl_check_pending: record held back for proce…"，并访问全局量 LAB_0002731e，根据条件分支处理。
// 名称：mbedtls_ssl_check_pending
// 地址：0x27302
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_check_pending(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1[0x22] == 1) {
    pcVar3 = "ssl_check_pending: record held back for processing";
    uVar1 = 0x1e30;
    uVar2 = 1;
LAB_0002731e:
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",uVar1,pcVar3,param_2,param_3);
  }
  else {
    if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) &&
       ((uint)param_1[0x1f] < (uint)param_1[0x1d])) {
      pcVar3 = "ssl_check_pending: more records within current datagram";
      uVar2 = 0x1e3c;
    }
    else if ((param_1[0x20] == 0) || ((uint)param_1[0x1c] <= (uint)param_1[0x20])) {
      if (param_1[0x1a] == 0) {
        pcVar3 = "ssl_check_pending: nothing pending";
        uVar1 = 0x1e5a;
        uVar2 = 0;
        goto LAB_0002731e;
      }
      pcVar3 = "ssl_check_pending: application data record is being processed";
      uVar2 = 0x1e50;
    }
    else {
      pcVar3 = "ssl_check_pending: more handshake messages within current record";
      uVar2 = 0x1e47;
    }
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",uVar2,pcVar3,param_2,param_3);
    uVar2 = 1;
  }
  return uVar2;
}
