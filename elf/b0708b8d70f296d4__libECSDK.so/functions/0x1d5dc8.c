// 功能：实现 EVP_PKEY_derive_set_peer：设置、写入或发送数据；调用 ERR_put_error、EVP_PKEY_missing_parameters、EVP_PKEY_cmp_parameters、EVP_PKEY_free、CRYPTO_add_lock，使用字符串 "pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_derive_set_peer
// 地址：0x1d5dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_derive_set_peer(EVP_PKEY_CTX *ctx,EVP_PKEY *peer)

{
  int iVar1;

  if ((((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
      ((*(int *)(iVar1 + 0x60) == 0 &&
       ((*(int *)(iVar1 + 0x50) == 0 && (*(int *)(iVar1 + 0x58) == 0)))))) ||
     (*(code **)(iVar1 + 100) == (code *)0x0)) {
    ERR_put_error(6,0x9b,0x96,"pmeth_fn.c",0x116);
    iVar1 = -2;
  }
  else if (*(int *)(ctx + 0x10) == 0x400 || (*(int *)(ctx + 0x10) - 0x100U & 0xfffffeff) == 0) {
    iVar1 = (**(code **)(iVar1 + 100))(ctx,2,0,peer);
    if (0 < iVar1) {
      if (iVar1 == 2) {
        iVar1 = 1;
      }
      else if (*(int **)(ctx + 8) == (int *)0x0) {
        ERR_put_error(6,0x9b,0x9a,"pmeth_fn.c",0x12a);
        iVar1 = -1;
      }
      else if (**(int **)(ctx + 8) == peer->type) {
        iVar1 = EVP_PKEY_missing_parameters(peer);
        if ((iVar1 == 0) &&
           (iVar1 = EVP_PKEY_cmp_parameters(*(EVP_PKEY **)(ctx + 8),peer), iVar1 == 0)) {
          ERR_put_error(6,0x9b,0x99,"pmeth_fn.c",0x13c);
          iVar1 = -1;
        }
        else {
          if (*(EVP_PKEY **)(ctx + 0xc) != (EVP_PKEY *)0x0) {
            EVP_PKEY_free(*(EVP_PKEY **)(ctx + 0xc));
          }
          *(EVP_PKEY **)(ctx + 0xc) = peer;
          iVar1 = (**(code **)(*(int *)ctx + 100))(ctx,2,1,peer);
          if (iVar1 < 1) {
            *(undefined4 *)(ctx + 0xc) = 0;
          }
          else {
            CRYPTO_add_lock(&peer->references,1,10,"pmeth_fn.c",0x14b);
            iVar1 = 1;
          }
        }
      }
      else {
        ERR_put_error(6,0x9b,0x65,"pmeth_fn.c",0x12f);
        iVar1 = -1;
      }
    }
  }
  else {
    ERR_put_error(6,0x9b,0x97,"pmeth_fn.c",0x11d);
    iVar1 = -1;
  }
  return iVar1;
}
