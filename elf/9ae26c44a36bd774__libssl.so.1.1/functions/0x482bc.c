// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、FUN_00042048、X509_get0_pubkey、FUN_0002f074、FUN_000502a0，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_000483b2，根据条件分支处理。
// 名称：FUN_000482bc
// 地址：0x482bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uchar * FUN_000482bc(int *param_1,int *param_2)

{
  ushort uVar1;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uchar *out;
  uchar *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  EVP_MD *local_d4;
  size_t local_d0;
  void *local_cc;
  EVP_PKEY_CTX *local_c8;
  undefined1 auStack_c4 [164];

  local_d4 = (EVP_MD *)0x0;
  local_d0 = 0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_c8 = (EVP_PKEY_CTX *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x17b,0x41,"ssl/statem/statem_lib.c",0x161);
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
  pkey = (EVP_PKEY *)X509_get0_pubkey(*(undefined4 *)(param_1[0x11d] + 0xdc));
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_00042048(param_1,0x50,0x17b,0x44,"ssl/statem/statem_lib.c",0x169);
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
  iVar2 = FUN_0002f074(pkey,0);
  if (iVar2 == 0) {
    FUN_00042048(param_1,0x2f,0x17b,0xdc,"ssl/statem/statem_lib.c",0x16f);
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
  if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 2) != 0) {
    if ((uint)param_2[1] < 2) {
      puVar7 = (uchar *)0x0;
      out = (uchar *)0x0;
      FUN_00042048(param_1,0x32,0x17b,0xf0,"ssl/statem/statem_lib.c",0x178);
      goto LAB_000483b2;
    }
    uVar1 = *(ushort *)*param_2;
    param_2[1] = param_2[1] - 2;
    *param_2 = (int)((ushort *)*param_2 + 1);
    iVar2 = FUN_000502a0(param_1,uVar1 << 8 | uVar1 >> 8,pkey);
    if (0 < iVar2) goto LAB_00048334;
LAB_000484a8:
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
  iVar2 = FUN_000501d4(param_1,pkey);
  if (iVar2 == 0) {
    FUN_00042048(param_1,0x50,0x17b,0x44,"ssl/statem/statem_lib.c",0x181);
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
LAB_00048334:
  iVar2 = FUN_000500c4(*(undefined4 *)(param_1[0x1f] + 0x278),&local_d4);
  if (iVar2 == 0) {
    uVar4 = 0x187;
    uVar6 = 0x44;
LAB_000484bc:
    out = (uchar *)0x0;
    FUN_00042048(param_1,0x50,0x17b,uVar6,"ssl/statem/statem_lib.c",uVar4);
    puVar7 = out;
    goto LAB_000483b2;
  }
  uVar5 = param_2[1];
  if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 2) == 0) {
    if (uVar5 != 0x40) {
LAB_00048410:
      if (uVar5 == 0x80) {
        iVar2 = EVP_PKEY_id(pkey);
        if (iVar2 == 0x3d4) goto LAB_000485b2;
        uVar5 = param_2[1];
      }
      goto LAB_00048354;
    }
    iVar2 = EVP_PKEY_id(pkey);
    if ((iVar2 != 0x32b) && (iVar2 = EVP_PKEY_id(pkey), iVar2 != 0x3d3)) {
      uVar5 = param_2[1];
      goto LAB_00048410;
    }
LAB_000485b2:
    uVar5 = param_2[1];
  }
  else {
LAB_00048354:
    if (uVar5 < 2) {
      out = (uchar *)0x0;
      FUN_00042048(param_1,0x32,0x17b,0x9f,"ssl/statem/statem_lib.c",0x1a1);
      puVar7 = (uchar *)0x0;
      goto LAB_000483b2;
    }
    uVar1 = *(ushort *)*param_2;
    param_2[1] = uVar5 - 2;
    uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    *param_2 = (int)((ushort *)*param_2 + 1);
  }
  iVar2 = EVP_PKEY_size(pkey);
  if ((iVar2 < (int)uVar5) || (uVar3 = param_2[1], iVar2 < (int)uVar3 || uVar3 == 0)) {
    FUN_00042048(param_1,0x32,0x17b,0x109,"ssl/statem/statem_lib.c",0x1a9);
    out = (uchar *)0x0;
    puVar7 = (uchar *)0x0;
    goto LAB_000483b2;
  }
  out = (uchar *)0x0;
  if (uVar3 < uVar5) {
    FUN_00042048(param_1,0x32,0x17b,0x9f,"ssl/statem/statem_lib.c",0x1ae);
    puVar7 = out;
    goto LAB_000483b2;
  }
  puVar7 = (uchar *)*param_2;
  param_2[1] = uVar3 - uVar5;
  *param_2 = (int)(puVar7 + uVar5);
  iVar2 = FUN_00047e34(param_1,auStack_c4,&local_cc,&local_d0);
  if (iVar2 == 0) goto LAB_000484a8;
  iVar2 = EVP_DigestVerifyInit(ctx,&local_c8,local_d4,(ENGINE *)0x0,pkey);
  if (iVar2 < 1) {
    uVar4 = 0x1bc;
    uVar6 = 6;
    goto LAB_000484bc;
  }
  uVar3 = EVP_PKEY_id(pkey);
  out = (uchar *)(uVar3 - 0x3d3);
  bVar10 = 0x32a < uVar3;
  bVar8 = uVar3 == 0x32b;
  if (!bVar8) {
    bVar10 = out != (uchar *)0x0;
  }
  bVar9 = out != (uchar *)0x1;
  if (!bVar10 || (bVar8 || !bVar9)) {
    out = (uchar *)0x1;
  }
  if (bVar10 && (!bVar8 && bVar9)) {
    out = (uchar *)0x0;
  }
  if (!bVar10 || (bVar8 || !bVar9)) {
    out = CRYPTO_malloc(uVar5,"ssl/statem/statem_lib.c",0x1c6);
    if (out == (uchar *)0x0) {
      FUN_00042048(param_1,0x50,0x17b,0x41,"ssl/statem/statem_lib.c",0x1c7);
      puVar7 = (uchar *)0x0;
      goto LAB_000483b2;
    }
    BUF_reverse(out,puVar7,uVar5);
    puVar7 = out;
  }
  if (((*(int *)(param_1[0x1f] + 0x278) == 0) ||
      (*(int *)(*(int *)(param_1[0x1f] + 0x278) + 0x10) != 0x390)) ||
     ((iVar2 = RSA_pkey_ctx_ctrl(local_c8,0xffffffff,0x1001,6,0), 0 < iVar2 &&
      (iVar2 = RSA_pkey_ctx_ctrl(local_c8,0x18,0x1002,0xffffffff,0), 0 < iVar2)))) {
    if (*param_1 == 0x300) {
      iVar2 = EVP_DigestUpdate(ctx,local_cc,local_d0);
      if ((iVar2 < 1) ||
         (iVar2 = EVP_MD_CTX_ctrl(ctx,0x1d,*(undefined4 *)(param_1[0x11d] + 4),param_1[0x11d] + 0x48
                                 ), iVar2 == 0)) {
        uVar4 = 0x1df;
        goto LAB_0004863c;
      }
      iVar2 = EVP_DigestVerifyFinal(ctx,puVar7,uVar5);
      if (iVar2 < 1) {
        uVar4 = 0x1e4;
        goto LAB_0004861c;
      }
    }
    else {
      iVar2 = EVP_DigestVerify(ctx,puVar7,uVar5,local_cc,local_d0);
      if (iVar2 < 1) {
        uVar4 = 0x1eb;
LAB_0004861c:
        FUN_00042048(param_1,0x33,0x17b,0x7b,"ssl/statem/statem_lib.c",uVar4);
        puVar7 = (uchar *)0x0;
        goto LAB_000483b2;
      }
    }
    puVar7 = (uchar *)0x3;
  }
  else {
    uVar4 = 0x1d5;
LAB_0004863c:
    FUN_00042048(param_1,0x50,0x17b,6,"ssl/statem/statem_lib.c",uVar4);
    puVar7 = (uchar *)0x0;
  }
LAB_000483b2:
  BIO_free(*(BIO **)(param_1[0x1f] + 0xd4));
  *(undefined4 *)(param_1[0x1f] + 0xd4) = 0;
  EVP_MD_CTX_free(ctx);
  CRYPTO_free(out);
  return puVar7;
}
