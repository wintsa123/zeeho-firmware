// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00023e74、X509_STORE_CTX_new、FUN_00042048、X509_STORE_CTX_init、X509_STORE_CTX_free，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00048b9e，根据条件分支处理。
// 名称：FUN_00048b04
// 地址：0x48b04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048b04(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509_STORE_CTX *ctx;
  undefined4 uVar4;
  undefined4 uVar5;
  X509_STORE *store;
  X509 *x509;

  iVar1 = FUN_00023e74(param_2,3);
  if (iVar1 == 0) {
    uVar5 = 0x3e2;
    goto LAB_00048b9e;
  }
  if ((param_3 != (undefined4 *)0x0) && (x509 = (X509 *)*param_3, x509 != (X509 *)0x0)) {
    iVar1 = param_3[2];
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x4d0) + 0x98);
      if (((*(uint *)(param_1 + 0x4ec) & 8) == 0) && (iVar1 == 0)) {
        store = *(X509_STORE **)(*(int *)(param_1 + 0x404) + 0xf0);
        if (store == (X509_STORE *)0x0) {
          store = *(X509_STORE **)(*(int *)(param_1 + 0x4d0) + 0x10);
          iVar1 = 0;
          if (store == (X509_STORE *)0x0) goto LAB_00048b32;
        }
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
          FUN_00042048(param_1,0x50,0x13c,0x41,"ssl/statem/statem_lib.c",0x39f);
          return 0;
        }
        iVar1 = X509_STORE_CTX_init(ctx,store,x509,(stack_st_X509 *)0x0);
        if (iVar1 == 0) {
          X509_STORE_CTX_free(ctx);
          uVar5 = 0x3a5;
          iVar1 = 0xb;
LAB_00048c4a:
          FUN_00042048(param_1,0x50,0x13c,iVar1,"ssl/statem/statem_lib.c",uVar5);
          return 0;
        }
        X509_verify_cert(ctx);
        ERR_clear_error();
        uVar5 = X509_STORE_CTX_get0_chain(ctx);
        iVar1 = FUN_00051dec(param_1,uVar5,0);
        if (iVar1 != 1) {
          X509_STORE_CTX_free(ctx);
          uVar5 = 0x3bc;
          goto LAB_00048c4a;
        }
        iVar1 = OPENSSL_sk_num(uVar5);
        if (0 < iVar1) {
          iVar2 = 0;
          do {
            uVar4 = OPENSSL_sk_value(uVar5,iVar2);
            iVar3 = iVar2 + 1;
            iVar2 = FUN_00047d7c(param_1,param_2,uVar4,iVar2);
            if (iVar2 == 0) {
              X509_STORE_CTX_free(ctx);
              return 0;
            }
            iVar2 = iVar3;
          } while (iVar1 != iVar3);
        }
        X509_STORE_CTX_free(ctx);
        goto LAB_00048b7c;
      }
    }
LAB_00048b32:
    iVar2 = FUN_00051dec(param_1,iVar1,x509,0);
    if (iVar2 != 1) {
      FUN_00042048(param_1,0x50,0x13c,iVar2,"ssl/statem/statem_lib.c",0x3cd);
      return 0;
    }
    iVar3 = FUN_00047d7c(param_1,param_2,x509,0);
    iVar2 = 0;
    while( true ) {
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = OPENSSL_sk_num(iVar1);
      if (iVar3 <= iVar2) break;
      uVar5 = OPENSSL_sk_value(iVar1,iVar2);
      iVar3 = FUN_00047d7c(param_1,param_2,uVar5,iVar2 + 1);
      iVar2 = iVar2 + 1;
    }
  }
LAB_00048b7c:
  iVar1 = FUN_00023b94(param_2);
  if (iVar1 != 0) {
    return 1;
  }
  uVar5 = 0x3eb;
LAB_00048b9e:
  FUN_00042048(param_1,0x50,0x93,0x44,"ssl/statem/statem_lib.c",uVar5);
  return 0;
}
