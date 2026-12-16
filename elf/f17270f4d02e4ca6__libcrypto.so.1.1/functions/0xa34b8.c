// 功能：实现 CTLOG_new_from_base64：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、FUN_000a32fc、d2i_PUBKEY、CRYPTO_free、CTLOG_new，使用字符串 "crypto/ct/ct_b64.c"，根据条件分支处理，读写参数对象字段。
// 名称：CTLOG_new_from_base64
// 地址：0xa34b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CTLOG_new_from_base64(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  EVP_PKEY *pkey;
  uchar *local_20;
  uchar *local_1c;

  local_20 = (uchar *)0x0;
  if (param_1 == (int *)0x0) {
    ERR_put_error(0x32,0x76,7,"crypto/ct/ct_b64.c",0x8f);
    return false;
  }
  iVar1 = FUN_000a32fc(param_2,&local_20);
  if (iVar1 < 0) {
    ERR_put_error(0x32,0x76,0x6e,"crypto/ct/ct_b64.c",0x95);
    return false;
  }
  local_1c = local_20;
  pkey = d2i_PUBKEY((EVP_PKEY **)0x0,&local_1c,iVar1);
  CRYPTO_free(local_20);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x32,0x76,0x6e,"crypto/ct/ct_b64.c",0x9d);
    return false;
  }
  iVar1 = CTLOG_new(pkey,param_3);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    EVP_PKEY_free(pkey);
  }
  return iVar1 != 0;
}
