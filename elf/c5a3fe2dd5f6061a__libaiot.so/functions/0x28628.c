// 功能：实现 mbedtls_ssl_fetch_input：查询、读取或获取所需数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_set_bio、mbedtls_ssl_set_timer_cb、memmove、FUN_000265fc，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002865a，根据条件分支处理。
// 名称：mbedtls_ssl_fetch_input
// 地址：0x28628
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_fetch_input(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;

  uVar5 = param_2;
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x9eb,"=> fetch input",param_2,param_3,
             param_4);
  if ((param_1[5] == 0) && (param_1[6] == 0)) {
    pcVar6 = "Bad usage of mbedtls_ssl_set_bio() or mbedtls_ssl_set_bio()";
    uVar3 = 0x9ef;
LAB_0002865a:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar3,pcVar6,uVar5,param_3,param_4);
    return 0xffff8f00;
  }
  if (0x414dU - (param_1[0x16] - param_1[0x14]) < param_2) {
    pcVar6 = "requesting more data than fits";
    uVar3 = 0x9f6;
    goto LAB_0002865a;
  }
  if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
    if ((param_1[0x12] == 0) || (param_1[0x13] == 0)) {
      pcVar6 = "You must use mbedtls_ssl_set_timer_cb() for DTLS";
      uVar3 = 0xa02;
      goto LAB_0002865a;
    }
    uVar2 = param_1[0x1f];
    if (uVar2 != 0) {
      if ((uint)param_1[0x1d] < uVar2) {
        uVar3 = 0xa15;
        goto LAB_000286c8;
      }
      iVar4 = param_1[0x1d] - uVar2;
      param_1[0x1d] = iVar4;
      if (iVar4 != 0) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa1d,
                   "next record in same datagram, offset: %d",uVar2,param_3,param_4);
        memmove((void *)param_1[0x16],(void *)(param_1[0x1f] + param_1[0x16]),param_1[0x1d]);
      }
      param_1[0x1f] = 0;
    }
    uVar5 = param_1[0x1d];
    param_3 = param_2;
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa27,"in_left: %d, nb_want: %d",uVar5
               ,param_2,param_4);
    if (param_2 <= (uint)param_1[0x1d]) {
      uVar3 = 0xa2f;
      goto LAB_00028732;
    }
    if (param_1[0x1d] != 0) {
      uVar3 = 0xa3a;
LAB_000286c8:
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar3,"should never happen",uVar5,
                 param_3,param_4);
      return 0xffff9400;
    }
    iVar4 = FUN_000265fc(param_1);
    if (iVar4 != 0) {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa45,"timer has expired",uVar5,
                 param_3,param_4);
LAB_0002876a:
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa61,"timeout",uVar5,param_3);
      FUN_000265c2(param_1,0);
      if (param_1[1] != 0x10) {
        iVar4 = param_1[0xc];
        uVar2 = *(uint *)(iVar4 + 0x34);
        uVar5 = *(uint *)(*param_1 + 0x70);
        if (uVar2 < uVar5) {
          if (uVar2 != *(uint *)(*param_1 + 0x6c)) {
            *(undefined2 *)(iVar4 + 0x9c) = 0x1fc;
          }
          if ((uVar2 <= uVar2 * 2) && (uVar2 << 1 <= uVar5)) {
            uVar5 = uVar2 << 1;
          }
          *(uint *)(iVar4 + 0x34) = uVar5;
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_tls.c",0xe3,
                     "update timeout value to %d millisecs",uVar5);
          uVar5 = mbedtls_ssl_resend(param_1);
          if (uVar5 == 0) {
            return 0xffff9700;
          }
          mbedtls_debug_print_ret
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0xa6e,"mbedtls_ssl_resend",uVar5
                    );
          return uVar5;
        }
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xa68,"handshake timeout");
      }
      return 0xffff9800;
    }
    iVar4 = 0x414d - (param_1[0x16] - param_1[0x14]);
    if (param_1[1] == 0x10) {
      uVar3 = *(undefined4 *)(*param_1 + 0x68);
    }
    else {
      uVar3 = *(undefined4 *)(param_1[0xc] + 0x34);
    }
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0xa51,"f_recv_timeout: %u ms",uVar3,
               param_3,param_4);
    if ((code *)param_1[6] == (code *)0x0) {
      uVar2 = (*(code *)param_1[5])(param_1[7],param_1[0x16],iVar4);
    }
    else {
      uVar2 = (*(code *)param_1[6])(param_1[7],param_1[0x16],iVar4,uVar3);
    }
    uVar5 = uVar2;
    mbedtls_debug_print_ret
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa59,"ssl->f_recv(_timeout)",uVar2);
    if (uVar2 == 0) {
      return 0xffff8d80;
    }
    if (uVar2 == 0xffff9800) goto LAB_0002876a;
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    param_1[0x1d] = uVar2;
  }
  else {
    uVar5 = param_1[0x1d];
    param_3 = param_2;
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xa8b,"in_left: %d, nb_want: %d",uVar5
               ,param_2,param_4);
    while ((uint)param_1[0x1d] < param_2) {
      uVar2 = param_2 - param_1[0x1d];
      iVar4 = FUN_000265fc(param_1);
      if (iVar4 == 0) {
        if ((code *)param_1[6] == (code *)0x0) {
          uVar1 = (*(code *)param_1[5])(param_1[7],param_1[0x16] + param_1[0x1d],uVar2);
        }
        else {
          uVar1 = (*(code *)param_1[6])
                            (param_1[7],param_1[0x16] + param_1[0x1d],uVar2,
                             *(undefined4 *)(*param_1 + 0x68));
        }
      }
      else {
        uVar1 = 0xffff9800;
      }
      param_3 = param_2;
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xaa3,"in_left: %d, nb_want: %d",
                 param_1[0x1d],param_2);
      uVar5 = uVar1;
      mbedtls_debug_print_ret
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xaa5,"ssl->f_recv(_timeout)",uVar1)
      ;
      if (uVar1 == 0) {
        return 0xffff8d80;
      }
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (uVar2 < uVar1) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xaaf,
                   "f_recv returned %d bytes but only %lu were requested",uVar1,uVar2);
        return 0xffff9400;
      }
      param_1[0x1d] = param_1[0x1d] + uVar1;
    }
  }
  uVar3 = 0xab9;
LAB_00028732:
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",uVar3,"<= fetch input",uVar5,param_3,
             param_4);
  return 0;
}
