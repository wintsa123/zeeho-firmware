// 功能：实现 mbedtls_ssl_read：查询、读取或获取所需数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_flush_output、mbedtls_ssl_flight_transmit、mbedtls_ssl_handshake、memcpy，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002b198，根据条件分支处理。
// 名称：mbedtls_ssl_read
// 地址：0x2b13c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

size_t mbedtls_ssl_read(int *param_1,void *param_2,uint param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  uint __n;
  char *pcVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    sVar1 = 0xffff8f00;
  }
  else {
    mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x2016,"=> read",param_2)
    ;
    if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) ||
       ((sVar1 = mbedtls_ssl_flush_output(param_1), sVar1 == 0 &&
        (((param_1[0xc] == 0 || (*(char *)(param_1[0xc] + 0x38) != '\x01')) ||
         (sVar1 = mbedtls_ssl_flight_transmit(param_1), sVar1 == 0)))))) {
      if (((param_1[1] == 0x10) || (sVar1 = mbedtls_ssl_handshake(param_1), sVar1 == 0xffff9500)) ||
         (sVar1 == 0)) {
        while( true ) {
          if ((void *)param_1[0x1a] != (void *)0x0) {
            __n = param_1[0x1c];
            if (param_3 <= (uint)param_1[0x1c]) {
              __n = param_3;
            }
            memcpy(param_2,(void *)param_1[0x1a],__n);
            iVar3 = param_1[0x1c];
            param_1[0x1c] = iVar3 - __n;
            if (iVar3 - __n == 0) {
              param_1[0x1a] = 0;
              param_1[0x22] = 0;
            }
            else {
              param_1[0x1a] = param_1[0x1a] + __n;
            }
            mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x2136,"<= read")
            ;
            return __n;
          }
          if (((code *)param_1[0x13] != (code *)0x0) &&
             (iVar3 = (*(code *)param_1[0x13])(param_1[0x11]), iVar3 == -1)) {
            FUN_000265c2(param_1,*(undefined4 *)(*param_1 + 0x68));
          }
          sVar1 = mbedtls_ssl_read_record(param_1,1);
          if (sVar1 != 0) break;
          if (((param_1[0x1c] == 0) && (param_1[0x1b] == 0x17)) &&
             (sVar1 = mbedtls_ssl_read_record(param_1,1), sVar1 != 0)) {
            if (sVar1 == 0xffff8d80) {
              return 0;
            }
            pcVar4 = "mbedtls_ssl_read_record";
            uVar2 = 0x2066;
            goto LAB_0002b198;
          }
          iVar3 = param_1[0x1b];
          if (iVar3 == 0x16) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x206d,
                       "received handshake message");
            if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0) {
LAB_0002b2ea:
              mbedtls_debug_print_msg
                        (param_1,3,"external/mbedtls/library/ssl_tls.c",0x20ba,
                         "refusing renegotiation, sending alert");
              if (param_1[3] < 1) {
                mbedtls_debug_print_msg
                          (param_1,1,"external/mbedtls/library/ssl_tls.c",0x20d6,
                           "should never happen");
                return 0xffff9400;
              }
              sVar1 = mbedtls_ssl_send_alert_message(param_1,1,100);
              if (sVar1 != 0) {
                return sVar1;
              }
            }
            else {
              if (*(char *)param_1[0x19] == '\0') {
                if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
                  iVar3 = 4;
                }
                else {
                  iVar3 = 0xc;
                }
                if (param_1[0x20] == iVar3) goto LAB_0002b2ea;
              }
              mbedtls_debug_print_msg
                        (param_1,1,"external/mbedtls/library/ssl_tls.c",0x207a,
                         "handshake received (not HelloRequest)");
              if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
                return 0xffff8900;
              }
            }
          }
          else {
            if (iVar3 == 0x15) {
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",0x2101,
                         "ignoring non-fatal non-closure alert");
              return 0xffff9700;
            }
            if (iVar3 != 0x17) {
              mbedtls_debug_print_msg
                        (param_1,1,"external/mbedtls/library/ssl_tls.c",0x2107,
                         "bad application data message");
              return 0xffff8900;
            }
            param_1[0x1a] = param_1[0x19];
            if (param_1[1] == 0x10) {
              FUN_000265c2(param_1,0);
            }
          }
        }
        if (sVar1 == 0xffff8d80) {
          return 0;
        }
        pcVar4 = "mbedtls_ssl_read_record";
        uVar2 = 0x2057;
      }
      else {
        pcVar4 = "mbedtls_ssl_handshake";
        uVar2 = 0x2043;
      }
LAB_0002b198:
      mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar2,pcVar4,sVar1);
    }
  }
  return sVar1;
}
