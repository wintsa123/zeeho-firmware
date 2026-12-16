// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md、EVP_MD_size、FUN_00053c80、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags，使用字符串 "666666666666666666666666666666666666666666666…"，并访问全局量 LAB_000277a6，根据条件分支处理。
// 名称：FUN_0002763c
// 地址：0x2763c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002763c(int param_1,int param_2,uchar *param_3,int param_4)

{
  size_t sVar1;
  EVP_MD *pEVar2;
  size_t sVar3;
  int iVar4;
  EVP_MD_CTX *out;
  EVP_CIPHER *cipher;
  ulong uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *d;
  int iVar8;
  undefined4 uVar9;
  void *__src;
  EVP_MD_CTX *ctx;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_79;
  size_t local_78;
  uint auStack_74 [2];
  undefined1 auStack_6c [72];

  if (param_4 == 0) {
    ctx = *(EVP_MD_CTX **)(param_1 + 0x3dc);
    iVar8 = *(int *)(param_1 + 0x7c);
    pEVar2 = EVP_MD_CTX_md(ctx);
    sVar3 = EVP_MD_size(pEVar2);
    if ((int)sVar3 < 0) {
      return 0;
    }
    local_78 = sVar3;
    iVar4 = FUN_00053c80(0x30,sVar3);
    __src = (void *)(iVar8 + 8);
    sVar3 = sVar3 * iVar4;
    cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    uVar5 = EVP_CIPHER_flags(cipher);
    d = (undefined4 *)(param_1 + 0xf08);
    if (((uVar5 & 0xf0007) == 2) && (iVar8 = FUN_0002a32c(ctx), sVar1 = local_78, iVar8 != 0)) {
      pvVar6 = memcpy(auStack_74,__src,local_78);
      iVar8 = sVar3 + sVar1;
      memcpy((void *)((int)pvVar6 + sVar1),
             "666666666666666666666666666666666666666666666666\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl/record/ssl3_record_tls13.c"
             ,sVar3);
      uVar10 = *(undefined4 *)(param_2 + 0xc);
      uVar7 = *(undefined4 *)(param_2 + 0x18);
      uVar11 = *(undefined4 *)(param_1 + 0xf0c);
      uVar9 = *(undefined4 *)(param_2 + 4);
      iVar4 = *(int *)(param_2 + 8);
      *(undefined4 *)((int)pvVar6 + iVar8) = *d;
      *(undefined4 *)((int)pvVar6 + iVar8 + 4) = uVar11;
      auStack_6c[iVar8] = (char)uVar9;
      auStack_6c[iVar8 + 2] = (char)iVar4;
      auStack_6c[iVar8 + 1] = (char)((uint)iVar4 >> 8);
      iVar8 = FUN_0002a35c(ctx,param_3,&local_78,pvVar6,uVar7,sVar1 + iVar4,uVar10,__src,sVar1,1);
      if (iVar8 < 1) {
        return 0;
      }
      goto LAB_000277a6;
    }
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  }
  else {
    ctx = *(EVP_MD_CTX **)(param_1 + 0x3fc);
    iVar8 = *(int *)(param_1 + 0x7c);
    pEVar2 = EVP_MD_CTX_md(ctx);
    sVar3 = EVP_MD_size(pEVar2);
    if ((int)sVar3 < 0) {
      return 0;
    }
    local_78 = sVar3;
    iVar4 = FUN_00053c80(0x30,sVar3);
    __src = (void *)(iVar8 + 0x4c);
    d = (undefined4 *)(param_1 + 0xf10);
    sVar3 = sVar3 * iVar4;
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  }
  if (out != (EVP_MD_CTX *)0x0) {
    uVar7 = *(undefined4 *)(param_2 + 4);
    *param_3 = (uchar)((uint)*(undefined4 *)(param_2 + 8) >> 8);
    local_79 = (undefined1)uVar7;
    param_3[1] = (uchar)*(undefined4 *)(param_2 + 8);
    iVar8 = EVP_MD_CTX_copy_ex(out,ctx);
    if (((((0 < iVar8) && (iVar8 = EVP_DigestUpdate(out,__src,local_78), 0 < iVar8)) &&
         (iVar8 = EVP_DigestUpdate(out,
                                   "666666666666666666666666666666666666666666666666\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl/record/ssl3_record_tls13.c"
                                   ,sVar3), 0 < iVar8)) &&
        (((iVar8 = EVP_DigestUpdate(out,d,8), 0 < iVar8 &&
          (iVar8 = EVP_DigestUpdate(out,&local_79,1), 0 < iVar8)) &&
         ((iVar8 = EVP_DigestUpdate(out,param_3,2), 0 < iVar8 &&
          ((iVar8 = EVP_DigestUpdate(out,*(void **)(param_2 + 0x18),*(size_t *)(param_2 + 8)),
           0 < iVar8 && (iVar8 = EVP_DigestFinal_ex(out,param_3,(uint *)0x0), 0 < iVar8)))))))) &&
       ((iVar8 = EVP_MD_CTX_copy_ex(out,ctx), 0 < iVar8 &&
        ((((iVar8 = EVP_DigestUpdate(out,__src,local_78), 0 < iVar8 &&
           (iVar8 = EVP_DigestUpdate(out,
                                     "\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\ssl/record/ssl3_record_tls13.c"
                                     ,sVar3), 0 < iVar8)) &&
          (iVar8 = EVP_DigestUpdate(out,param_3,local_78), 0 < iVar8)) &&
         (iVar8 = EVP_DigestFinal_ex(out,param_3,auStack_74), 0 < iVar8)))))) {
      EVP_MD_CTX_free(out);
LAB_000277a6:
      FUN_00027204(d);
      return 1;
    }
    EVP_MD_CTX_free(out);
  }
  return 0;
}
