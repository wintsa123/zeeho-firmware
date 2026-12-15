// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b418、EVP_MD_CTX_md、EVP_MD_type、FUN_00042048、EVP_MD_CTX_new，使用字符串 "ssl/s3_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b4f0
// 地址：0x2b4f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002b4f0(int param_1,void *param_2,size_t param_3,uchar *param_4)

{
  int iVar1;
  EVP_MD *pEVar2;
  EVP_MD_CTX *out;
  int iVar3;

  iVar1 = FUN_0002b418(param_1,0);
  if (iVar1 != 0) {
    pEVar2 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8));
    iVar1 = EVP_MD_type(pEVar2);
    if (iVar1 != 0x72) {
      FUN_00042048(param_1,0x50,0x11d,0x144,"ssl/s3_enc.c",0x1af);
      return 0;
    }
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out == (EVP_MD_CTX *)0x0) {
      FUN_00042048(param_1,0x50,0x11d,0x41,"ssl/s3_enc.c",0x1b6);
    }
    else {
      iVar1 = EVP_MD_CTX_copy_ex(out,*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8));
      if (iVar1 == 0) {
        FUN_00042048(param_1,0x50,0x11d,0x44,"ssl/s3_enc.c",0x1bb);
      }
      else {
        pEVar2 = EVP_MD_CTX_md(out);
        iVar1 = EVP_MD_size(pEVar2);
        if (-1 < iVar1) {
          if ((((param_2 != (void *)0x0) &&
               (iVar3 = EVP_DigestUpdate(out,param_2,param_3), iVar3 < 1)) ||
              (iVar3 = EVP_MD_CTX_ctrl(out,0x1d,*(undefined4 *)(*(int *)(param_1 + 0x474) + 4),
                                       *(int *)(param_1 + 0x474) + 0x48), iVar3 < 1)) ||
             (iVar3 = EVP_DigestFinal_ex(out,param_4,(uint *)0x0), iVar3 < 1)) {
            iVar1 = 0;
            FUN_00042048(param_1,0x50,0x11d,0x44,"ssl/s3_enc.c",0x1cd);
          }
          EVP_MD_CTX_free(out);
          return iVar1;
        }
        FUN_00042048(param_1,0x50,0x11d,0x44,"ssl/s3_enc.c",0x1c2);
        EVP_MD_CTX_reset(out);
      }
    }
  }
  return 0;
}
