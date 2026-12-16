// 功能：实现 PKCS1_MGF1：处理相关业务逻辑；调用 EVP_MD_CTX_init、EVP_MD_size、EVP_MD_CTX_cleanup、EVP_DigestInit_ex、EVP_DigestUpdate，操作全局量 LAB_001cabdc，根据条件分支处理，包含循环遍历。
// 名称：PKCS1_MGF1
// 地址：0x1cab20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS1_MGF1(uchar *mask,long len,uchar *seed,long seedlen,EVP_MD *dgst)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  EVP_MD_CTX EStack_80;
  uchar auStack_68 [68];

  EVP_MD_CTX_init(&EStack_80);
  iVar1 = EVP_MD_size(dgst);
  if (iVar1 < 0) {
LAB_001cabdc:
    EVP_MD_CTX_cleanup(&EStack_80);
    return -1;
  }
  if (0 < len) {
    iVar5 = 0;
    iVar3 = iVar5;
    do {
      local_81 = (undefined1)iVar5;
      local_84 = (undefined1)((uint)iVar5 >> 0x18);
      local_83 = (undefined1)((uint)iVar5 >> 0x10);
      iVar4 = iVar1 + iVar3;
      local_82 = (undefined1)((uint)iVar5 >> 8);
      iVar5 = iVar5 + 1;
      iVar2 = EVP_DigestInit_ex(&EStack_80,dgst,(ENGINE *)0x0);
      if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(&EStack_80,seed,seedlen), iVar2 == 0)) ||
         (iVar2 = EVP_DigestUpdate(&EStack_80,&local_84,4), iVar2 == 0)) goto LAB_001cabdc;
      if (len < iVar4) {
        iVar1 = EVP_DigestFinal_ex(&EStack_80,auStack_68,(uint *)0x0);
        if (iVar1 == 0) goto LAB_001cabdc;
        memcpy(mask + iVar3,auStack_68,len - iVar3);
        break;
      }
      iVar3 = EVP_DigestFinal_ex(&EStack_80,mask + (iVar4 - iVar1),(uint *)0x0);
      if (iVar3 == 0) goto LAB_001cabdc;
      iVar3 = iVar4;
    } while (iVar4 < len);
  }
  EVP_MD_CTX_cleanup(&EStack_80);
  return 0;
}
