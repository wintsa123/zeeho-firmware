// 功能：实现 ASYNC_init_thread：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、OPENSSL_init_crypto、FUN_001138fc、CRYPTO_zalloc、OPENSSL_sk_new_reserve，使用字符串 "crypto/async/async.c"，并访问全局量 DAT_001dc934，根据条件分支处理。
// 名称：ASYNC_init_thread
// 地址：0x76f94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_init_thread(uint param_1,uint param_2)

{
  int iVar1;
  int *ptr;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_1 < param_2) {
    ERR_put_error(0x33,0x65,0x67,"crypto/async/async.c",0x142);
    return 0;
  }
  iVar1 = OPENSSL_init_crypto(0x100,0,0);
  if ((iVar1 == 0) || (iVar1 = FUN_001138fc(1,0), iVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    ptr = (int *)CRYPTO_zalloc(0xc,"crypto/async/async.c",0x14c);
    if (ptr == (int *)0x0) {
      ERR_put_error(0x33,0x65,0x41,"crypto/async/async.c",0x14e);
      uVar3 = 0;
    }
    else {
      iVar1 = OPENSSL_sk_new_reserve(0,param_2);
      *ptr = iVar1;
      if (iVar1 == 0) {
        ERR_put_error(0x33,0x65,0x41,"crypto/async/async.c",0x154);
        CRYPTO_free(ptr);
        uVar3 = 0;
      }
      else {
        ptr[2] = param_1;
        if (param_2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          do {
            pvVar2 = (void *)CRYPTO_zalloc(0x490,"crypto/async/async.c",0x52);
            if (pvVar2 == (void *)0x0) {
              ERR_put_error(0x33,0x66,0x41,"crypto/async/async.c",0x54);
              break;
            }
            *(undefined4 *)((int)pvVar2 + 0x484) = 0;
            iVar1 = FUN_00076dc8();
            if (iVar1 == 0) {
              CRYPTO_free(*(void **)((int)pvVar2 + 0x47c));
              FUN_00076e30(pvVar2);
              CRYPTO_free(pvVar2);
              break;
            }
            iVar1 = *ptr;
            uVar4 = uVar4 + 1;
            *(undefined4 *)((int)pvVar2 + 0x47c) = 0;
            OPENSSL_sk_push(iVar1,pvVar2);
          } while (param_2 != uVar4);
        }
        ptr[1] = uVar4;
        iVar1 = CRYPTO_THREAD_set_local(&DAT_001dc934,ptr);
        if (iVar1 == 0) {
          ERR_put_error(0x33,0x65,0x65,"crypto/async/async.c",0x16d);
          iVar1 = 0;
          if (*ptr != 0) {
            pvVar2 = (void *)OPENSSL_sk_pop();
            while (pvVar2 != (void *)0x0) {
              CRYPTO_free(*(void **)((int)pvVar2 + 0x47c));
              FUN_00076e30(pvVar2);
              CRYPTO_free(pvVar2);
              pvVar2 = (void *)OPENSSL_sk_pop(*ptr);
            }
            iVar1 = *ptr;
          }
          OPENSSL_sk_free(iVar1);
          CRYPTO_free(ptr);
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}
