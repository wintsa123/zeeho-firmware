// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0004fc08、FUN_00042048、EVP_PKEY_CTX_free、EVP_PKEY_CTX_new_id、EVP_PKEY_keygen_init，使用字符串 "ssl/s3_lib.c"，并访问全局量 LAB_0002c5fa，根据条件分支处理。
// 名称：FUN_0002c594
// 地址：0x2c594
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_0002c594(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  EVP_PKEY_CTX *ctx;
  undefined4 uVar4;
  undefined4 uVar5;
  EVP_PKEY *local_1c [2];

  local_1c[0] = (EVP_PKEY *)0x0;
  piVar2 = (int *)FUN_0004fc08(param_2);
  if (piVar2 == (int *)0x0) {
    FUN_00042048(param_1,0x50,0x22f,0x44,"ssl/s3_lib.c",0x124f);
    ctx = (EVP_PKEY_CTX *)0x0;
LAB_0002c5fa:
    EVP_PKEY_CTX_free(ctx);
    return local_1c[0];
  }
  uVar1 = *(ushort *)(piVar2 + 2);
  if ((uVar1 & 3) == 2) {
    iVar3 = *piVar2;
  }
  else {
    iVar3 = 0x198;
  }
  ctx = EVP_PKEY_CTX_new_id(iVar3,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    uVar4 = 0x1259;
    uVar5 = 0x41;
  }
  else {
    iVar3 = EVP_PKEY_keygen_init(ctx);
    if (iVar3 < 1) {
      uVar4 = 0x125e;
    }
    else {
      if (((uVar1 & 3) == 2) ||
         (iVar3 = EVP_PKEY_CTX_ctrl(ctx,0x198,6,0x1001,*piVar2,(void *)0x0), 0 < iVar3)) {
        iVar3 = EVP_PKEY_keygen(ctx,local_1c);
        if (iVar3 < 1) {
          FUN_00042048(param_1,0x50,0x22f,6,"ssl/s3_lib.c",0x1269);
          EVP_PKEY_free(local_1c[0]);
          local_1c[0] = (EVP_PKEY *)0x0;
          EVP_PKEY_CTX_free(ctx);
          return local_1c[0];
        }
        goto LAB_0002c5fa;
      }
      uVar4 = 0x1264;
    }
    uVar5 = 6;
  }
  FUN_00042048(param_1,0x50,0x22f,uVar5,"ssl/s3_lib.c",uVar4);
  EVP_PKEY_CTX_free(ctx);
  return local_1c[0];
}
