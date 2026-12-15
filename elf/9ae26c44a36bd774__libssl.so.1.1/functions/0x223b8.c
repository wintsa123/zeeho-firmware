// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、SSL_shutdown、SSL_set_connect_state、SSL_set_accept_state，使用字符串 "ssl/bio_ssl.c"，并访问全局量 LAB_000225f6，按多分支选择处理路径。
// 名称：FUN_000223b8
// 地址：0x223b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000223b8(SSL *param_1,int param_2,long param_3,SSL *param_4)

{
  undefined4 *puVar1;
  SSL_METHOD *append;
  time_t tVar2;
  undefined4 *puVar3;
  int iVar4;
  BIO *b;
  uint uVar5;
  SSL *pSVar6;
  undefined8 uVar7;

  puVar1 = (undefined4 *)BIO_get_data();
  append = (SSL_METHOD *)BIO_next((BIO *)param_1);
  pSVar6 = (SSL *)*puVar1;
  if (pSVar6 == (SSL *)0x0 && param_2 != 0x6d) {
    return 0;
  }
  switch(param_2) {
  case 1:
    SSL_shutdown(pSVar6);
    if (pSVar6->rwstate == *(int *)(pSVar6->type + 0x1c)) {
      SSL_set_connect_state(pSVar6);
    }
    else if (pSVar6->rwstate == *(int *)(pSVar6->type + 0x18)) {
      SSL_set_accept_state(pSVar6);
    }
    iVar4 = SSL_clear(pSVar6);
    if (iVar4 == 0) {
      return 0;
    }
    if (append != (SSL_METHOD *)0x0) {
      param_2 = 1;
      goto LAB_000225f6;
    }
    append = pSVar6->method;
    if (append != (SSL_METHOD *)0x0) {
      param_2 = 1;
      goto LAB_000225f6;
    }
    goto LAB_000225e8;
  default:
    append = pSVar6->method;
    goto LAB_000225f6;
  case 3:
  case 0xe:
    return 0;
  case 6:
    if ((append != (SSL_METHOD *)0x0) && (pSVar6->method != append)) {
      BIO_up_ref();
      SSL_set_bio(pSVar6,(BIO *)append,(BIO *)append);
      return 1;
    }
    goto LAB_000225e8;
  case 7:
    if (param_1 == param_4) {
      SSL_set_bio(pSVar6,(BIO *)0x0,(BIO *)0x0);
      return 1;
    }
    goto LAB_000225e8;
  case 8:
    uVar5 = BIO_get_shutdown(param_1);
    return uVar5;
  case 9:
    BIO_set_shutdown(param_1,param_3);
    uVar5 = 1;
    break;
  case 10:
    uVar5 = SSL_pending(pSVar6);
    if (uVar5 == 0) {
      append = pSVar6->method;
      param_2 = 10;
      param_3 = 0;
      param_4 = (SSL *)0x0;
      goto LAB_000225f6;
    }
    break;
  case 0xb:
    BIO_clear_flags((BIO *)param_1,0xf);
    uVar5 = BIO_ctrl(pSVar6->rbio,0xb,param_3,param_4);
    BIO_copy_next_retry((BIO *)param_1);
    break;
  case 0xc:
    puVar3 = (undefined4 *)BIO_get_data(param_4);
    SSL_free((SSL *)*puVar3);
    pSVar6 = SSL_dup(pSVar6);
    puVar3[1] = puVar1[1];
    *puVar3 = pSVar6;
    uVar7 = *(undefined8 *)(puVar1 + 4);
    uVar5 = (uint)(pSVar6 != (SSL *)0x0);
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar1 + 2);
    *(undefined8 *)(puVar3 + 4) = uVar7;
    break;
  case 0xd:
    append = (SSL_METHOD *)pSVar6->rbio;
    param_2 = 0xd;
    goto LAB_000225f6;
  case 0x65:
    BIO_clear_flags((BIO *)param_1,0xf);
    BIO_set_retry_reason(param_1,0);
    uVar5 = SSL_do_handshake(pSVar6);
    iVar4 = SSL_get_error(pSVar6,uVar5);
    switch(iVar4) {
    case 2:
      BIO_set_flags((BIO *)param_1,9);
      break;
    case 3:
      BIO_set_flags((BIO *)param_1,10);
      break;
    case 4:
      BIO_set_flags((BIO *)param_1,0xc);
      BIO_set_retry_reason(param_1,1);
      break;
    case 7:
      BIO_set_flags((BIO *)param_1,0xc);
      iVar4 = BIO_get_retry_reason((BIO *)append);
      BIO_set_retry_reason(param_1,iVar4);
    }
    break;
  case 0x69:
    append = pSVar6->method;
    param_2 = 0x69;
LAB_000225f6:
    uVar5 = BIO_ctrl((BIO *)append,param_2,param_3,param_4);
    return uVar5;
  case 0x6d:
    if (pSVar6 != (SSL *)0x0) {
      if (param_1 != (SSL *)0x0) {
        puVar3 = (undefined4 *)BIO_get_data(param_1);
        if ((SSL *)*puVar3 != (SSL *)0x0) {
          SSL_shutdown((SSL *)*puVar3);
        }
        iVar4 = BIO_get_shutdown(param_1);
        if (iVar4 != 0) {
          iVar4 = BIO_get_init(param_1);
          if (iVar4 != 0) {
            SSL_free((SSL *)*puVar3);
          }
          BIO_clear_flags((BIO *)param_1,-1);
          BIO_set_init(param_1,0);
        }
        CRYPTO_free(puVar3);
      }
      iVar4 = CRYPTO_zalloc(0x18,"ssl/bio_ssl.c",0x3a);
      if (iVar4 == 0) {
        ERR_put_error(0x20,0x76,0x41,"ssl/bio_ssl.c",0x3d);
        return 0;
      }
      BIO_set_init(param_1,0);
      BIO_set_data(param_1,iVar4);
      BIO_clear_flags((BIO *)param_1,-1);
    }
    BIO_set_shutdown(param_1,param_3);
    *puVar1 = param_4;
    b = SSL_get_rbio(param_4);
    if (b != (BIO *)0x0) {
      if (append != (SSL_METHOD *)0x0) {
        BIO_push(b,(BIO *)append);
      }
      BIO_set_next(param_1,b);
      BIO_up_ref(b);
    }
    BIO_set_init(param_1,1);
LAB_000225e8:
    uVar5 = 1;
    break;
  case 0x6e:
    if (param_4 == (SSL *)0x0) {
      return 0;
    }
    param_4->version = (int)pSVar6;
    return 1;
  case 0x77:
    uVar5 = 1;
    if (param_3 == 0) {
      SSL_set_accept_state(pSVar6);
    }
    else {
      SSL_set_connect_state(pSVar6);
    }
    break;
  case 0x7d:
    uVar5 = puVar1[2];
    if (0x1ff < param_3) {
      puVar1[2] = param_3;
    }
    break;
  case 0x7e:
    uVar5 = puVar1[1];
    break;
  case 0x7f:
    uVar5 = puVar1[4];
    if (param_3 < 0x3c) {
      param_3 = 5;
    }
    puVar1[4] = param_3;
    tVar2 = time((time_t *)0x0);
    puVar1[5] = tVar2;
  }
  return uVar5;
}
