// 功能：实现 mbedtls_ssl_flush_output：复制、移动或整理数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_set_bio、FUN_000264ec、mbedtls_debug_print_ret、FUN_000264fc，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_ssl_flush_output
// 地址：0x26dd4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_flush_output(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int iVar3;
  uint uVar4;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0xac6,"=> flush output",param_2,param_3,
             param_4);
  if (param_1[4] == 0) {
    uVar4 = 0xffff8f00;
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0xaca,
               "Bad usage of mbedtls_ssl_set_bio() or mbedtls_ssl_set_bio()",param_2,param_3,param_4
              );
  }
  else if (param_1[0x2c] == 0) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xad2,"<= flush output",param_2,
               param_3,param_4);
    uVar4 = 0;
  }
  else {
    while (param_1[0x2c] != 0) {
      iVar3 = FUN_000264ec();
      param_3 = extraout_r2;
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xad8,
                 "message length: %d, out_left: %d",iVar3 + param_1[0x2b],extraout_r2,param_4);
      uVar4 = (*(code *)param_1[4])(param_1[7],param_1[0x26] - param_1[0x2c]);
      param_2 = uVar4;
      mbedtls_debug_print_ret
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xade,"ssl->f_send",uVar4);
      if ((int)uVar4 < 1) {
        return uVar4;
      }
      uVar2 = param_1[0x2c];
      if (uVar2 < uVar4) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xae5,
                   "f_send returned %d bytes but only %lu bytes were sent",uVar4,uVar2);
        return 0xffff9400;
      }
      param_1[0x2c] = uVar2 - uVar4;
    }
    iVar3 = param_1[0x24];
    uVar4 = 0;
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
      iVar3 = iVar3 + 8;
    }
    param_1[0x26] = iVar3;
    uVar1 = FUN_000264fc(param_1,param_1[0xe]);
    mbedtls_debug_print_msg
              (uVar1,2,"external/mbedtls/library/ssl_tls.c",0xafa,"<= flush output",param_2,param_3,
               param_4);
  }
  return uVar4;
}
