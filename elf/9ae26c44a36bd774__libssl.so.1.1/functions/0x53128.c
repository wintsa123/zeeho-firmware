// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00030544、EVP_MD_CTX_new、FUN_00042a04、EVP_DigestInit_ex、EVP_DigestUpdate，使用字符串 "exporter"，并访问全局量 LAB_00053200，根据条件分支处理。
// 名称：FUN_00053128
// 地址：0x53128
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00053128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,void *param_6,size_t param_7,int param_8)

{
  EVP_MD *type;
  EVP_MD_CTX *ctx;
  int iVar1;
  bool bVar2;
  uint local_f0;
  uint local_ec;
  undefined1 auStack_e8 [64];
  uchar auStack_a8 [64];
  uchar auStack_68 [68];

  type = (EVP_MD *)FUN_00030544();
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx != (EVP_MD_CTX *)0x0) && (iVar1 = FUN_00042a04(param_1), iVar1 != 0)) {
    if (param_8 == 0) {
      param_7 = 0;
    }
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if ((0 < iVar1) && (iVar1 = EVP_DigestUpdate(ctx,param_6,param_7), 0 < iVar1)) {
      iVar1 = EVP_DigestFinal_ex(ctx,auStack_a8,&local_f0);
      if ((0 < iVar1) && (iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0), 0 < iVar1)) {
        iVar1 = EVP_DigestFinal_ex(ctx,auStack_68,&local_ec);
        if (0 < iVar1) {
          iVar1 = FUN_000522fc(param_1,type,param_1 + 0x348,param_4,param_5,auStack_68,local_ec,
                               auStack_e8,local_f0);
          if (iVar1 != 0) {
            iVar1 = FUN_000522fc(param_1,type,auStack_e8,"exporter",8,auStack_a8,local_f0,param_2,
                                 param_3);
            bVar2 = iVar1 != 0;
            goto LAB_00053200;
          }
        }
      }
    }
  }
  bVar2 = false;
LAB_00053200:
  EVP_MD_CTX_free(ctx);
  return bVar2;
}
