// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_free、BIO_ctrl、EVP_MD_CTX_new、FUN_00030544、EVP_DigestInit_ex，使用字符串 "ssl/s3_enc.c"，并访问全局量 LAB_0002b42a，根据条件分支处理。
// 名称：FUN_0002b418
// 地址：0x2b418
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b418(int param_1,int param_2)

{
  size_t cnt;
  undefined4 uVar1;
  EVP_MD *type;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_1c;

  if (*(int *)(*(int *)(param_1 + 0x7c) + 0xd8) != 0) {
LAB_0002b42a:
    if (param_2 == 0) {
      BIO_free(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4));
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xd4) = 0;
      return 1;
    }
    return 1;
  }
  cnt = BIO_ctrl(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4),3,0,&local_1c);
  if ((int)cnt < 1) {
    uVar1 = 0x187;
    uVar3 = 0x14c;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7c);
    uVar1 = EVP_MD_CTX_new();
    iVar2 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar4 + 0xd8) = uVar1;
    if (*(int *)(iVar2 + 0xd8) == 0) {
      uVar1 = 0x18e;
      uVar3 = 0x41;
    }
    else {
      type = (EVP_MD *)FUN_00030544(param_1);
      if (((type != (EVP_MD *)0x0) &&
          (iVar2 = EVP_DigestInit_ex(*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8),type,
                                     (ENGINE *)0x0), iVar2 != 0)) &&
         (iVar2 = EVP_DigestUpdate(*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8),local_1c,cnt),
         iVar2 != 0)) goto LAB_0002b42a;
      uVar1 = 0x196;
      uVar3 = 0x44;
    }
  }
  FUN_00042048(param_1,0x50,0x125,uVar3,"ssl/s3_enc.c",uVar1);
  return 0;
}
