// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、ERR_add_error_data、CRYPTO_free、BIO_lookup、BIO_ADDRINFO_family，使用字符串 "crypto/bio/bss_acpt.c"，并访问全局量 LAB_0007dd6c，按多分支选择处理路径。
// 名称：FUN_0007dc68
// 地址：0x7dc68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_0007dc68(BIO *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  BIO *b;
  callback *callback;
  char *arg;
  BIO *pBVar4;
  BIO *pBVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int extraout_r1;
  char *extraout_r2;
  int extraout_r3;
  void *pvVar9;
  undefined4 *puVar10;
  long in_stack_ffffffd8;
  long in_stack_ffffffdc;
  undefined4 *local_1c;

  switch(*param_2) {
  case 1:
    if ((param_2[4] == 0) && (param_2[5] == 0)) {
      ERR_put_error(0x20,100,0x8f,"crypto/bio/bss_acpt.c",0x9f);
      ERR_add_error_data(4,"hostname=",param_2[4]," service=",param_2[5]);
      return (void *)0xffffffff;
    }
    CRYPTO_free((void *)param_2[0x25]);
    param_2[0x25] = 0;
    CRYPTO_free((void *)param_2[0x26]);
    param_2[0x26] = 0;
    CRYPTO_free((void *)param_2[0x43]);
    param_2[0x43] = 0;
    CRYPTO_free((void *)param_2[0x44]);
    param_2[0x44] = 0;
    *param_2 = 2;
  case 2:
    iVar7 = param_2[1];
    if (iVar7 == 6) {
      uVar6 = 10;
    }
    else if (iVar7 == 0x100) {
      uVar6 = 0;
    }
    else {
      if (iVar7 != 4) {
        ERR_put_error(0x20,100,0x92,"crypto/bio/bss_acpt.c",0xce);
        return (void *)0xffffffff;
      }
      uVar6 = 2;
    }
    iVar7 = BIO_lookup(param_2[4],param_2[5],1,uVar6,1,param_2 + 7);
    if (iVar7 == 0) {
      pvVar3 = (void *)0xffffffff;
    }
    else if (param_2[7] == 0) {
      pvVar3 = (void *)0xffffffff;
      ERR_put_error(0x20,100,0x8e,"crypto/bio/bss_acpt.c",0xd6);
    }
    else {
      param_2[8] = param_2[7];
      *param_2 = 3;
switchD_0007dc7c_caseD_3:
      uVar6 = BIO_ADDRINFO_family(param_2[8]);
      uVar1 = BIO_ADDRINFO_socktype(param_2[8]);
      uVar2 = BIO_ADDRINFO_protocol(param_2[8]);
      pvVar3 = (void *)BIO_socket(uVar6,uVar1,uVar2,0);
      if (pvVar3 == (void *)0xffffffff) {
        piVar8 = __errno_location();
        ERR_put_error(2,4,*piVar8,"crypto/bio/bss_acpt.c",0xe5);
        ERR_add_error_data(4,"hostname=",param_2[4]," service=",param_2[5]);
        ERR_put_error(0x20,100,0x76,"crypto/bio/bss_acpt.c",0xe9);
      }
      else {
        param_2[6] = pvVar3;
        param_1->ptr = pvVar3;
        *param_2 = 4;
        pvVar9 = pvVar3;
LAB_0007dd6c:
        uVar6 = BIO_ADDRINFO_address(param_2[8]);
        iVar7 = BIO_listen(pvVar9,uVar6,param_2[2]);
        if (iVar7 != 0) {
          puVar10 = param_2 + 9;
          local_1c = puVar10;
          iVar7 = BIO_sock_info(param_2[6],0,&local_1c);
          if (iVar7 != 0) {
            uVar6 = BIO_ADDR_hostname_string(puVar10,1);
            param_2[0x25] = uVar6;
            uVar6 = BIO_ADDR_service_string(puVar10);
            *param_2 = 5;
            param_2[0x26] = uVar6;
            return (void *)0x1;
          }
        }
        BIO_closesocket(param_2[6]);
      }
    }
    break;
  case 3:
    goto switchD_0007dc7c_caseD_3;
  case 4:
    pvVar3 = (void *)0xffffffff;
    pvVar9 = (void *)param_2[6];
    goto LAB_0007dd6c;
  case 5:
    if (param_1->prev_bio != (bio_st *)0x0) {
      *param_2 = 6;
      return (void *)0x1;
    }
    goto LAB_0007ddac;
  case 6:
    if (param_1->prev_bio != (bio_st *)0x0) {
      return (void *)0x1;
    }
    *param_2 = 5;
LAB_0007ddac:
    puVar10 = param_2 + 0x27;
    BIO_clear_flags(param_1,0xf);
    pvVar3 = (void *)param_2[0x43];
    param_1->num = 0;
    CRYPTO_free(pvVar3);
    param_2[0x43] = 0;
    CRYPTO_free((void *)param_2[0x44]);
    param_2[0x44] = 0;
    pvVar3 = (void *)BIO_accept_ex(param_2[6],puVar10,param_2[3]);
    if ((int)pvVar3 < 0) {
      iVar7 = BIO_sock_should_retry((int)pvVar3);
      if (iVar7 != 0) {
        BIO_set_flags(param_1,0xc);
        pvVar3 = (void *)0xffffffff;
        param_1->num = 3;
      }
    }
    else {
      b = BIO_new_socket((int)pvVar3,1);
      if (b == (BIO *)0x0) {
        BIO_closesocket(pvVar3);
        return (void *)0xffffffff;
      }
      callback = (callback *)
                 BIO_get_callback(param_1,extraout_r1,extraout_r2,extraout_r3,in_stack_ffffffd8,
                                  in_stack_ffffffdc);
      BIO_set_callback(b,callback);
      arg = BIO_get_callback_arg(param_1);
      BIO_set_callback_arg(b,arg);
      if ((BIO *)param_2[0x45] == (BIO *)0x0) {
        pBVar4 = b;
      }
      else {
        pBVar4 = BIO_dup_chain((BIO *)param_2[0x45]);
        if (pBVar4 == (BIO *)0x0) goto LAB_0007df02;
        pBVar5 = BIO_push(pBVar4,b);
        if (pBVar5 == (BIO *)0x0) goto LAB_0007df02;
      }
      b = pBVar4;
      pBVar4 = BIO_push(param_1,b);
      if (pBVar4 == (BIO *)0x0) {
LAB_0007df02:
        BIO_free(b);
        return (void *)0xffffffff;
      }
      uVar6 = BIO_ADDR_hostname_string(puVar10,1);
      pvVar3 = (void *)0x1;
      param_2[0x43] = uVar6;
      uVar6 = BIO_ADDR_service_string(puVar10);
      *param_2 = 6;
      param_2[0x44] = uVar6;
    }
    break;
  default:
    return (void *)0x0;
  }
  return pvVar3;
}
