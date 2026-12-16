// 功能：实现 SSL_write_early_data：设置、写入或发送数据；调用 SSL_in_before、ERR_put_error、SSL_write_ex、BIO_ctrl、SSL_connect，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00036262，按多分支选择处理路径。
// 名称：SSL_write_early_data
// 地址：0x361a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_write_early_data(SSL *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 auStack_1c [4];

  pvVar3 = param_1->msg_callback_arg;
  switch(pvVar3) {
  case (void *)0x0:
    if (((param_1->in_handshake != 0) || (iVar2 = SSL_in_before(), iVar2 == 0)) ||
       (((param_1[2].tlsext_ticket_expected == 0 ||
         (*(int *)(param_1[2].tlsext_ticket_expected + 0x13c) == 0)) && (param_1[3].type == 0)))) {
      iVar2 = 0x7c1;
      goto LAB_00036262;
    }
  case (void *)0x1:
    break;
  default:
    iVar2 = 0x7f8;
LAB_00036262:
    ERR_put_error(0x14,0x20e,0x42,"ssl/ssl_lib.c",iVar2);
    return 0;
  case (void *)0x3:
    goto switchD_000361b8_caseD_3;
  case (void *)0x5:
    goto switchD_000361b8_caseD_5;
  case (void *)0xa:
  case (void *)0xc:
    param_1->msg_callback_arg = &DAT_00000006;
    iVar2 = SSL_write_ex(param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      BIO_ctrl(param_1->rbio,0xb,0,(void *)0x0);
    }
    param_1->msg_callback_arg = pvVar3;
    return iVar2;
  }
  param_1->msg_callback_arg = (void *)0x2;
  iVar2 = SSL_connect(param_1);
  if (iVar2 < 1) {
    param_1->msg_callback_arg = (void *)0x1;
    return 0;
  }
switchD_000361b8_caseD_3:
  uVar4 = param_1[3].server;
  param_1->msg_callback_arg = (void *)0x4;
  param_1[3].server = uVar4 & 0xfffffffe;
  iVar1 = SSL_write_ex(param_1,param_2,param_3,auStack_1c);
  param_1[3].server = uVar4 & 1 | param_1[3].server;
  iVar2 = 0;
  if (iVar1 != 0) {
    param_1->msg_callback_arg = &DAT_00000005;
switchD_000361b8_caseD_5:
    iVar2 = FUN_000429a8(param_1);
    if (iVar2 != 1) {
      return 0;
    }
    *param_4 = param_3;
    iVar2 = 1;
  }
  param_1->msg_callback_arg = (void *)0x3;
  return iVar2;
}
