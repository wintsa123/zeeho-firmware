// 功能：实现 PKCS1_MGF1：处理相关业务逻辑；调用 EVP_MD_CTX_new、EVP_MD_size、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal_ex，操作全局量 LAB_00139a9a、LAB_00139a82，根据条件分支处理，包含循环遍历。
// 名称：PKCS1_MGF1
// 地址：0x1399dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS1_MGF1(uchar *mask,long len,uchar *seed,long seedlen,EVP_MD *dgst)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_6c;
  uchar auStack_68 [68];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx == (EVP_MD_CTX *)0x0) || (iVar1 = EVP_MD_size(dgst), iVar1 < 0)) {
LAB_00139a9a:
    iVar1 = -1;
  }
  else {
    if (0 < len) {
      uVar4 = 0;
      uVar5 = uVar4;
      do {
        local_6c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        uVar3 = iVar1 + uVar5;
        iVar2 = EVP_DigestInit_ex(ctx,dgst,(ENGINE *)0x0);
        uVar4 = uVar4 + 1;
        if ((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(ctx,seed,seedlen), iVar2 == 0))
        goto LAB_00139a9a;
        iVar2 = EVP_DigestUpdate(ctx,&local_6c,4);
        if (iVar2 == 0) goto LAB_00139a9a;
        if (len < (int)uVar3) {
          iVar1 = EVP_DigestFinal_ex(ctx,auStack_68,(uint *)0x0);
          if (iVar1 == 0) goto LAB_00139a9a;
          iVar1 = 0;
          memcpy(mask + uVar5,auStack_68,len - uVar5);
          goto LAB_00139a82;
        }
        iVar2 = EVP_DigestFinal_ex(ctx,mask + (uVar3 - iVar1),(uint *)0x0);
        if (iVar2 == 0) goto LAB_00139a9a;
        uVar5 = uVar3;
      } while ((int)uVar3 < len);
    }
    iVar1 = 0;
  }
LAB_00139a82:
  OPENSSL_cleanse(auStack_68,0x40);
  EVP_MD_CTX_free(ctx);
  return iVar1;
}
