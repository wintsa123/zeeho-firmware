// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、X509_STORE_new、OPENSSL_sk_num、X509_STORE_add_cert、OPENSSL_sk_value，使用字符串 "ssl/ssl_cert.c"，并访问全局量 LAB_0002ed4c，根据条件分支处理。
// 名称：FUN_0002ed0c
// 地址：0x2ed0c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002ed0c(int param_1,int param_2,uint param_3)

{
  X509_STORE_CTX *ctx;
  int iVar1;
  X509 *pXVar2;
  undefined4 uVar3;
  int iVar4;
  X509_STORE *pXVar5;
  int iVar6;
  char *pcVar7;
  stack_st_X509 *psVar8;
  X509_STORE *ctx_00;
  int *piVar9;
  undefined4 *puVar10;
  uint local_30;

  if (param_1 == 0) {
    puVar10 = *(undefined4 **)(param_2 + 0xbc);
  }
  else {
    puVar10 = *(undefined4 **)(param_1 + 0x404);
  }
  piVar9 = (int *)*puVar10;
  if (*piVar9 == 0) {
    ERR_put_error(0x14,0x14c,0xb3,"ssl/ssl_cert.c",0x31e);
    iVar1 = 0;
    ctx_00 = (X509_STORE *)0x0;
    ctx = (X509_STORE_CTX *)0x0;
  }
  else {
    if ((param_3 & 4) != 0) {
      ctx_00 = X509_STORE_new();
      iVar1 = 0;
      pXVar5 = ctx_00;
      while (pXVar5 != (X509_STORE *)0x0) {
        iVar6 = OPENSSL_sk_num(piVar9[2]);
        if (iVar6 <= iVar1) {
          iVar1 = X509_STORE_add_cert(ctx_00,(X509 *)*piVar9);
          psVar8 = (stack_st_X509 *)0x0;
          if (iVar1 != 0) goto LAB_0002ed4c;
          break;
        }
        pXVar2 = (X509 *)OPENSSL_sk_value(piVar9[2],iVar1);
        pXVar5 = (X509_STORE *)X509_STORE_add_cert(ctx_00,pXVar2);
        iVar1 = iVar1 + 1;
      }
      iVar1 = 0;
      ctx = (X509_STORE_CTX *)0x0;
      goto LAB_0002ee26;
    }
    ctx_00 = (X509_STORE *)puVar10[0x3c];
    if (ctx_00 == (X509_STORE *)0x0) {
      if (param_1 == 0) {
        ctx_00 = *(X509_STORE **)(param_2 + 0x10);
      }
      else {
        ctx_00 = *(X509_STORE **)(*(int *)(param_1 + 0x4d0) + 0x10);
      }
    }
    psVar8 = (stack_st_X509 *)0x0;
    if ((param_3 & 1) != 0) {
      psVar8 = (stack_st_X509 *)piVar9[2];
    }
LAB_0002ed4c:
    ctx = X509_STORE_CTX_new();
    if (ctx == (X509_STORE_CTX *)0x0) {
      ERR_put_error(0x14,0x14c,0x41,"ssl/ssl_cert.c",0x33c);
      iVar1 = 0;
    }
    else {
      iVar1 = X509_STORE_CTX_init(ctx,ctx_00,(X509 *)*piVar9,psVar8);
      if (iVar1 == 0) {
        ERR_put_error(0x14,0x14c,0xb,"ssl/ssl_cert.c",0x340);
        iVar1 = 0;
      }
      else {
        X509_STORE_CTX_set_flags(ctx,puVar10[4] & 0x30000);
        iVar1 = X509_verify_cert(ctx);
        if (iVar1 < 1) {
          if ((param_3 & 8) == 0) {
            ERR_put_error(0x14,0x14c,0x86,"ssl/ssl_cert.c",0x351);
            iVar1 = X509_STORE_CTX_get_error(ctx);
            pcVar7 = X509_verify_cert_error_string(iVar1);
            ERR_add_error_data(2,"Verify error:",pcVar7);
            iVar1 = 0;
            goto LAB_0002ee50;
          }
          if ((int)(param_3 << 0x1b) < 0) {
            ERR_clear_error();
            psVar8 = X509_STORE_CTX_get1_chain(ctx);
            iVar1 = 2;
          }
          else {
            iVar1 = 2;
            psVar8 = X509_STORE_CTX_get1_chain(ctx);
          }
        }
        else {
          iVar1 = 0;
          psVar8 = X509_STORE_CTX_get1_chain(ctx);
        }
        pXVar2 = (X509 *)OPENSSL_sk_shift(psVar8);
        X509_free(pXVar2);
        if (((int)(param_3 << 0x1e) < 0) && (iVar6 = OPENSSL_sk_num(psVar8), 0 < iVar6)) {
          iVar6 = OPENSSL_sk_num(psVar8);
          OPENSSL_sk_value(psVar8,iVar6 + -1);
          iVar6 = X509_get_extension_flags();
          if (iVar6 << 0x12 < 0) {
            pXVar2 = (X509 *)OPENSSL_sk_pop(psVar8);
            X509_free(pXVar2);
          }
        }
        iVar6 = 0;
        do {
          iVar4 = OPENSSL_sk_num(psVar8);
          if (iVar4 <= iVar6) {
            OPENSSL_sk_pop_free(piVar9[2],X509_free);
            piVar9[2] = (int)psVar8;
            if (iVar1 == 0) {
              iVar1 = 1;
            }
            goto LAB_0002ee50;
          }
          uVar3 = OPENSSL_sk_value(psVar8,iVar6);
          iVar4 = FUN_00051cc0(param_1,param_2,uVar3,0,0);
          iVar1 = 1;
          iVar6 = iVar6 + 1;
        } while (iVar4 == 1);
        iVar1 = 0;
        ERR_put_error(0x14,0x14c,iVar4,"ssl/ssl_cert.c",0x36d);
        OPENSSL_sk_pop_free(psVar8,X509_free);
      }
    }
  }
LAB_0002ee50:
  local_30 = param_3 & 4;
  if (local_30 == 0) {
    X509_STORE_CTX_free(ctx);
    return iVar1;
  }
LAB_0002ee26:
  X509_STORE_free(ctx_00);
  X509_STORE_CTX_free(ctx);
  return iVar1;
}
