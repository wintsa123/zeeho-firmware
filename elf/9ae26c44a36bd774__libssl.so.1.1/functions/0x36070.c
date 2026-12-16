// 功能：实现 SSL_read_early_data：查询、读取或获取所需数据；调用 ERR_put_error、SSL_in_before、SSL_accept、SSL_read_ex，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_000360f4，根据条件分支处理。
// 名称：SSL_read_early_data
// 地址：0x36070
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_read_early_data(SSL *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;

  if (param_1->in_handshake == 0) {
    iVar1 = 0x6fb;
LAB_000360f4:
    ERR_put_error(0x14,0x211,0x42,"ssl/ssl_lib.c",iVar1);
    return false;
  }
  pvVar2 = param_1->msg_callback_arg;
  if (pvVar2 != (void *)0x8) {
    if (pvVar2 == (void *)0xa) goto LAB_000360d0;
    if (pvVar2 != (void *)0x0) {
      ERR_put_error(0x14,0x211,0x42,"ssl/ssl_lib.c",0x728);
      return false;
    }
    iVar1 = SSL_in_before();
    if (iVar1 == 0) {
      iVar1 = 0x702;
      goto LAB_000360f4;
    }
  }
  param_1->msg_callback_arg = (void *)0x9;
  iVar1 = SSL_accept(param_1);
  if (iVar1 < 1) {
    param_1->msg_callback_arg = (void *)0x8;
    return false;
  }
LAB_000360d0:
  if (param_1[3].info_callback == (_func_3294 *)0x2) {
    param_1->msg_callback_arg = (void *)0xb;
    iVar1 = SSL_read_ex(param_1,param_2,param_3,param_4);
    if ((0 < iVar1) || (param_1->msg_callback_arg != (void *)0xc)) {
      param_1->msg_callback_arg = (void *)0xa;
      return 0 < iVar1;
    }
  }
  else {
    param_1->msg_callback_arg = (void *)0xc;
  }
  *param_4 = 0;
  return (bool)2;
}
