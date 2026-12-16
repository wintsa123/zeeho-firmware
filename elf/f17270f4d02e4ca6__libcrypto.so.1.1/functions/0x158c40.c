// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、ERR_put_error、X509_NAME_hash、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/x509/by_dir.c"，并访问全局量 LAB_00158d66，根据条件分支处理。
// 名称：FUN_00158c40
// 地址：0x158c40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00158c40(X509_LOOKUP *param_1,int param_2,X509_NAME *param_3,undefined4 *param_4)

{
  BUF_MEM *str;
  ulong param5;
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ulong *ptr;
  char *pcVar7;
  ulong param7;
  char *param6;
  int local_190;
  int local_174;
  int local_160;
  undefined1 *local_15c;
  ulong local_158 [2];
  stat sStack_150;
  undefined1 auStack_f8 [12];
  X509_NAME *local_ec;
  X509_NAME *local_d0;

  if (param_3 == (X509_NAME *)0x0) {
    return 0;
  }
  local_160 = param_2;
  if (param_2 == 1) {
    local_15c = auStack_f8;
    local_d0 = param_3;
    str = BUF_MEM_new();
    param6 = "";
  }
  else {
    if (param_2 != 2) {
      str = (BUF_MEM *)0x0;
      ERR_put_error(0xb,0x67,0x70,"crypto/x509/by_dir.c",0xef);
      uVar5 = 0;
      goto LAB_00158d66;
    }
    local_15c = auStack_f8;
    local_ec = param_3;
    str = BUF_MEM_new();
    param6 = "r";
  }
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xb,0x67,7,"crypto/x509/by_dir.c",0xf4);
    uVar5 = 0;
  }
  else {
    pcVar7 = param_1->method_data;
    param5 = X509_NAME_hash(param_3);
    for (local_190 = 0; iVar1 = OPENSSL_sk_num(*(undefined4 *)(pcVar7 + 4)), local_190 < iVar1;
        local_190 = local_190 + 1) {
      puVar2 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(pcVar7 + 4),local_190);
      sVar3 = strlen((char *)*puVar2);
      iVar1 = BUF_MEM_grow(str,sVar3 + 0x11);
      if (iVar1 == 0) {
        ERR_put_error(0xb,0x67,0x41,"crypto/x509/by_dir.c",0x103);
        uVar5 = 0;
        goto LAB_00158d66;
      }
      if (param_2 == 2) {
        local_174 = puVar2[2];
        param7 = 0;
        if (local_174 != 0) {
          local_158[0] = param5;
          CRYPTO_THREAD_read_lock(*(undefined4 *)(pcVar7 + 8));
          iVar1 = OPENSSL_sk_find(puVar2[2],local_158);
          if (iVar1 < 0) {
            local_174 = 0;
            param7 = 0;
          }
          else {
            local_174 = OPENSSL_sk_value(puVar2[2]);
            param7 = *(ulong *)(local_174 + 4);
          }
          CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8));
        }
        while( true ) {
          BIO_snprintf(str->data,str->max,"%s%c%08lx.%s%d",(char *)*puVar2,'/',param5,param6,param7)
          ;
          iVar1 = __xstat(3,str->data,&sStack_150);
          if ((iVar1 < 0) || (iVar1 = X509_load_crl_file(param_1,str->data,puVar2[1]), iVar1 == 0))
          break;
          param7 = param7 + 1;
        }
        CRYPTO_THREAD_write_lock(*(undefined4 *)(pcVar7 + 8));
        uVar5 = OPENSSL_sk_find(param_1->store_ctx->objs,&local_160);
        puVar6 = (undefined4 *)OPENSSL_sk_value(param_1->store_ctx->objs,uVar5);
        CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8));
        CRYPTO_THREAD_write_lock(*(undefined4 *)(pcVar7 + 8));
        if (local_174 == 0) {
          local_158[0] = param5;
          uVar5 = OPENSSL_sk_find(puVar2[2]);
          local_174 = OPENSSL_sk_value(puVar2[2],uVar5);
          if (local_174 != 0) goto LAB_00158e36;
          ptr = CRYPTO_malloc(8,"crypto/x509/by_dir.c",0x15d);
          if (ptr == (ulong *)0x0) {
            CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8),0);
            iVar1 = 0x160;
LAB_00158f5c:
            uVar5 = 0;
            ERR_put_error(0xb,0x67,0x41,"crypto/x509/by_dir.c",iVar1);
            goto LAB_00158d66;
          }
          *ptr = param5;
          ptr[1] = param7;
          iVar1 = OPENSSL_sk_push(puVar2[2]);
          if (iVar1 == 0) {
            CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8));
            CRYPTO_free(ptr);
            iVar1 = 0x169;
            goto LAB_00158f5c;
          }
        }
        else {
LAB_00158e36:
          if (*(int *)(local_174 + 4) < (int)param7) {
            *(ulong *)(local_174 + 4) = param7;
          }
        }
        CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8));
      }
      else {
        if (param_2 == 1) {
          iVar1 = 0;
          do {
            BIO_snprintf(str->data,str->max,"%s%c%08lx.%s%d",(char *)*puVar2,'/',param5,param6,iVar1
                        );
            iVar4 = __xstat(3,str->data,&sStack_150);
            if (iVar4 < 0) break;
            iVar4 = X509_load_cert_file(param_1,str->data,puVar2[1]);
            iVar1 = iVar1 + 1;
          } while (iVar4 != 0);
        }
        else {
          iVar1 = 0;
          do {
            BIO_snprintf(str->data,str->max,"%s%c%08lx.%s%d",(char *)*puVar2,'/',param5,param6,iVar1
                        );
            iVar4 = __xstat(3,str->data,&sStack_150);
            iVar1 = iVar1 + 1;
          } while (-1 < iVar4);
        }
        CRYPTO_THREAD_write_lock(*(undefined4 *)(pcVar7 + 8));
        uVar5 = OPENSSL_sk_find(param_1->store_ctx->objs,&local_160);
        puVar6 = (undefined4 *)OPENSSL_sk_value(param_1->store_ctx->objs,uVar5);
        CRYPTO_THREAD_unlock(*(undefined4 *)(pcVar7 + 8));
      }
      if (puVar6 != (undefined4 *)0x0) {
        uVar5 = 1;
        *param_4 = *puVar6;
        param_4[1] = puVar6[1];
        ERR_clear_error();
        goto LAB_00158d66;
      }
    }
    uVar5 = 0;
  }
LAB_00158d66:
  BUF_MEM_free(str);
  return uVar5;
}
