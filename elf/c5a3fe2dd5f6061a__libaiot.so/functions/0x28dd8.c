// 功能：实现 mbedtls_ssl_write_handshake_msg：设置、写入或发送数据；调用 mbedtls_debug_print_msg、memmove、mbedtls_debug_print_buf、mbedtls_calloc、memcpy，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_00028e18，根据条件分支处理。
// 名称：mbedtls_ssl_write_handshake_msg
// 地址：0x28dd8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_write_handshake_msg(int *param_1)

{
  char cVar1;
  undefined4 *__ptr;
  void *__dest;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;

  cVar1 = *(char *)param_1[0x29];
  iVar5 = param_1[0x2b];
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0xc73,"=> write handshake message");
  iVar3 = param_1[0x2a];
  if (iVar3 == 0x16) {
    if ((cVar1 != '\0') && (param_1[0xc] == 0)) {
      uVar4 = 0xc8b;
      goto LAB_00028e18;
    }
  }
  else if (iVar3 != 0x14) {
    uVar4 = 0xc82;
    goto LAB_00028e18;
  }
  if ((((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) && (param_1[0xc] != 0)) &&
     (*(char *)(param_1[0xc] + 0x38) == '\x01')) {
    uVar4 = 0xc94;
LAB_00028e18:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar4,"should never happen");
    return -0x6c00;
  }
  if (0x4000 < (uint)param_1[0x2b]) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0xca3,
               "Record too large: size %u, maximum %u",param_1[0x2b],0x4000);
    return -0x6c00;
  }
  if (iVar3 == 0x16) {
    sVar2 = iVar5 - 4;
    *(char *)(param_1[0x29] + 1) = (char)(sVar2 >> 0x10);
    *(char *)(param_1[0x29] + 2) = (char)(sVar2 >> 8);
    *(char *)(param_1[0x29] + 3) = (char)sVar2;
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
      if (0x4000U - param_1[0x2b] < 8) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xcc0,
                   "DTLS handshake message too large: size %u, maximum %u",sVar2,0x3ff4);
        return -0x7100;
      }
      memmove((void *)(param_1[0x29] + 0xc),(void *)(param_1[0x29] + 4),sVar2);
      param_1[0x2b] = param_1[0x2b] + 8;
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1[0x29] + 4) = 0;
        *(undefined1 *)(param_1[0x29] + 5) = 0;
      }
      else {
        *(char *)(param_1[0x29] + 4) = (char)((uint)*(undefined4 *)(param_1[0xc] + 0x24) >> 8);
        *(char *)(param_1[0x29] + 5) = (char)*(undefined4 *)(param_1[0xc] + 0x24);
        *(int *)(param_1[0xc] + 0x24) = *(int *)(param_1[0xc] + 0x24) + 1;
      }
      iVar3 = param_1[0x29];
      *(undefined2 *)(iVar3 + 6) = 0;
      *(undefined1 *)(iVar3 + 8) = 0;
      iVar3 = param_1[0x29];
      *(undefined2 *)(iVar3 + 9) = *(undefined2 *)(iVar3 + 1);
      *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(iVar3 + 3);
      if (cVar1 != '\0') goto LAB_00028f34;
      goto LAB_00028f46;
    }
    if (cVar1 != '\0') {
LAB_00028f34:
      (**(code **)(param_1[0xc] + 0x1e8))(param_1,param_1[0x29],param_1[0x2b]);
      goto LAB_00028f46;
    }
  }
  else {
LAB_00028f46:
    if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) &&
       ((param_1[0x2a] != 0x16 || (cVar1 != '\0')))) {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb09,"=> ssl_flight_append");
      mbedtls_debug_print_buf
                (param_1,4,"external/mbedtls/library/ssl_tls.c",0xb0a,"message appended to flight",
                 param_1[0x29],param_1[0x2b]);
      __ptr = mbedtls_calloc(1,0x10);
      if (__ptr == (undefined4 *)0x0) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xb10,"alloc %d bytes failed",0x10
                  );
      }
      else {
        __dest = mbedtls_calloc(1,param_1[0x2b]);
        sVar2 = param_1[0x2b];
        *__ptr = __dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,(void *)param_1[0x29],sVar2);
          __ptr[1] = param_1[0x2b];
          *(char *)(__ptr + 2) = (char)param_1[0x2a];
          iVar5 = param_1[0xc];
          __ptr[3] = 0;
          iVar3 = *(int *)(iVar5 + 0x3c);
          if (iVar3 == 0) {
            *(undefined4 **)(iVar5 + 0x3c) = __ptr;
          }
          else {
            do {
              iVar5 = iVar3;
              iVar3 = *(int *)(iVar5 + 0xc);
            } while (iVar3 != 0);
            *(undefined4 **)(iVar5 + 0xc) = __ptr;
          }
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb2d,"<= ssl_flight_append");
          goto LAB_00029048;
        }
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xb17,"alloc %d bytes failed",
                   sVar2);
        mbedtls_free(__ptr);
      }
      pcVar6 = "ssl_flight_append";
      uVar4 = 0xceb;
      iVar3 = -0x7f00;
      goto LAB_00028fce;
    }
  }
  iVar3 = mbedtls_ssl_write_record(param_1,1);
  if (iVar3 == 0) {
LAB_00029048:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xcf9,"<= write handshake message");
    return 0;
  }
  pcVar6 = "ssl_write_record";
  uVar4 = 0xcf4;
LAB_00028fce:
  mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar4,pcVar6,iVar3);
  return iVar3;
}
